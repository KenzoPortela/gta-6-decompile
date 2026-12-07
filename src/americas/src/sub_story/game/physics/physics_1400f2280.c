#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1400f2280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/frontend/frontend_140294130.h"
#include "americas/src/sub_story/game/network/network_144064ab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2570.h"
#include "americas/src/sub_story/game/audio/audio_144e95360.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/network/network_14553b9c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_1400f2280(struct s_1400f2280_0 *a1, struct s_1400f2280_1 *a2, void *a3, uint8_t a4)
{
    struct s_1400f2280_33 *v1;
    struct s_1400f2280_34 *v2;
    struct s_1400f2280_36 *v3;
    void *v4, *v22, *v25, *v30;
    int64_t v5, v7;
    int32_t v6;
    uint64_t v8, v11, v12, v19, v21, v28, v29;
    struct s_1400f2280_37 *v9;
    uint16_t v10, v13, v17;
    struct s_1400f2280_38 *v14;
    struct s_1400f2280_41 *v15;
    struct s_1400f2280_42 *v16;
    struct s_1400f2280_43 *v18, *v20;
    uint32_t v23, v26, v27, v31, v32;
    struct s_1400f2280_44 *v24;
    uint8_t local_198[48];
    uint8_t local_168[24];
    uint8_t local_150[268];

    v1 = (struct s_1400f2280_33 *)a1->f0x0_64;
    if ((uint8_t)sub_144064b70(a2->f0x74_16, a2->f0x76_16, v1->f0x1c_16) == 0) {
        return 0;
    }
    if (a4 != 0) {
        v2 = *(ptr_u *)&g_14abcd240;
        v3 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696);
        if ((*(uint8_t *)((v3 != NULL ? (uint64_t)v3 : (uint64_t)v2 + 104) + 18) & 4) == 0) {
            v4 = (void *)sub_144e95f70(v2->f0x48_32, v2->f0x50_64, v1->f0x0_32);
            if (v4 == NULL) {
                return 0;
            }
            if ((uint8_t)sub_144d9f880(a2, v4) == 0) {
                return 0;
            }
        }
    }
    *(uint32_u *)&local_150[128] = 0;
    *(uint32_u *)&local_150[264] = 0;
    ((void (*)(FD_ANYARGS))sub_14553b9c0)(local_150, a2, a3,   &v5);
    v6 = *(uint32_u *)&local_150[128];
    if (v6 < 1) {
        return 1;
    }
    *(uint64_u *)&local_198[40] = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4192;
    v7 = v6;
    for (;;) {
        v8 = (uint64_t)local_198 + (v7 << 3);
        v9 = *(ptr_u *)(v8 + 200);
        v10 = v9->f0x28_16;
        v11 = *(uint64_u *)(v8 + 64);
        if (v10 != 0) {
            v12 = 0;
            v13 = v10;
            do {
                v14 = *(ptr_u *)(v9->f0x20_64 + (v12 << 3));
                sub_144da2570(a1, local_168, *(uint32_u *)(v14->f0x8_64 + 24));
                if ((uint8_t)sub_144da25d0(*(uint8_t *)(*(uint64_u *)local_168 + 8)) != 0 && *(uint64_u *)&local_168[16] != 0) {
                    sub_140294130(v14, v11, a1, local_168);
                    v13 = v9->f0x28_16;
                }
                v12 = v12 + 1;
            } while (v12 < v13);
        }
        v15 = *(ptr_u *)&g_14abcd240;
        v16 = (struct s_1400f2280_42 *)sub_144e95f70(v15->f0x48_32, v15->f0x50_64, v9->f0x68_32);
        v17 = v16->f0x60_16;
        if (v17 == 0) goto continue_b42;
        v18 = (struct s_1400f2280_43 *)v16->f0x58_64;
        v19 = v17;
        v20 = v18;
        do {
            v21 = v19 >> 1;
            v22 = (void *)v20 + (v21 << 4);
            v23 = *(uint32_u *)v22;
            v19 = v23 > 0x40862b7d ? v21 : ~v21 + v19;
            v20 = (struct s_1400f2280_43 *)(v23 < 0x40862b7e ? (uint64_t)v22 + 16 : (uint64_t)v20);
        } while ((int64_t)v19 > 0);
        if ((uint64_t)v20 == (uint64_t)v18 + ((uint32_t)v17 << 4) || v20->f0x0_32 != 0x40862b7e) goto continue_b42;
        v24 = (struct s_1400f2280_44 *)v20->f0x8_64;
        if (v24 == NULL) goto continue_b42;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v25 = *(ptr_u *)*(uint64_u *)&local_198[40];
        if (v25 != NULL) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v25 = *(ptr_u *)*(uint64_u *)&local_198[40];
            }
            v26 = *(uint32_u *)v25;
            if (v26 != 3) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v27 = v26;
                } else {
                    sub_1455db994();
                    v27 = *(uint32_u *)*(uint64_u *)*(uint64_u *)&local_198[40];
                }
                if (v27 == 2) {
                    sub_144ec6720();
                }
            }
        }
        v28 = v24->f0x0_64;
        v29 = v24->f0x8_64;
        if (v28 == 0) {
            ((fn_t)v29)(v11);
        } else {
            ((fn_t)v29)(v28, v11);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v30 = *(ptr_u *)*(uint64_u *)&local_198[40];
        if (v30 == NULL) goto continue_b42;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v30 = *(ptr_u *)*(uint64_u *)&local_198[40];
        }
        v31 = *(uint32_u *)v30;
        if (v31 == 3) goto continue_b42;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v32 = v31;
        } else {
            sub_1455db994();
            v32 = *(uint32_u *)*(uint64_u *)*(uint64_u *)&local_198[40];
        }
        if (v32 == 2) {
            sub_144ec6670();
        }
    continue_b42:
        v5 = v7 - 1;
        if (v7 > 1) {
            v7 = v5;
        } else {
            break;
        }
    }
    return 1;
}
