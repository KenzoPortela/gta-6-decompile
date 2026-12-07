#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142079ad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140048260.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_14016c040.h"
#include "americas/src/sub_story/game/audio/audio_1404f7c50.h"
#include "americas/src/sub_story/game/peds/peds_140b9cbb0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"

float sub_142079ad0(struct s_142079ad0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v8;
    struct s_142079ad0_32 *v2;
    void *v6;
    struct s_142079ad0_33 *v7;
    struct s_142079ad0_34 *v9;
    struct s_142079ad0_35 *v10;
    float v11;
    uint64_t v12, v13;
    uint128_t v14, v15;

    v1 = a1->f0x128_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14ab7f648;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) <= 0x1ffff) {
            v5 = v2->f0x30_32;
            if ((v4 & v5) == v5) {
                v6 = (void *)v2->f0x0_64;
                if (v6 != NULL) {
                    if ((*(uint8_t *)(v6 + v3 * v2->f0x8_32 + 82) & 0x20) != 0) {
                        return 0.0f;
                    }
                }
            }
        }
    }
    v7 = (struct s_142079ad0_33 *)sub_144f1b9b0(a1->f0x118_16);
    if (v7 != NULL) {
        v8 = v7->f0x38_32;
        if ((((v8 & 0x139c) != 0) & ((v8 & 0x600) == 0)) != 0) {
            return 0.0f;
        }
    }
    v9 = (struct s_142079ad0_34 *)sub_144e929d0(a1->f0xc_32);
    if (v9 == NULL) {
        return 1.0f;
    }
    v10 = (struct s_142079ad0_35 *)sub_140048260(v9->f0x22c_32);
    if (v10 == NULL) {
        v11 = 1.0f;
    } else {
        v11 = v10->f0x28_f32;
    }
    if (a1->f0x78_32 == -1) {
        v12 = *(uint64_u *)&g_146df5b88;
        v13 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
        *(uint64_u *)&g_146df5b88 = v13;
        a1->f0x78_32 = (uint32_t)v13 & 0x7fff;
    }
    ((void (*)(FD_ANYARGS))sub_1404f7f90)(a1,   &v14);
    v15 = sub_140b9cbb0(a1->f0xc_32, v14);
    return as_f32((uint32_t)v15) + v11;
}
