#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450490c0.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/audio/audio_144e62ef0.h"
#include "americas/src/sub_story/game/audio/audio_144e62f00.h"

uint64_t sub_1450490c0(struct s_1450490c0_0 *a1, void *a2)
{
    uint64_t v1, v2, v3, v4, v6, v8, v9, v10, v13;
    struct class_1463ce850 *v5;
    struct s_1450491f0_1 *v7;
    uint8_t v11;
    struct s_1401b5a00_0 *v12;
    uint64_t local_20;

    v1 = *(uint64_u *)(a1->f0x0_64 + 120);
    if (v1 != (uint64_t)sub_144e62ef0) {
        v2 = ((fn_t)v1)(a1);
    } else {
        v2 = sub_144e62f00(*(uint64_u *)(a1->f0x3b30_64 + 16));
    }
    v3 = *(uint64_u *)a2;
    if (v2 == 0) {
        v4 = v3 & 0xffffffff00000000;
    } else {
        v4 = v3 & 0xffffffff00000000;
        if (__builtin_expect(!!(v3 != 0 && v4 != 0x7fffffff00000000), 1)) {
            v5 = *(ptr_u *)&g_14a9b1b48;
            ((void (*)(FD_ANYARGS))sub_144e3ba40)(v3, &local_20, 0);
            v6 = *(uint64_u *)(a1->f0x0_64 + 120);
            if (__builtin_expect(!!(v6 != (uint64_t)sub_144e62ef0), 0)) {
                v7 = (struct s_1450491f0_1 *)((fn_t)v6)(a1, &local_20, 0x7fffffff00000000);
            } else {
                v7 = (struct s_1450491f0_1 *)sub_144e62f00(*(uint64_u *)(a1->f0x3b30_64 + 16));
            }
            v8 = local_20;
            v9 = (uint64_t)v5->vt->vf55;
            if (__builtin_expect(!!(v9 != (uint64_t)class_1463ce850__vf55), 0)) {
                return ((fn_t)v9)(v5, v7, v8);
            }
            return class_1463ce850__vf55((struct class_1463ce850 *)(uint64_t)240, v7, v8);
        }
    }
    if (v4 != 0x7fffffff00000000) {
        return 0;
    }
    v10 = VCALL(a1, 25)(a1, v4, 0x7fffffff00000000);
    if (v10 != 0) {
        v11 = *(uint8_t *)(v10 + *(uint8_t *)&g_14a95df40 + 192);
        if (v11 != 255) {
            v12 = *(ptr_u *)(v10 + ((uint64_t)v11 << 3) + 16);
            if (v12 != NULL) {
                v13 = sub_1401b5a00(v12, *(uint32_u *)a2);
                return (v13 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v13 != -1);
            }
        }
    }
    return 0;
}

int8_t class_1463ce850__vf55(uint64_t a1, struct s_1450491f0_1 *a2, uint64_t a3)
{
    uint64_t v1, v2;
    void *v3;

    if ((a2->f0x154_8 & 1) != 0) {
        v1 = a2->f0x48_64;
        if (v1 != 0) {
            return sub_145049240(v1, (uint32_t)a3);
        }
    }
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a3 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(a3 >> 16)) {
        v3 = NULL;
    } else {
        v3 = *(ptr_u *)v2;
    }
    return v3 == a2;
}

int8_t sub_145049240(uint64_t a1, uint32_t a2)
{
    uint64_t v1;
    struct s_145049240_33 *v2;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v1 + 8) == (uint16_t)(a2 >> 16)), 1)) {
        v2 = *(ptr_u *)v1;
        if (v2 != NULL && (v2->f0x154_8 & 1) != 0) {
            return v2->f0x48_64 == a1;
        }
    }
    return 0 == a1;
}
