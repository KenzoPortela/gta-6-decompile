#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143465060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/scene/scene_1406819e0.h"
#include "americas/src/sub_story/game/control/control_141394270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795430.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

int8_t sub_143465060(struct s_143465060_0 *a1)
{
    void *v1, *v9;
    uint64_t v2, v4;
    uint32_t v3, v7, v8;
    struct s_141394c20_2 *v5;
    struct s_143465060_32 *v6;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[21];
    uint8_t local_40[32];

    sub_145071840(local_58);
    sub_141394930(a1, local_58);
    v1 = (void *)a1 + 736;
    if ((uint8_t)sub_1451ab600(local_58, v1, 1.1920929e-7f) == 0) {
        a1->f0x2ed_64 = *(uint64_u *)&local_58[13];
        *(uint128_t *)v1 = *(uint128_t *)local_58;
        sub_1453c60b0((void *)a1 + 760, local_40);
        a1->f0x310_64 = *(uint64_u *)&local_40[24];
    }
    if ((uint8_t)sub_145311e80(v1) == 0) {
        return 0;
    }
    if ((a1->f0x1ec_8 & 2) == 0) {
        v2 = sub_141797a40(a1);
        return (uint8_t)v2 ^ 1;
    }
    v3 = a1->f0x424_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        v5 = NULL;
    } else {
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
        if (v6 == NULL) {
            v5 = NULL;
        } else {
            v7 = v6->f0x30_32;
            v8 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
            v5 = (struct s_141394c20_2 *)((((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v6->f0x8_32 * (uint32_t)v4 + v6->f0x0_64 : 0);
        }
    }
    sub_141394c20(a1, &local_68, v5);
    v9 = (void *)a1 + 1136;
    *(uint128_t *)v9 = local_68;
    local_78 = *(uint128_t *)v9;
    if ((uint8_t)sub_141797c10(a1, &local_78) != 0) {
        return 0;
    }
    v2 = sub_141797a40(a1);
    return (uint8_t)v2 ^ 1;
}
