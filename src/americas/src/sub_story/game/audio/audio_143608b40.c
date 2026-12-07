#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143608b40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/audio/audio_140323f60.h"
#include "americas/src/sub_story/game/scene/scene_1409c9560.h"
#include "americas/src/sub_story/game/camera/camera_1420376b0.h"
#include "americas/src/sub_story/game/network/network_144990960.h"
#include "americas/src/sub_story/game/network/network_1449909c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144ef65c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef66b0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/audio/audio_1451e0c90.h"

void class_146479e30__vf5(uint64_t a1, struct s_14004dc20_0 *a2, struct s_143608b40_2 *a3)
{
    struct s_143608b40_32 *v1;
    uint32_t v2, v4, v9;
    struct s_143608b40_33 *v3;
    int64_t v5;
    uint64_t v6, v7, v8, v11, v12, v13, v14;
    void *v10;
    uint8_t local_8d[1];
    uint32_t local_8c;
    uint8_t local_88[16];
    uint8_t local_74[76];

    v1 = (struct s_143608b40_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return;
    }
    *(uint64_u *)local_74 = 0x1100000011;
    *(v256_u *)&local_74[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_74[40] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_74[72] = 0;
    if ((uint8_t)sub_143608ca0(a2, local_74, local_8d) == 0) {
        return;
    }
    *(uint32_u *)&local_74[20] = 0;
    *(uint128_t *)local_88 = 0;
    v2 = v1->f0x9c_32;
    v3 = (struct s_143608b40_33 *)sub_144d9f7c0(v2);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        sub_144990960(&local_8c, v1, v3->f0x18_32);
        v4 = local_8c;
    }
    if (*(uint32_u *)&local_74[8] != 0xf5a638b9) {
        v5 = v4;
        sub_1449909c0(&local_74[36], v4, v4);
        v6 = a3->f0x0_64;
        v7 = a3->f0x8_64;
        if (v6 == 0) {
            ((fn_t)v7)(local_74, v5);
        } else {
            ((fn_t)v7)(v6, local_74, v5);
        }
    } else {
        v8 = sub_144e238f0(v2);
        sub_1420376b0(v4, (uint8_t)v8, local_88);
        v9 = *(uint32_u *)&local_88[4];
        v10 = *(ptr_u *)&local_88[8];
        if (v9 != 0) {
            v11 = (uint64_t)v9 << 2;
            v12 = 0;
            do {
                *(uint32_u *)&local_74[36] = *(uint32_u *)(v10 + v12);
                v13 = a3->f0x0_64;
                v14 = a3->f0x8_64;
                if (v13 == 0) {
                    ((fn_t)v14)(local_74);
                } else {
                    ((fn_t)v14)(v13, local_74);
                }
                v12 = v12 + 4;
            } while (v11 != v12);
        }
        if (v10 != NULL) {
            sub_144d9c130(v10);
        }
    }
    return;
}

int32_t sub_143608ca0(struct s_14004dc20_0 *a1, struct s_143608ca0_1 *a2, void *a3)
{
    struct s_143608ca0_32 *v1;
    struct s_1401ea9a0_0 *v2;
    struct s_143608ca0_33 *v3;
    struct s_140323f60_2 *v4;
    struct s_144ef66b0_0 *v5;
    uint32_t v6, v10;
    struct s_143608ca0_34 *v7;
    struct s_1409c9560_3 *v8;
    void *v9;
    uint32_t local_48;
    uint32_t local_44;

    v1 = (struct s_143608ca0_32 *)sub_144e6ea00(a1, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1401ea9a0_0 *)sub_144f3a1d0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_143608ca0_33 *)sub_1401ea9a0(v2);
    if (v3 == NULL) {
        return 0;
    }
    a2->f0x3c_32 = v3->f0x38_32;
    a2->f0x8_32 = v3->f0x8_32;
    a2->f0xc_32 = v3->f0xc_32;
    a2->f0x10_32 = v3->f0x10_32;
    a2->f0x18_32 = v3->f0x14_32;
    a2->f0x1c_32 = v3->f0x18_32;
    a2->f0x38_32 = v3->f0x34_32;
    a2->f0x48_32 = v3->f0x44_32;
    v4 = (struct s_140323f60_2 *)sub_1451e0c90(v1);
    if (v4 != NULL) {
        sub_140323f60(&local_44, v1, v4);
        a2->f0x1c_32 = local_44;
    }
    v5 = (struct s_144ef66b0_0 *)v1->f0x20_64;
    v6 = v1->f0x9c_32;
    v7 = (struct s_143608ca0_34 *)sub_144ef65c0(v5, v6, 0, 1, 0);
    v8 = (struct s_1409c9560_3 *)sub_144ef65c0(v5, v6, 1, 1, 0);
    if (v7 == NULL) {
        return 1;
    }
    v9 = (void *)v7->f0x10_64;
    if (*(int8_t *)(v9 + 849) >= 0 && (*(uint8_t *)(v9 + 840) & 0x10) == 0 && (*(uint8_t *)(v9 + 844) & 0x20) == 0) {
        *(uint8_t *)a3 = 1;
    }
    sub_1409c9560(&local_48, v1, v7, v8);
    v10 = local_48;
    if (v10 == 0) {
        return 1;
    }
    a2->f0xc_32 = v10;
    return 1;
}
