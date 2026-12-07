#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14314a110.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/camera/camera_140ddecd0.h"
#include "americas/src/sub_story/game/animation/animation_14312ceb0.h"

uint64_t sub_14314a110(struct s_14314a110_0 *a1, uint32_t a2, struct class_14671dde8 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v3, v4, v7;
    void *v2, *v13;
    struct s_14314a110_32 *v5, *v10;
    uint32_t v6, v8, v9, v11, v12;
    uint32_t local_4c;
    uint64_t local_48;

    if ((int32_t)a1->f0x43c_32 < 3) {
        return 2;
    }
    if (a1->f0x8_64 == 0) {
        return 2;
    }
    v1 = a2;
    sub_140240750(a1, &local_48, a2, 1, 0);
    v2 = (void *)local_48;
    if (v2 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 11))(v2)   == 0) {
        return 0;
    }
    v3 = a7;
    v4 = a6;
    v5 = (struct s_14314a110_32 *)a1->f0x90_64;
    if (v5 != NULL) {
        if (v5->f0x14_32 != 0 && v5->f0x24_32 != 0 && a1->f0x43c_32 - 6 >= 4) {
            sub_14312d920(a1, &local_4c, 0, v1);
            v6 = local_4c;
            if (v6 != 0) {
                v7 = sub_14312da80(a1, v6, v1, a3, 1, 1, v4, v3, 0);
                if ((uint32_t)v7 != 0) {
                    *(uint32_u *)a4 = 0;
                    v8 = v6;
                    *(uint32_u *)a5 = v8;
                    return v7;
                }
            }
        }
    }
    sub_14312d920(a1, &local_4c, 1, v1);
    v9 = local_4c;
    if (v9 != 0) {
        v7 = sub_14312da80(a1, v9, v1, a3, 1, 0, v4, v3, 0);
        if ((uint32_t)v7 != 0) {
            *(uint32_u *)a4 = 1;
            v8 = v9;
            *(uint32_u *)a5 = v8;
            return v7;
        }
    }
    v10 = (struct s_14314a110_32 *)a1->f0x90_64;
    if (v10 == NULL) {
        return 0;
    }
    if (v10->f0x14_32 == 0 || v10->f0x24_32 == 0) {
        return 0;
    }
    sub_14312d920(a1, &local_4c, 2, v1);
    v11 = local_4c;
    if (v11 != 0) {
        v12 = (uint32_t)sub_14312da80(a1, v11, v1, a3, 1, 1, v4, v3, 0);
        if (v12 == 0) {
            return 0;
        }
        v13 = (void *)a5;
        *(uint32_u *)a4 = 2;
        *(uint32_u *)v13 = v11;
        return v12;
    }
    return 0;
}
