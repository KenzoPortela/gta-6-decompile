#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a702d0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/camera/camera_140a516f0.h"
#include "americas/src/sub_story/game/text/text_1414bf9c0.h"
#include "americas/src/sub_story/game/text/text_1418a55f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141a70270.h"
#include "americas/src/sub_story/game/network/network_141a70400.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6dcc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145f28950.h"

int32_t sub_141a702d0(struct class_146660100 *a1)
{
    uint64_t v1, v4, v5, v8, v10;
    uint32_t v2, v9;
    void *v3;
    struct s_141a702d0_33 *v6;
    struct s_1437af280_1 *v7;

    v1 = a1->f0x10_64 + 156;
    if ((uint8_t)sub_144f8be40(*(uint32_u *)v1, 0, 0) != 0) {
        return 0;
    }
    qsort(a1->f0x128_64, a1->f0x124_32, 8, sub_145f28950);
    v2 = a1->f0x124_32;
    if (v2 == 0) {
        return 0;
    }
    if ((uint8_t)sub_1418a6a00(a1->f0x5c0_64, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0xa86_8) != 0) {
        return 0;
    }
    v3 = (void *)a1->f0x128_64;
    v4 = (uint64_t)v2 << 3;
    v5 = 0;
    for (;;) {
        v6 = *(ptr_u *)(v3 + v5);
        v7 = (struct s_1437af280_1 *)v6->f0x30_64;
        if ((uint8_t)sub_1414bfbe0(v6->f0x28_32, v7) != 0) break;
        v5 = v5 + 8;
        if (v4 == v5) {
            return 0;
        }
    }
    if (v6->f0x1e4_8 == 1) {
        v8 = sub_144eda700(*(uint32_u *)v1);
        if (v8 != 0) {
            sub_1437af280(v8 + 3888, v7);
        }
    }
    v9 = ((uint64_t)v7 & 0xffffffffffffff00) | 1;
    sub_140a516f0(a1, (void *)v6 + 48, (void *)v6 + 192, 1, 0);
    v10 = sub_145b6dcc0(a1);
    sub_141a71850(a1, (uint32_t)v10);
    sub_141a70270(a1);
    return v9;
}
