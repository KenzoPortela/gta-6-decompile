#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427ca320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140047c00.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/audio/audio_144e586e0.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/peds/peds_145168730.h"

float sub_1427ca320(uint32_t a1)
{
    struct s_1427ca320_32 *v1;
    struct s_1427ca320_33 *v2;
    uint32_t v3, v5, v6, v10;
    struct s_1427ca320_34 *v4;
    void *v7, *v8;
    struct s_1427ca320_35 *v9;
    struct s_1427ca320_36 *v11;

    if (a1 == 0) {
        return 1.0f;
    }
    v1 = (struct s_1427ca320_32 *)sub_145168730(a1);
    if (v1 == NULL) {
        return 1.0f;
    }
    v2 = (struct s_1427ca320_33 *)v1->f0x38_64;
    if (v2 == NULL) {
        return 1.0f;
    }
    v3 = v2->f0x1b0_32;
    if (v3 == 0x1ffff) {
        return 1.0f;
    }
    v4 = *(ptr_u *)&g_14abb6918;
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        return 1.0f;
    }
    if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        return 1.0f;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return 1.0f;
    }
    v8 = v7 + v5 * v4->f0x8_32;
    v9 = (struct s_1427ca320_35 *)sub_1450a16e0(*(uint32_u *)(v8 + 156));
    if (v9 == NULL || v9->f0x154_32 == 0) {
        v10 = 0x3f800000;
    } else {
        v11 = (struct s_1427ca320_36 *)sub_144e586e0(*(uint64_u *)(v8 + 40));
        if (v11 == NULL) {
            v10 = 0x3f800000;
        } else {
            v10 = v11->f0xa4_32;
        }
    }
    return as_f32(v10);
}
