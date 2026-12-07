#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14080a350.h"
#include "americas/src/sub_story/game/scene/scene_140071c60.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_140808f30.h"
#include "americas/src/sub_story/game/camera/camera_144167400.h"
#include "americas/src/sub_story/game/network/network_1441f9250.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"

void sub_14080a350(struct s_14080a350_0 *a1)
{
    uint64_t v1, v4, v5, v6, v8, v9, v10, v12, v13, v14, v15;
    struct s_14080a350_32 *v2;
    struct s_14080a350_33 *v3;
    struct s_14080a350_34 *v7;
    struct s_14080a350_35 *v11;
    uint8_t local_118[32];
    uint8_t local_f8[32];
    uint8_t local_d8[32];
    uint8_t local_a1[89];
    uint8_t local_48[32];

    if (a1->f0xe8_8 != 1) {
        return;
    }
    v1 = (uint64_t)local_a1 & 0xfffffffffffffff0;
    if (v1 != 0) {
        *(ptr_u *)v1 = a1;
    }
    *(ptr_u *)&local_a1[65] = (void *)sub_1441f9250;
    *(ptr_u *)&local_a1[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_a1[81] = (void *)sub_145955790;
    v2 = (struct s_14080a350_32 *)sub_144e761d0();
    *(ptr_u *)&local_48[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_48[24] = (void *)sub_145955790;
    *(uint64_u *)local_48 = v1;
    *(ptr_u *)&local_48[8] = (void *)sub_1441f9250;
    sub_144168d20(v2->f0x27c_32, v2->f0x280_64, 0x37b019e7, local_48);
    v3 = (struct s_14080a350_33 *)sub_144e761d0();
    v4 = *(uint64_u *)&local_a1[65];
    if (v4 == 0) {
        *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    } else {
        v5 = *(uint64_u *)&local_a1[81];
        if (v5 == 0) {
            *(uint64_u *)local_d8 = 0;
            *(uint64_u *)&local_d8[8] = *(uint64_u *)v1;
            *(uint128_u *)&local_d8[16] = 0;
        } else {
            v6 = *(uint64_u *)&local_a1[73];
            *(uint64_u *)local_d8 = v1;
            *(uint64_u *)&local_d8[8] = v4;
            *(uint64_u *)&local_d8[16] = v6;
            *(uint64_u *)&local_d8[24] = v5;
        }
    }
    sub_144168d20(v3->f0x27c_32, v3->f0x280_64, 0x5b5279ac, local_d8);
    v7 = (struct s_14080a350_34 *)sub_144e761d0();
    v8 = *(uint64_u *)&local_a1[65];
    if (v8 == 0) {
        *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    } else {
        v9 = *(uint64_u *)&local_a1[81];
        if (v9 == 0) {
            *(uint64_u *)local_f8 = 0;
            *(uint64_u *)&local_f8[8] = *(uint64_u *)v1;
            *(uint128_u *)&local_f8[16] = 0;
        } else {
            v10 = *(uint64_u *)&local_a1[73];
            *(uint64_u *)local_f8 = v1;
            *(uint64_u *)&local_f8[8] = v8;
            *(uint64_u *)&local_f8[16] = v10;
            *(uint64_u *)&local_f8[24] = v9;
        }
    }
    sub_144168d20(v7->f0x27c_32, v7->f0x280_64, 0xb8aeea3d, local_f8);
    v11 = (struct s_14080a350_35 *)sub_144e761d0();
    v12 = *(uint64_u *)&local_a1[65];
    if (v12 == 0) {
        *(v256_u *)local_118 = v256(0, 0, 0, 0);
    } else {
        v13 = *(uint64_u *)&local_a1[81];
        if (v13 == 0) {
            *(uint64_u *)local_118 = 0;
            *(uint64_u *)&local_118[8] = *(uint64_u *)v1;
            *(uint128_u *)&local_118[16] = 0;
        } else {
            v14 = *(uint64_u *)&local_a1[73];
            *(uint64_u *)local_118 = v1;
            *(uint64_u *)&local_118[8] = v12;
            *(uint64_u *)&local_118[16] = v14;
            *(uint64_u *)&local_118[24] = v13;
        }
    }
    sub_144168d20(v11->f0x27c_32, v11->f0x280_64, 0x329c54f, local_118);
    a1->f0xe8_8 = 0;
    v15 = *(uint64_u *)&local_a1[81];
    if (v15 != 0) {
        ((fn_t)v15)(v1);
    }
    return;
}
