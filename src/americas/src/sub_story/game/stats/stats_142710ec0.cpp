#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142710ec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/script/script_140886360.h"
#include "americas/src/sub_story/game/script/script_140886620.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

struct class_14629ca40 *class_14629ca40::ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3)
{
    uint128_t local_48;
    uint8_t local_38[24];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_14629ca40_vtbl *)((void *)&g_14629ca40));
    this->f0x10_32 = 444;
    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_48, local_38);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_38, a2, a3);
    return this;
}

int32_t sub_142710f30(void)
{
    return 226;
}

int32_t class_14629ca40::vf55()
{
    struct s_142710f40_32 *v1;
    uint32_t v2;

    v1 = (struct s_142710f40_32 *)sub_140886620(((struct class_1467149b0 *)(this)));
    if (v1 == NULL) {
        v2 = 4;
    } else if ((uint8_t)sub_144e238f0(v1->f0x9c_32) == 0) {
        v2 = 5;
    } else {
        v2 = ((uint32_t)this->f0xb3_8 >> 1) & 1;
    }
    return v2;
}

uint64_t class_14629ca40::vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3, struct s_140001440_32 *a4)
{
    struct s_142710f90_32 *v1;
    uint32_t v2, v6, v7, v10;
    uint64_t v3, v5, v11;
    struct s_142710f90_34 *v4;
    uint8_t v8;
    struct s_142710f90_33 *v9;
    void *v12;

    a3->f0x0_32 = 5;
    a3->f0x7_8 = a3->f0x7_8 | 1;
    v1 = (struct s_142710f90_32 *)sub_1404e2c40(this->f0xf4_32);
    if (v1 != NULL) {
        v2 = a2->f0x118_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 != 0x1ffff) {
            v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
            if (v4 == NULL) {
                v5 = 0;
            } else {
                v6 = v4->f0x30_32;
                v7 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                v5 = (((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0;
            }
        } else {
            v5 = 0;
        }
        if (v5 != (uint64_t)v1) {
            v8 = v1->f0x30_8;
            v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
            v10 = (uint32_t)(((uint64_t)v1 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
            a2->f0x118_32 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
        }
        v11 = sub_140888210(a3, v1);
        if (a4 == NULL) {
            v1 = (struct s_142710f90_32 *)v11;
        } else if (v1->f0x30_8 != 2) {
            v1 = (struct s_142710f90_32 *)v11;
        } else {
            v12 = (void *)sub_144dd7510(a4->f0x9c_32);
            if (v12 != v1) {
                v1 = (struct s_142710f90_32 *)v12;
            } else {
                a2->f0x16c_8 = a2->f0x16c_8 | 2;
                v1 = (struct s_142710f90_32 *)v12;
            }
        }
    }
    a2->f0x16c_8 = a2->f0x16c_8 | 4;
    a2->f0xe3_8 = a2->f0xe3_8 | 4;
    return (uint64_t)v1;
}

struct class_14629ca40 *class_14629ca40::vf140()
{
    struct class_14629ca40 *v1;

    v1 = (struct class_14629ca40 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_14629ca40 *)(v1))->ctor_2();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}

struct class_14629ca40 *class_14629ca40::ctor_2()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_14629ca40_vtbl *)((void *)&g_14629ca40));
    this->f0x10_32 = 444;
    return this;
}
