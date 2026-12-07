#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14133e060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/peds/peds_1401e8110.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_14522cfa0.h"
#include "americas/src/sub_story/game/network/network_14522cfc0.h"
#include "americas/src/sub_story/game/peds/peds_1454b9f30.h"

int32_t sub_14133e060(struct s_14133e060_0 *a1)
{
    struct s_14133e060_32 *v1;
    struct s_14014da20_0 *v2;
    uint64_t v3;

    v1 = (struct s_14133e060_32 *)sub_144da6540(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_14014da20_0 *)v1->f0x10e8_64;
        if (v2 != NULL) {
            v3 = sub_14014da20(v2, 0, 0, 0);
            if (v3 != 0) {
                return (v3 & 0xffffffffffffff00) | 1;
            }
        }
    }
    return sub_14133e0b0(a1);
}

int32_t sub_14133e0b0(struct s_14522cfc0_0 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2, v3;
    struct s_14133e0b0_32 *v4;
    struct s_14133e0b0_33 *v5;
    uint8_t local_78[32];
    uint8_t local_58[56];

    v1 = (uint32_t)sub_14522cfa0(a1, local_58, 6);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = 1;
        v2 = (rsi & 0xffffffffffffff00) | 1;
        for (;;) {
            v4 = *(ptr_u *)(local_78 + (v3 << 3) + 24);
            if (v4 == NULL) goto continue_b4;
            v5 = (struct s_14133e0b0_33 *)sub_1454b9f30(v4->f0x9c_32);
            if (v5 == NULL) goto continue_b4;
            if ((uint8_t)sub_1401e8110(v5->f0x20_32, v5->f0x30_64, 0xcd0651cf) != 0) break;
        continue_b4:
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v3 < v1);
            if (v3 != v1) {
                v3 = v3 + 1;
            } else {
                break;
            }
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
