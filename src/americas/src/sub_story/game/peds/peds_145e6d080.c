#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145e6d080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_14050cc30.h"
#include "americas/src/sub_story/game/peds/peds_1406ca240.h"
#include "americas/src/sub_story/game/peds/peds_1406ca280.h"
#include "americas/src/sub_story/game/audio/audio_1406d8330.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/peds/peds_144717130.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"

int32_t sub_145e6d080(struct class_146669180 *a1, void *a2, uint8_t a3, uint8_t a4)
{
    uint64_t rdi;
    uint32_t v1, v2, v5, v6, v9, v10, v15;
    struct s_145e6d080_33 *v3;
    struct s_145e6d080_32 *v4;
    struct s_145e6d080_34 *v7;
    struct s_145e6d080_35 *v8;
    struct s_145e6d080_36 *v11;
    bool v12;
    uint64_t v13, v14;
    struct s_145e6d080_37 *v16;
    uint64_t local_48;

    *(uint8_t *)a2 = 0;
    v1 = a1->f0x1ec_32;
    if ((v1 >> 13) & 1) {
        return 0;
    }
    v2 = a1->f0x1c8_32;
    local_48 = (uint64_t)a2;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)&g_14abbe8c8;
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v3 = (struct s_145e6d080_33 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    v7 = (struct s_145e6d080_34 *)a1->f0x10_64;
    v8 = (struct s_145e6d080_35 *)sub_1406ca280(v3);
    v9 = (rdi & 0xffffffffffffff00) | 1;
    if (v8 == NULL) {
        return v9;
    }
    if (a4 != 0) {
        if (((v1 & 0x40000) | v8->f0x244_32) == 0) {
            *(uint8_t *)a2 = 1;
            return v9;
        }
        if (a1->f0x1e4_32 == -1) {
            *(uint8_t *)a2 = a3 ^ 1;
            return v9;
        }
    }
    if (((a3 ^ 1) | !(a1->f0xd4_f32 > 4.0f)) == 0) {
        if (sub_144f1bf10(v3->f0x9c_32) == 0) {
            return v9;
        }
    }
    v10 = v7->f0x9c_32;
    v11 = (struct s_145e6d080_36 *)sub_144fdf400(v10);
    if (v11 != NULL) {
        if ((int32_t)sub_1406d87b0(v11->f0x6080_16) >= 76) {
            *(uint8_t *)a2 = 1;
            return v9;
        }
    }
    v12 = (a1->f0xd0_32 & 0x1fc0000) == 0x140000;
    if (a3 != 0) {
        v13 = sub_140dfff90(v8->f0x240_32, 0);
        if (!((v1 >> 18) & 1) && (uint8_t)v13 == 0) {
            *(uint8_t *)a2 = 1;
            return v9;
        }
    }
    if ((v12 & (uint8_t)((v1 >> 8) & 1)) == 0 && ((uint8_t)v1 & 4) == 0) {
        v14 = sub_1406ca240(v8->f0x240_32, (uint8_t)v8->f0x29c_32);
        if (!((v1 >> 18) & 1)) {
            if ((uint8_t)v14 == 0) {
                *(uint8_t *)a2 = 1;
                return v9;
            }
        }
    }
    if ((uint8_t)sub_144e23920(v10) != 0) {
        return v9;
    }
    if ((uint8_t)sub_1450a0e20(v7, 0) != 0) {
        return v9;
    }
    v15 = v7->f0x9c_32;
    v16 = (struct s_145e6d080_37 *)sub_144fa1860(v15);
    if (v16 != NULL && (v16->f0xe59_8 & 0x10) != 0) {
        return v9;
    }
    if ((uint8_t)sub_144e52850(v15) != 0) {
        if ((uint8_t)sub_144718b00(a1, v7) != 0) {
            return v9;
        }
    }
    return 0;
}
