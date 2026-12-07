#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b2b10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89510.h"
#include "americas/src/sub_story/game/network/network_1414d9d20.h"
#include "americas/src/sub_story/game/network/network_1414d9d80.h"
#include "americas/src/sub_story/game/peds/peds_141d8e6d0.h"
#include "americas/src/sub_story/game/peds/peds_142b21960.h"
#include "americas/src/sub_story/game/streaming/streaming_142b21d30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1415b2b10(uint64_t a1, uint32_t a2, uint8_t a3, struct s_1415b2b10_3 *a4)
{
    uint32_t v1, v2, v3, v15, v17, v19;
    bool v4, v16, v21, v25;
    struct s_1415b2b10_33 *v5;
    void *v6;
    uint64_t v7, v10, v11, v12, v13, v14;
    struct s_1415b2b10_34 *v8;
    struct s_1414d9d80_0 *v9;
    int64_t v18, v20, v22, v23, v24;
    uint8_t local_7c[12];
    uint8_t local_70[16];
    uint8_t local_60[32];

    *(uint64_u *)&local_7c[4] = a1;
    if (a2 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v1 = *(uint32_u *)*(uint64_u *)&local_7c[4];
        *(ptr_u *)local_60 = local_70;
        *(uint32_u *)local_70 = v1;
        *(uint8_t *)&local_70[4] = a3;
        *(ptr_u *)&local_70[8] = a4;
        *(ptr_u *)&local_60[8] = (void *)sub_142b239b0;
        *(ptr_u *)&local_60[16] = (void *)sub_142b23a50;
        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
        sub_141d8e6d0(local_60);
        return;
    }
    v2 = *(uint32_u *)&g_147bd56a0;
    for (;;) {
        if ((v2 & 0x1ff0000) == 0) {
            v3 = atomic_cas32((uint64_t)&g_147bd56a0, v2, v2 + 1);
            v4 = v2 == v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = (struct s_1415b2b10_33 *)sub_142b21960(a2);
            v6 = *(ptr_u *)&local_7c[4];
            if (v5 == NULL) {
                sub_140323580(&g_147bd56a0); return;
            }
            if (v5->f0x4_32 == 0) {
                sub_140323580(&g_147bd56a0); return;
            }
            v7 = 0;
            do {
                v8 = *(ptr_u *)(v5->f0x8_64 + (v7 << 3));
                if (v8 == NULL || v8->f0x34_8 != 1) goto continue_b31;
                v9 = (struct s_1414d9d80_0 *)sub_1414d9d20(v8->f0x20_32);
                if (v9 == NULL) goto continue_b31;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                *(uint32_u *)local_7c = *(uint32_u *)v6;
                if ((uint8_t)sub_1414d9d80(v9, local_7c, a3) == 0) goto continue_b31;
                v10 = v8->f0x20_32;
                v11 = a4->f0x0_64;
                v12 = a4->f0x8_64;
                if (v11 == 0) {
                    v13 = ((fn_t)v12)(v10);
                } else {
                    v13 = ((fn_t)v12)(v11, v10);
                }
                if ((uint8_t)v13 == 0) break;
            continue_b31:
                v7 = v7 + 1;
            } while (v7 < v5->f0x4_32);
            sub_140323580(&g_147bd56a0); return;
        }
        v14 = v2;
        v15 = atomic_cas32((uint64_t)&g_147bd56a0, v2, v2 + 256);
        v16 = v2 == v15;
        if (v2 != v15) {
            v2 = v16 ? v14 : (uint64_t)v15;
            continue;
        }
        v17 = ((uint32_t)*(uint64_u *)&g_147bd56a8 >> 7) & 0xffffff;
        if (v17 != 0) {
            v18 = *(uint64_u *)&g_147bd56a8;
            v19 = v17;
            for (;;) {
                if (v18 < 4294967296) {
                    pause();
                    v18 = *(uint64_u *)&g_147bd56a8;
                } else {
                    v20 = atomic_cas64((uint64_t)&g_147bd56a8, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
                    v21 = v18 == v20;
                    v22 = v21 ? v18 : v20;
                    if (v18 == v22) goto L_b18;
                    v18 = v22;
                }
                if (v19 == 1) break;
                v19 = v19 - 1;
            }
        }
        v23 = *(uint64_u *)&g_147bd56a8;
        do {
            *(uint64_u *)local_70 = v23;
            for (; v23 <= 4294967295; v23 = *(uint64_u *)local_70) {
                if ((uint8_t)sub_140006180(&g_147bd56a8, 1, local_70) != 0) goto L_b18;
            }
            v24 = atomic_cas64((uint64_t)&g_147bd56a8, (uint64_t)v23, (uint64_t)(v23 + -4294967296));
            v25 = v23 == v24;
            v23 = v25 ? v23 : v24;
        } while (*(uint64_u *)local_70 != (uint64_t)v23);
    L_b18:
        v2 = v14;
    }
}
