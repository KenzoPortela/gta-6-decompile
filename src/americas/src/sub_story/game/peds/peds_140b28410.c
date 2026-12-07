#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140b28410.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1408d8530.h"
#include "americas/src/sub_story/game/peds/peds_1408fc920.h"
#include "americas/src/sub_story/game/script/script_14093db40.h"
#include "americas/src/sub_story/game/peds/peds_140999230.h"
#include "americas/src/sub_story/game/audio/audio_140a11e10.h"
#include "americas/src/sub_story/game/camera/camera_140b286e0.h"
#include "americas/src/sub_story/game/camera/camera_140b28720.h"
#include "americas/src/sub_story/game/task/ai_140b28770.h"
#include "americas/src/sub_story/game/peds/peds_140b9d1d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144f21090.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

uint64_t sub_140b28410(struct s_140b28410_0 *a1, uint32_t a2, struct s_140b28570_0 *a3)
{
    uint32_t v1, v6, v7, v8, v10, v12;
    void *v2;
    uint64_t v3, v4, v9, v11, v13;
    struct s_140b28410_32 *v5;
    bool v14;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        for (;;) {
            v4 = ((fn_t)*(uint64_u *)(v2 + 8))(*(uint64_u *)v2, a2);
            if ((uint8_t)v4 != 0) {
                return v4;
            }
            v2 = v2 + 16;
            if ((uint64_t)v2 == v3) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 60) << 1)) = 0xffff;
    v4 = sub_144f21090(a3, 159);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return v4;
    }
    sub_140b28570(a3);
    v5 = *(ptr_u *)&g_1499ab1e0;
    v6 = ((uint64_t)a3 - v5->f0x0_64) / v5->f0x8_32;
    v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    v9 = v5->f0x20_64;
    v8 = v7 < 0xfffe0000 ? v7 + 0x20000 : (v6 & 0x1ffff) | 0x20000;
    v10 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
    v11 = v8 & 0x1ffff;
    v12 = v8 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v5->f0x28_64 + (v11 << 2)) = ((uint32_t)v9 & 0x1ffff) | v12;
        v13 = atomic_cas64((uint64_t)&v5->f0x20_64, v9, ((v9 & 0xffffffff00000000) | v11) + 0x100000000);
        v14 = v9 == v13;
        v4 = v14 ? v9 : v13;
        if (v9 != v13) {
            v9 = v4;
        } else {
            break;
        }
    }
    if (v5->f0x18_64 != 0) {
        return sub_140189080(v5, a3);
    }
    return v4;
}

void sub_140b28570(struct s_140b28570_0 *a1)
{
    void *v1, *v4;
    struct s_140b9dd30_0 *v2;
    struct s_140b28570_32 *v3;
    uint64_t v5, v6;

    v1 = (void *)a1->f0x2c8_64;
    if (v1 != NULL) {
        sub_140b286b0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24);
        a1->f0x2c8_64 = 0;
    }
    v2 = (struct s_140b9dd30_0 *)a1->f0x200_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_140b9dd30(v2);
        v3 = *(ptr_u *)&g_1499fee20;
        sub_1455060a0(v3, v2);
        if (v3->f0x18_64 != 0) {
            sub_140189080(v3, v2);
        }
    }
    sub_14093db40(a1);
    sub_140b286e0(a1);
    sub_140b28720(a1);
    v4 = (void *)a1->f0x2d0_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        VCALL(v4, 2)(v4);
    }
    a1->f0x2bc_32 = 0;
    v5 = a1->f0x2c0_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x2b8_32 = 0;
    a1->f0x2c0_64 = 0;
    a1->f0x274_32 = 0;
    v6 = a1->f0x278_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x270_32 = 0;
    a1->f0x278_64 = 0;
    a1->f0x23c_64 = 5;
    sub_140b28770((void *)a1 + 112); return;
}

void sub_140b286b0(void *a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)a1;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
        *(uint64_u *)a1 = 0;
    }
    return;
}
