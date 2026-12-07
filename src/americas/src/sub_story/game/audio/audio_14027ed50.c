#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14027ed50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_14027ed50(struct s_14027ed50_0 *a1, int32_t a2, int32_t a3)
{
    uint64_t r14;
    uint64_t rdi;
    int32_t v1, v2, v4, v8;
    uint32_t v3, v6, v7;
    struct s_14027ed50_33 *v5, *v16;
    uint64_t v9, v17, v21, v23;
    struct s_14027ed50_34 *v10;
    uint16_t v11, v14, v15, v18, v22, v24;
    void *v12, *v20;
    struct s_14027ed50_40 *v13;
    struct s_14027ed50_39 *v19;
    uint64_t local_68;

    v1 = a1->f0x1a00_32;
    v2 = v1 / a2;
    v3 = v1 % a2 > a3;
    v4 = v3 + v2;
    if ((v4 == 0) | ((v4 < 0) ^ add_overflow_s32(v3, (uint32_t)v2))) {
        return (uint32_t)v2;
    }
    v5 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v6 = v4;
    do {
        v7 = atomic_add32((uint64_t)&a1->f0x1a04_32, 1);
        v8 = v7 + (uint64_t)a1->f0x19f4_32 + 1;
        v9 = (int64_t)v8 * 458129845;
        v10 = *(ptr_u *)*(uint64_u *)((void *)a1 + ((int64_t)(int32_t)(v8 - ((uint32_t)((int64_t)v9 >> 37) + (uint32_t)(v9 >> 63)) * 300) << 3) + 4240);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v11 = v5->f0x13a2_16;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                if (v11 == 0) goto L_b10;
                local_68 = 0;
                rdi = ((uint64_t)v11 & 0xffffffffffffff00) | 1;
                v12 = NULL;
                v13 = NULL;
                goto L_b13;
            }
            if (v11 == 0) goto L_b10;
            rdi = v11;
        } else if (v5->f0x13a2_16 == 0) goto L_b10;
        local_68 = 0;
        rdi = (rdi & 0xffffffffffffff00) | 1;
        v12 = NULL;
        v13 = NULL;
        v14 = v5->f0x1382_16;
        goto L_b41;
    L_b10:
        v12 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024);
        v15 = *(uint16_u *)v12;
        *(uint16_u *)v12 = (uint32_t)v15 + 1;
        if (v15 == 0) {
            sub_1400716e0(&g_14aad4568);
            v16 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            local_68 = (uint64_t)&g_14aad4568;
            rdi = 0;
            v12 = (void *)v16 + 5024;
            v13 = (struct s_14027ed50_40 *)&g_14aad4568;
        } else {
            local_68 = (uint64_t)&g_14aad4568;
            rdi = 0;
            v13 = (struct s_14027ed50_40 *)&g_14aad4568;
        }
    L_b13:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v14 = v5->f0x1382_16;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v14 = v5->f0x1382_16;
        }
    L_b41:
        if (v14 == 0) {
            v17 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4712;
            v18 = *(uint16_u *)v17;
            *(uint16_u *)v17 = (uint32_t)v18 + 1;
            if (v18 == 0) {
                sub_1400716e0(&g_14a95de00);
                r14 = 0;
                v17 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4712;
                v19 = (struct s_14027ed50_39 *)&g_14a95de00;
            } else {
                r14 = 0;
                v19 = (struct s_14027ed50_39 *)&g_14a95de00;
            }
        } else {
            r14 = (r14 & 0xffffffffffffff00) | 1;
            v17 = 0;
            v19 = NULL;
        }
        v20 = (void *)v10 + 16;
        sub_140004b40(v20);
        if (v10->f0xc_32 != 3) {
            VCALL(v10, 1)(v10);
        }
        v21 = sub_144d9dab0(v20);
        if ((uint8_t)r14 == 0) {
            v22 = *(uint16_u *)v17;
            *(uint16_u *)v17 = v22 - 1;
            if (v22 == 1) {
                v23 = v19->f0x18_64;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                    v21 = sub_1400063f0();
                    v5->f0x1438_64 = v21;
                } else {
                    v21 = v5->f0x1438_64;
                }
                if (v21 != v23) {
                    v21 = sub_1402c59f0(v19);
                }
            }
        }
        if ((uint8_t)rdi != 0) goto continue_b36;
        v24 = *(uint16_u *)v12;
        *(uint16_u *)v12 = v24 - 1;
        if (v24 != 1) goto continue_b36;
        rdi = v13->f0x18_64;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
            v21 = sub_1400063f0();
            v5->f0x1438_64 = v21;
        } else {
            v21 = v5->f0x1438_64;
        }
        if (v21 != rdi) {
            v21 = sub_1402c59f0(v13);
        }
    continue_b36:
        v6 = v6 - 1;
    } while (v6 != 0);
    return v21;
}
