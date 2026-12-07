#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1419f1ef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140178180.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_141416b90.h"
#include "americas/src/sub_story/game/network/network_1419e6300.h"
#include "americas/src/sub_story/game/task/ai_1419f2110.h"
#include "americas/src/sub_story/game/script/script_141b852c0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"

int8_t class_146516590::vf75(struct s_1411b4a70_33 *a2, struct s_1400016d0_33 *a3, uint32_t a4)
{
    uint32_t v1, v4, v9, v12, v13;
    struct s_1419f1ef0_33 *v2;
    uint64_t v3, v7, v10;
    uint8_t v5;
    bool v6;
    uint128_t v8;
    struct s_1419f1ef0_34 *v11;
    void *v14;
    uint64_t local_60;
    uint128_t local_58;
    uint8_t local_48[16];

    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a3->f0x20_64 + 612)) != 0) {
        v1 = a3->f0x9c_32;
        v2 = (struct s_1419f1ef0_33 *)sub_144db7b80(v1);
        v3 = sub_144e6ea40(v1);
        if (v3 == 0) {
            v4 = v1;
            v5 = 0;
        } else {
            v5 = (uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v3))))), 0x8f39024a);
            v4 = a3->f0x9c_32;
        }
        sub_141328020(&local_60, v4);
        v6 = v5 != 0;
        if (!v6 && v2 != NULL && local_60 == 0) {
            if ((uint8_t)sub_1401781c0(v2->f0x14_32) != 0) {
                sub_1419f2110(a2, 0x5353c18a, 1.0f, 0xffffffff);
                v7 = 0x9eaf445;
                v8 = 0x3f800000;
                sub_1419f2110(a2, v7, v8, 0xffffffff);
                return 1;
            }
        }
        if ((uint8_t)sub_144e238f0(a3->f0x9c_32) != 0) {
            v7 = 0xdde65063;
            v8 = 0x3f800000;
            sub_1419f2110(a2, v7, v8, 0xffffffff);
            return 1;
        }
        if (v2 != NULL && (int32_t)v2->f0x10_32 < 0) {
            v7 = 0x5b79656;
            v8 = 0x3f800000;
            sub_1419f2110(a2, v7, v8, 0xffffffff);
            return 1;
        }
        if (v6) {
            v7 = 0x886a7973;
            v8 = 0x3f800000;
            sub_1419f2110(a2, v7, v8, 0xffffffff);
            return 1;
        }
        v7 = 0xc60ab452;
        v8 = 0x3f800000;
        sub_1419f2110(a2, v7, v8, 0xffffffff);
        return 1;
    }
    v9 = this->f0x2b0_32;
    v10 = (uint64_t)v9 & 0x1ffff;
    if (v10 == 0x1ffff) {
        return 0;
    }
    v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
    if (v11 == NULL) {
        return 0;
    }
    v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
    if (((v12 >> 17) & 0x3ff) != v9 >> 22) {
        return 0;
    }
    v13 = v11->f0x30_32;
    if ((v12 & v13) != v13) {
        return 0;
    }
    v14 = (void *)v11->f0x0_64;
    if (v14 == NULL) {
        return 0;
    }
    local_58 = *(uint128_t *)(((char *)(v14)) + (uint32_t)v10 * v11->f0x8_32 + 112);
    sub_144dc3790(&local_58, local_48);
    sub_1419e6300(a2, local_48, a3, ((struct class_1463fa7c0 *)(this)), (uint8_t)a4, 1);
    return 1;
}
