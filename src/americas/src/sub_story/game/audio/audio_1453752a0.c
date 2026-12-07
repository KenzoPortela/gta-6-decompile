#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1453752a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/task/ai_1406b7ae0.h"
#include "americas/src/sub_story/game/physics/physics_1406b7be0.h"
#include "americas/src/sub_story/game/audio/audio_1406b7c10.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

void sub_1453752a0(struct s_1453752a0_0 *a1, struct s_1453752a0_1 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v8, v10;
    struct s_1453752a0_32 *v3;
    void *v6, *v9;
    uint16_t v7;
    uint8_t local_20[16];

    v1 = a1->f0x40_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
        a2->f0x0_64 = a1->f0x80_64;
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        a2->f0x0_64 = a1->f0x80_64;
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22 || (v5 = v3->f0x30_32, (v4 & v5) != v5)) {
        a2->f0x0_64 = a1->f0x80_64;
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        a2->f0x0_64 = a1->f0x80_64;
        return;
    }
    v7 = a1->f0x60_16;
    if (v7 == 0xffff) {
        a2->f0x0_32 = 0;
        a2->f0x4_16 = 0xffff;
    } else {
        v8 = (uint32_t)v2 * v3->f0x8_32;
        *(uint64_u *)local_20 = a1->f0x58_64;
        *(uint16_u *)&local_20[8] = v7;
        v9 = v6 + v8;
        *(uint16_u *)&local_20[14] = a1->f0x66_16;
        *(uint32_u *)&local_20[10] = a1->f0x62_32;
        v10 = *(uint64_u *)(*(uint64_u *)v9 + 264);
        if (v10 != (uint64_t)class_1462f7170__vf33) {
            if (v10 != (uint64_t)class_1462e68f0__vf33) {
                ((fn_t)v10)(v9, a2, local_20);
            } else {
                class_1462e68f0__vf33((struct class_1462e68f0 *)v9, a2, local_20);
            }
        } else {
            class_1462f7170__vf33((struct class_1462f7170 *)v9, a2, local_20);
        }
    }
    a2->f0x6_16 = a1->f0x78_16;
    return;
}

struct s_1453753d0_1 *class_1462f7170__vf33(struct class_1462f7170 *self, struct s_1453753d0_1 *a2, struct s_1453753d0_2 *a3)
{
    uint64_t v1;
    struct s_1453753d0_34 *v2;
    struct s_1453753d0_33 *v3;
    struct s_1453753d0_32 *v4;
    uint16_t v5;
    uint32_t v6;
    uint128_t local_28;

    v1 = a3->f0x0_64;
    if (__builtin_expect(!!(v1 != 0x40b12b8dd29ff1da), 0)) {
        if (__builtin_expect(!!(v1 != 0x3e23dc23f87e70c8), 1)) {
            local_28 = *(uint128_u *)a3;
            class_1462e68f0__vf33((struct class_1462e68f0 *)self, a2, &local_28);
            return a2;
        }
        v2 = (struct s_1453753d0_34 *)((uint64_t (*)(FD_ANYARGS))sub_144e63d10)(self->f0x9c_32, 200);
        if (v2 == NULL) {
            a2->f0x0_64 = 0xffffffff00000000;
            return a2;
        }
        v3 = (struct s_1453753d0_33 *)v2->f0x860_64;
    } else {
        v4 = (struct s_1453753d0_32 *)((void * (*)(FD_ANYARGS))sub_1450f21c0)(self->f0x9c_32, 218);
        if (v4 == NULL) {
            a2->f0x0_64 = 0xffffffff00000000;
            return a2;
        }
        v3 = (struct s_1453753d0_33 *)v4->f0x28_64;
    }
    if (v3 == NULL) {
        a2->f0x0_64 = 0xffffffff00000000;
        return a2;
    }
    v5 = a3->f0x8_16;
    if ((uint8_t)sub_1406b7be0(v3, v5) == 0) {
        a2->f0x0_64 = 0xffffffff00000000;
        return a2;
    }
    a2->f0x4_16 = v5;
    a2->f0x6_16 = 0xffff;
    v6 = v3->f0x10_32;
    if (v6 == 0) {
        a2->f0x0_32 = 1;
        return a2;
    }
    a2->f0x0_32 = v6;
    return a2;
}
