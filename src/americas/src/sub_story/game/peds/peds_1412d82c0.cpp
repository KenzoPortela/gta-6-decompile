#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1412d82c0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/scene/scene_1400fcfb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/script/script_1408ff6b0.h"
#include "americas/src/sub_story/game/control/control_1409f27c0.h"
#include "americas/src/sub_story/game/audio/audio_141162a40.h"
#include "americas/src/sub_story/game/camera/camera_1443bbb60.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6430.h"

uint64_t class_1466cb1e0::vf30()
{
    struct s_1443bd060_0 *v1;
    struct s_1443bd060_0 *v2;
    struct s_140482540_0 *v3;

    sub_1412d8350(((struct class_1463fa7c0 *)(this)));
    v1 = (struct s_1443bd060_0 *)this->f0xa20_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1443bd060(v1, 0, 0);
    }
    v2 = (struct s_1443bd060_0 *)this->f0xa28_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_1443bd060(v2, 0, 0);
    }
    v3 = (struct s_140482540_0 *)this->f0xa50_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_1454d6430(((char *)((void *)this)) + 2640, 0);
        sub_140482540(v3);
    }
    return sub_1408ff6b0(((struct class_14632f570 *)(this)));
}

uint64_t sub_1412d8350(struct s_1412d8350_0 *a1)
{
    struct s_1412d8350_32 *v1;
    struct s_1412d8350_34 *v2;
    uint32_t v3, v4, v6, v7, v10, v11, v14, v15;
    struct s_1412d8350_35 *v5;
    struct s_1412d8350_33 *v8;
    void *v9, *v12;
    struct class_14633d7c0 *v13;
    struct class_1466cc9a0 *v16;
    struct class_1466cc9a8 *v17;

    v1 = (struct s_1412d8350_32 *)a1->f0xa00_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->f0x0_64 = 0;
        v2 = (struct s_1412d8350_34 *)v1->f0x10_64;
        if (v2 != NULL) {
            v3 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v2, 1)(v2);
                v4 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
                if (v4 == 1) {
                    VCALL(v2, 2)(v2);
                }
            }
        }
        *(uint128_u *)(((char *)((void *)v1)) + 8) = 0;
        v5 = (struct s_1412d8350_35 *)a1->f0xa08_64;
        if (v5 != NULL) {
            v6 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v5, 1)(v5);
                v7 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
                if (v7 == 1) {
                    VCALL(v5, 2)(v5);
                }
            }
        }
        *(uint128_t *)&a1->f0xa00_64 = 0;
    }
    v8 = (struct s_1412d8350_33 *)a1->f0xa18_64;
    v9 = ((char *)((void *)a1)) + 2576;
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        v10 = atomic_add32((uint64_t)&v8->f0x8_32, 0xffffffff);
        if (v10 == 1) {
            VCALL(v8, 1)(v8);
            v11 = atomic_add32((uint64_t)&v8->f0xc_32, 0xffffffff);
            if (v11 == 1) {
                VCALL(v8, 2)(v8);
            }
        }
    }
    v12 = ((char *)((void *)a1)) + 504;
    *(uint128_t *)v9 = 0;
    v13 = (struct class_14633d7c0 *)a1->f0x200_64;
    if (__builtin_expect(!!(v13 != NULL), 0)) {
        v14 = atomic_add32((uint64_t)&v13->f0x8_32, 0xffffffff);
        if (v14 == 1) {
            v13->vt->vf1(v13);
            v15 = atomic_add32((uint64_t)&v13->f0xc_32, 0xffffffff);
            if (v15 == 1) {
                v13->vt->vf2(v13);
            }
        }
    }
    *(uint128_u *)v12 = 0;
    v16 = (struct class_1466cc9a0 *)a1->f0xb40_64;
    if (v16 != NULL) {
        v16->vt->vf0(v16, 1);
    }
    a1->f0xb40_64 = 0;
    v17 = (struct class_1466cc9a8 *)a1->f0xb38_64;
    if (__builtin_expect(!!(v17 != NULL), 1)) {
        v17 = (struct class_1466cc9a8 *)v17->vt->vf0_deleting_dtor(v17, 1);
    }
    a1->f0xb38_64 = 0;
    return (uint64_t)v17;
}
