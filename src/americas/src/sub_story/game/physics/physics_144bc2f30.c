#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144bc2f30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_140a4f9e0.h"
#include "americas/src/sub_story/game/task/ai_142143c90.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

int32_t sub_144bc2f30(struct s_144bc2f30_0 *a1, uint8_t a2)
{
    uint64_t rsi;
    int32_t v1;
    uint32_t v2, v3, v6, v9, v10;
    struct s_144bc2f30_33 *v4;
    struct s_144bc2f30_34 *v5;
    uint64_t v7;
    struct s_144bc2f30_35 *v8;
    void *v11, *v12;
    uint32_t local_24;

    sub_140019da0(a1->f0x194_32, &local_24);
    v1 = local_24;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 > 590729952) {
        if (v1 == 590729953 || v1 == 670194702) {
            return v2;
        }
    } else if (v1 == -822986661 || v1 == -537845841) {
        return v2;
    }
    v3 = *(uint32_u *)(a1->f0x228_64 + 156);
    v4 = (struct s_144bc2f30_33 *)sub_1450f21c0(v3);
    if (v4 != NULL) {
        if ((uint8_t)sub_144ead4e0(v4->f0x8_64, v4->f0x28_64) != 0) {
            return v2;
        }
    }
    if ((a2 & 0x30) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144e238f0(v3) == 0) {
        return 0;
    }
    v5 = (struct s_144bc2f30_34 *)sub_144f3aef0(v3);
    if (v5 == NULL) {
        return 0;
    }
    v6 = v5->f0xac4_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (v7 == 0x1ffff) {
        return 0;
    }
    v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
    if (v8 == NULL) {
        return 0;
    }
    v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
    if (((v9 >> 17) & 0x3ff) != v6 >> 22) {
        return 0;
    }
    v10 = v8->f0x30_32;
    if ((v9 & v10) != v10) {
        return 0;
    }
    v11 = (void *)v8->f0x0_64;
    if (v11 == NULL) {
        return 0;
    }
    v12 = v11 + (uint32_t)v7 * v8->f0x8_32;
    if (*(uint8_t *)(v12 + 48) == 3) {
        if ((uint8_t)sub_144e3fa30(*(uint32_u *)(v12 + 156)) != 0) {
            return 0;
        }
    }
    return 1;
}
