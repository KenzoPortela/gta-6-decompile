#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443e1ef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/network/network_140372fb0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/system/system_1408bd0c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140947d60.h"
#include "americas/src/sub_story/game/renderer/renderer_140bbf880.h"
#include "americas/src/sub_story/game/audio/audio_140f1c7d0.h"
#include "americas/src/sub_story/game/audio/audio_141c74370.h"
#include "americas/src/sub_story/game/audio/audio_142449ce0.h"
#include "americas/src/sub_story/game/audio/audio_14244c0c0.h"

void sub_1443e1ef0(struct s_140947d60_1 *a1, uint64_t a2, void *a3, uint128_t a4)
{
    struct s_1443e1ef0_32 *v1;
    uint64_t v2, v3, v6;
    struct s_1443e1ef0_34 *v4;
    struct s_1443e1ef0_36 *v5, *v8;
    uint16_t v7;

    if ((((uint32_t)a2 != 0) & (a1 != NULL)) != 1) {
        return;
    }
    v1 = (struct s_1443e1ef0_32 *)sub_140f1c7d0(&g_14a98d8e0, 0);
    if (v1 == NULL) {
        return;
    }
    sub_140947d60(v1, a1, 1);
    *(uint128_t *)v1 = *(uint128_t *)a3;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(a2 >> 16)) {
        v3 = 0;
    } else {
        v4 = *(ptr_u *)v2;
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = *(ptr_u *)(v4->f0x8_64 + 32);
            if (v5 == NULL) {
                v3 = 0;
            } else {
                v6 = a2 >> 32;
                if ((((uint16_t)(a2 >> 32) == 0xfffe) | (v5->f0x10_8 != 6)) != 0) {
                    v3 = VCALL(v5, 9)(v5, 0);
                } else {
                    v7 = (uint16_t)sub_1403dc2f0(v4, v6);
                    if (v7 == 0xffff) {
                        v3 = 0;
                    } else if (v7 >= v5->f0x9a_16) {
                        v3 = 0;
                    } else {
                        v8 = *(ptr_u *)(v5->f0x70_64 + ((uint64_t)v7 << 3));
                        if (v8 == NULL) {
                            v3 = 0;
                        } else {
                            v3 = VCALL(v8, 9)(v8, 0);
                        }
                    }
                }
            }
        }
    }
    sub_14244c0c0(v1, v3, 0);
    ((uint64_t (*)(FD_ANYARGS))sub_141c74370)(v1, a2, 0);
    v1->f0x15c_32 = (v1->f0x15c_32 & 0xfffffffa) + 1;
    sub_142449ce0(v1, 3);
    sub_140bbf880(v1, a4, 0.0, 0.0, 0, 0x3f800000, 0);
    return;
}
