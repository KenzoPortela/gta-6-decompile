#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144596770.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/physics/physics_140341270.h"
#include "americas/src/sub_story/game/network/network_1406aef90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458ca90.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

void sub_144596770(struct s_144596770_0 *a1, struct s_144596770_1 *a2)
{
    struct s_14503e5b0_0 *v1;
    void *v2, *v5, *v6;
    struct class_146638dc0 *v3, *v8;
    uint64_t v4;
    struct s_1406aef90_0 *v7;

    v1 = *(ptr_u *)(a1->f0x18_64 + 48);
    if (v1 == NULL) {
        return;
    }
    sub_14503e5b0(v1);
    if (sub_144590bd0((void *)v1 + 24, 2) == 0) {
        sub_14503e5c0(v1); return;
    }
    if ((int32_t)a2->f0x8_32 >= 1) {
        v2 = *(ptr_u *)(a1->f0x38_64 + 56);
        v3 = (struct class_146638dc0 *)VCALL(v2, 10)(v2, 32, 0);
        v4 = (int32_t)a2->f0x8_32;
        v5 = *(ptr_u *)(a1->f0x38_64 + 56);
        v3->f0x8_32 = 1;
        v3->vt = (void *)&g_146638dd0;
        v3->f0x18_64 = v4;
        v6 = (void *)VCALL(v5, 10)(v5, v4, 0);
        v3->f0x10_64 = (uint64_t)v6;
        v3->vt = (void *)&g_146638dc0;
        v7 = (struct s_1406aef90_0 *)a1->f0x418_64;
        sub_1406aef90(v7 != NULL ? (uint64_t)v7 : (uint64_t)a1 + 80, v6, a2->f0x8_32);
        sub_14503e5b0(v3);
        v8 = (struct class_146638dc0 *)a1->f0x360_64;
        if (v8 != NULL) {
            sub_14503e5c0(v8);
        }
        a1->f0x360_64 = (uint64_t)v3;
        sub_14503e5c0(v3);
    }
    sub_14503e5c0(v1); return;
}
