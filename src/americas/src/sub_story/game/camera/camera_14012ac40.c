#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14012ac40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14012ae30.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/task/ai_143626e20.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"

uint64_t sub_14012ac40(struct s_14012ac40_0 *a1, uint8_t a2)
{
    struct s_14012ac40_32 *v1;
    struct s_14012ac40_33 *v2;
    struct s_14012ac40_34 *v3;
    struct s_14012ae30_1 *v4;
    void *v5, *v11, *v12;
    uint32_t v6, v9, v10;
    uint64_t v7;
    struct s_14012ac40_35 *v8;

    v1 = (struct s_14012ac40_32 *)a1->f0x8_64;
    v2 = (struct s_14012ac40_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_14012ac40_34 *)v2->f0x10c8_64;
    }
    a1->f0x1699_8 = a2;
    sub_14012ae30((void *)a1 + 16, (void *)v3 + 3600);
    a1->f0x130_32 = v3->f0xf30_32;
    a1->f0x138_64 = v3->f0xf38_64;
    a1->f0x140_8 = v3->f0xf40_8;
    a1->f0x141_8 = v3->f0xf41_8;
    v4 = (struct s_14012ae30_1 *)sub_14012adf0(v3, 0);
    v5 = (void *)a1 + 912;
    if (v4 == NULL) {
        sub_144fdb460(v5);
    } else {
        sub_14012ae30(v5, v4);
    }
    sub_14012ae30((void *)a1 + 624, (void *)v3 + 3936);
    sub_14012ae30((void *)a1 + 336, (void *)v3 + 5264);
    sub_1450bc1b0((void *)a1 + 1200, v3->f0x16d0_64);
    a1->f0x4c0_32 = v3->f0x1700_32;
    a1->f0x4c4_32 = v3->f0x16d8_32;
    v6 = a1->f0x70_32;
    a1->f0x4c8_8 = v3->f0xf51_8;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (__builtin_expect(!!(v7 == 0x1ffff), 1)) {
        a1->f0x4c9_8 = 0;
        return v7;
    }
    v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
    if (v8 == NULL) {
        a1->f0x4c9_8 = 0;
        return v7;
    }
    v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
    if (((v9 >> 17) & 0x3ff) != v6 >> 22) {
        a1->f0x4c9_8 = 0;
        return v7;
    }
    v10 = v8->f0x30_32;
    if ((v9 & v10) != v10) {
        a1->f0x4c9_8 = 0;
        return v7;
    }
    v11 = (void *)v8->f0x0_64;
    if (v11 == NULL) {
        a1->f0x4c9_8 = 0;
        return v7;
    }
    v7 = (uint32_t)v7 * v8->f0x8_32;
    v12 = v11 + v7;
    if (*(uint8_t *)(v12 + 48) != 3) {
        a1->f0x4c9_8 = 0;
        return v7;
    }
    a1->f0x4c9_8 = 0;
    if ((uint8_t)sub_1405e34b0(v1, v12) == 0) {
        v7 = 0;
    } else {
        v7 = sub_143628f80(v12);
    }
    a1->f0x4c9_8 = v7;
    return v7;
}

void *sub_14012adf0(struct s_14012adf0_0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a1->f0x1700_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if ((uint32_t)sub_144dc06c0(v1) > a2) {
            return NULL;
        }
    }
    return (void *)a1 + 4512;
}
