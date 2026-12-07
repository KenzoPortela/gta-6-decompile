#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140643910.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643a20.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/peds/peds_144fe4680.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/frontend/frontend_1454355a0.h"

void sub_140643910(struct s_140643910_0 *a1)
{
    uint64_t rdx;
    struct s_140643910_32 *v1;
    uint64_t v2;

    v1 = (struct s_140643910_32 *)a1->f0x860_64;
    if (v1->f0x156_8 != 2) {
        v2 = 0;
    } else if ((a1->f0x237_8 & 2) != 0) {
        v2 = (rdx & 0xffffffffffffff00) | 1;
    } else {
        v2 = (uint32_t)sub_140643970(a1->f0x8_64, (uint8_t)a1->f0x208_32);
    }
    if (v1->f0x10_32 == 0) {
        return;
    }
    sub_1454355a0(v1, v2); return;
}

int32_t sub_140643970(uint64_t a1, uint8_t a2)
{
    uint64_t rdi;
    void *v1;
    uint32_t v2, v6;
    struct s_140643970_32 *v3;
    uint64_t v4, v5;
    struct s_140643970_35 *v7;
    struct s_140643970_33 *v8;
    struct s_140643970_34 *v9;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if ((a2 & 2) != 0) {
        v2 = *(uint32_u *)(v1 + 156);
        v3 = (struct s_140643970_32 *)sub_144faf160(v2);
        if (v3 != NULL) {
            rdi = (rdi & 0xffffffffffffff00) | 1;
            if (v3->f0xbb_8 != 0) {
                return rdi;
            }
        }
        v4 = sub_140ea2410(v2);
        rdi = (rdi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v4 != 0) {
            return rdi;
        }
        if ((uint8_t)sub_140643a20(v1, 0) != 0) {
            return rdi;
        }
    }
    v5 = sub_144fe4680(v1);
    v6 = *(uint32_u *)(v1 + 156);
    if (v5 != 0) {
        v7 = (struct s_140643970_35 *)sub_1450f21c0(v6);
        rdi = (rdi & 0xffffffffffffff00) | 1;
        if ((v7->f0x10_8 & 4) != 0) {
            return rdi;
        }
    }
    v8 = (struct s_140643970_33 *)sub_144da10f0(v6);
    if (v8 != NULL) {
        v9 = (struct s_140643970_34 *)sub_144f3ea40(v8->f0x650_64, 114);
        if (v9 != NULL) {
            if ((v9->f0xb74_8 & 2) != 0) {
                rdi = (rdi & 0xffffffffffffff00) | 1;
                return rdi;
            }
        }
    }
    rdi = 0;
    return rdi;
}
