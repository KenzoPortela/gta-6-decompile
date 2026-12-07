#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142134910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b590.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/animation/animation_1414abae0.h"
#include "americas/src/sub_story/game/task/ai_141740360.h"
#include "americas/src/sub_story/game/task/ai_141860b30.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

void class_1466c0cb0::vf138()
{
    struct s_142134910_32 *v1;
    struct s_142134910_33 *v2;
    uint32_t v3, v4, v7, v8, v9, v10, v12, v13;
    struct s_141740360_0 *v5;
    struct s_142134910_34 *v6;
    struct s_142134910_35 *v11;
    struct s_142134910_36 *v14;
    uint8_t v15;

    v1 = (struct s_142134910_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142134910_33 *)sub_144eb34d0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = v2->f0x10_32;
        if ((int8_t)v3 < 0) {
            v2->f0x10_32 = v3 & 0xffffff7f;
            if ((v2->f0x28_64 | v2->f0x18_64) != 0) {
                ((fn_t)v2->f0x30_64)(((char *)((void *)v2)) + 24, 7);
            }
        }
        if (this->f0x279_8 == 1) {
            v4 = v2->f0x118_32;
            if (v4 == 0x1ffff) {
                v5 = NULL;
            } else {
                v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a1e8388));
                v7 = v4 & 0x1ffff;
                v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
                if ((v4 ^ v8) > 0x1ffff) {
                    v5 = NULL;
                } else {
                    v9 = v6->f0x30_32;
                    if ((v8 & v9) != v9) {
                        v5 = NULL;
                    } else {
                        v5 = (struct s_141740360_0 *)(v7 * v6->f0x8_32 + v6->f0x0_64);
                    }
                }
            }
            v2->f0x118_32 = 0x1ffff;
            sub_141740360(v5);
        }
    }
    v10 = v1->f0x9c_32;
    v11 = (struct s_142134910_35 *)sub_144e24670(v10);
    if (v11 == NULL) {
        v12 = v10;
    } else {
        v13 = v11->f0x10_32;
        if ((v13 >> 9) & 1) {
            v11->f0x10_32 = v13 & 0xfffffdff;
            if ((v11->f0x30_64 | v11->f0x20_64) != 0) {
                ((fn_t)v11->f0x38_64)(((char *)((void *)v11)) + 32, 9);
            }
        }
        sub_14038b5b0(((void *)(v11->f0x700_64)));
        v12 = v1->f0x9c_32;
    }
    v14 = (struct s_142134910_36 *)sub_144dc4490(v12);
    if (v14 != NULL) {
        v14->f0x3eb8_32 = 0xbf800000;
        v12 = v1->f0x9c_32;
    }
    sub_1418625d0(v12, 0);
    v15 = this->f0x400_8;
    if (v15 != 255) {
        sub_141864e60(v15); return;
    }
    return;
}
