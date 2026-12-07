#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449d42a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a670.h"
#include "americas/src/sub_story/game/renderer/renderer_140647160.h"
#include "americas/src/sub_story/game/audio/audio_14187f410.h"
#include "americas/src/sub_story/game/peds/peds_141a7c910.h"
#include "americas/src/sub_story/game/renderer/renderer_141b36290.h"
#include "americas/src/sub_story/game/task/ai_1430ef160.h"
#include "americas/src/sub_story/game/task/ai_1449b0690.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/task/ai_144f2a400.h"

void sub_1449d42a0(struct class_1466a8e70 *a1, struct s_1449d42a0_1 *a2)
{
    uint32_t v1, v2, v8, v10, v13, v14;
    uint64_t v3, v6, v9, v11;
    struct s_1449d42a0_32 *v4;
    struct s_1430ef160_0 *v5;
    struct s_141a7d940_0 *v7;
    struct s_1449d42a0_33 *v12;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144f2a400(v1, a2->f0xe8_32) == 0) {
        v2 = v1;
    } else {
        v3 = sub_144dc4490(v1);
        if (v3 == 0) {
            v2 = v1;
        } else {
            sub_14000a670(v3 + 0x3d38, 1, 3);
            v2 = a2->f0x9c_32;
        }
    }
    if ((uint8_t)(a2->f0xfa_8 - 9) <= 2) {
        v4 = (struct s_1449d42a0_32 *)sub_144dc4490(v2);
        if (v4 != NULL) {
            v5 = (struct s_1430ef160_0 *)v4->f0x3e80_64;
            if (v5 != NULL) {
                sub_1430ef160(v5, 1);
                v2 = a2->f0x9c_32;
            }
        }
    }
    v6 = sub_144ec2d10(v2);
    if (v6 != 0) {
        sub_140647fe0(v6 + 120);
        v2 = a2->f0x9c_32;
    }
    v7 = (struct s_141a7d940_0 *)sub_144db7a10(v2);
    if (v7 != NULL) {
        sub_141a7d940(v7, 0.0f);
        v2 = a2->f0x9c_32;
    }
    sub_141a7d3c0(a1->f0x8ec_32, v2);
    v8 = a2->f0x9c_32;
    v9 = sub_144dc4490(v8);
    if (v9 == 0) {
        v10 = v8;
    } else {
        v11 = v9 + 0x3d38;
        sub_14000a670(v11, 4, 5);
        sub_14000a670(v11, 2, 5);
        sub_14000a670(v11, 3, 5);
        sub_14000a670(v11, 7, 5);
        sub_14000a670(v11, 6, 5);
        v10 = a2->f0x9c_32;
    }
    v12 = (struct s_1449d42a0_33 *)sub_144e24670(v10);
    if (v12 == NULL) {
        return;
    }
    v13 = v12->f0x14_32;
    if ((v13 >> 29) & 1) {
        v12->f0x14_32 = v13 & 0xdfffffff;
        if ((v12->f0x30_64 | v12->f0x20_64) != 0) {
            ((fn_t)v12->f0x38_64)((void *)v12 + 32, 61);
        }
    }
    v14 = v12->f0x10_32;
    if (((uint8_t)v14 & 0x10) != 0) {
        v12->f0x10_32 = v14 & 0xffffffef;
        if ((v12->f0x30_64 | v12->f0x20_64) != 0) {
            ((fn_t)v12->f0x38_64)((void *)v12 + 32, 4); return;
        }
    }
    return;
}
