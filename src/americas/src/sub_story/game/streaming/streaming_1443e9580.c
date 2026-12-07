#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1443e9580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/streaming/streaming_14093e830.h"
#include "americas/src/sub_story/game/audio/audio_1411c4d30.h"
#include "americas/src/sub_story/game/network/network_1414d9d20.h"
#include "americas/src/sub_story/game/vfx/vfx_1415003e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_1443e9580(struct s_1443e9580_0 *a1, void *a2)
{
    uint32_t v1, v10, v13, v16;
    struct s_1443e9580_33 *v2;
    struct s_1443e9580_34 *v3;
    struct s_1443e9580_35 *v4;
    uint16_t v5;
    uint64_t v6, v7, v14, v17;
    struct s_1443e9580_37 *v8;
    uint8_t v9;
    struct s_1443e9580_38 *v11;
    void *v12;
    struct s_1443e9580_39 *v15;

    v1 = *(uint32_u *)a2;
    v2 = (struct s_1443e9580_33 *)a1->f0x8_64;
    v3 = (struct s_1443e9580_34 *)sub_1414d9d20(v1);
    v4 = (struct s_1443e9580_35 *)sub_1411c4d30(v1);
    if (v4 != NULL) {
        if (v4->f0x4_32 != 0) {
            return 1;
        }
    }
    v5 = v2->f0x18_16;
    if (v5 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            v6 = 0;
            v7 = 0;
            for (;;) {
                if ((uint8_t)v6 == 0) {
                    sub_1455db994();
                    v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v9 = v8->f0x8_8;
                    v10 = *(uint32_u *)(v2->f0x10_64 + (v7 << 2));
                    if (v9 != 0) {
                        v6 = ((uint64_t)v8 & 0xffffffffffffff00) | v9;
                    } else {
                        sub_1455db994();
                        v11 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v6 = ((uint64_t)v11 & 0xffffffffffffff00) | v11->f0x8_8;
                    }
                } else {
                    v10 = *(uint32_u *)(v2->f0x10_64 + (v7 << 2));
                }
                if (((uint8_t)(~v3->f0x4_32 & v10) & 0x1f) == 0) break;
                v7 = v7 + 1;
                if (v7 >= v2->f0x18_16) {
                    return 1;
                }
            }
        } else {
            v12 = (void *)v2->f0x10_64;
            v13 = v3->f0x4_32;
            v14 = 0;
            for (;;) {
                if (((uint8_t)(~v13 & *(uint32_u *)(v12 + (v14 << 2))) & 0x1f) == 0) break;
                v14 = v14 + 1;
                if (v5 == v14) {
                    v6 = v5;
                    return 1;
                }
            }
        }
    }
    v15 = *(ptr_u *)&g_14a922f90;
    v16 = v3->f0x0_32;
    v6 = sub_1415003e0(v15, v16, (v15->f0x48_8 & 2) >> 1);
    if ((uint8_t)v6 == 0) {
        return 1;
    }
    v17 = sub_14093e920(v15, v16, 2);
    *(uint8_t *)a1->f0x0_64 = v17;
    return (uint8_t)v17 ^ 1;
}
