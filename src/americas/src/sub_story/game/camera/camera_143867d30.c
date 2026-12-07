#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143867d30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/vfx/vfx_143867e50.h"
#include "americas/src/sub_story/game/camera/camera_143867ed0.h"
#include "americas/src/sub_story/game/camera/camera_143867f90.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72cf0.h"

void sub_143867d30(struct s_143867d30_0 *a1)
{
    uint32_t v1, v3, v4, v10;
    struct s_143867d30_32 *v2;
    void *v5;
    uint64_t v6, v7;
    struct s_143867d30_33 *v8;
    struct s_143867d30_34 *v9;
    struct s_143867d30_35 *v11;

    v1 = a1->f0x9c_32;
    v2 = (struct s_143867d30_32 *)sub_144e4f2e0(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v4 = v2->f0x114_32;
        if (v4 == 0) {
            v3 = v1;
        } else {
            v5 = (void *)v2->f0x118_64;
            v6 = (uint64_t)v4 << 3;
            v7 = 0;
            do {
                v8 = *(ptr_u *)(v5 + v7);
                if (v8 == NULL) goto continue_b11;
                v9 = (struct s_143867d30_34 *)v8->f0x48_64;
                if (v9 == NULL) goto continue_b11;
                v10 = v8->f0x70_32;
                if (v10 == 2) {
                    sub_143867e50(v9);
                } else if (v10 == 1) {
                    sub_143867ed0(v9->f0x9c_32);
                } else if (v10 == 0) {
                    sub_143867e20(v9->f0x9c_32);
                }
            continue_b11:
                v7 = v7 + 8;
            } while (v6 != v7);
            v3 = a1->f0x9c_32;
        }
    }
    v11 = (struct s_143867d30_35 *)sub_144dc3fe0(v3);
    if (v11 == NULL || v11->f0x40_64 == 0) {
        return;
    }
    if (v11->f0x78_8 == 1) {
        sub_143867e20(v3);
    }
    if (v11->f0xa0_8 == 1) {
        sub_143867e50(a1);
    }
    if (v11->f0x190_8 == 1) {
        sub_143867ed0(a1->f0x9c_32); return;
    }
    return;
}

void sub_143867e20(uint32_t a1)
{
    struct s_143867e20_32 *v1;

    v1 = (struct s_143867e20_32 *)sub_144e72cf0(a1);
    if (v1 == NULL) {
        return;
    }
    sub_143867f90(v1->f0x9c_32); return;
}
