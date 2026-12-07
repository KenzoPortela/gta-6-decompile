#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9f130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400546e0.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140204900.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/peds/peds_1407fe850.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f998c0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/task/ai_1452ef740.h"
#include "americas/src/sub_story/game/audio/audio_1454639c0.h"

uint64_t class_1463de210__vf16(void)
{
    sub_1454639c0();
    sub_140a9f150(*(uint64_u *)&g_14875b5a0);
    return sub_140a9f210();
}

void sub_140a9f150(struct s_140a9f150_0 *a1)
{
    uint32_t v1, v3, v6, v7;
    void *v2, *v8;
    uint64_t v4;
    struct s_140a9f150_32 *v5;

    if (__builtin_expect(!!(a1->f0x568_32 == 0), 1)) {
        return;
    }
    v1 = a1->f0x564_32;
    v2 = (void *)a1 + (int64_t)(int32_t)(v1 != 7 ? v1 + 1 : 0) * 160;
    if ((*(uint32_u *)(v2 + 120) & 0xfffffffe) != 4) {
        return;
    }
    v3 = *(uint32_u *)(v2 + 108);
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        return;
    }
    v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
    if (v5 == NULL) {
        return;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    if (((v6 >> 17) & 0x3ff) == v3 >> 22) {
        v7 = v5->f0x30_32;
        if ((v6 & v7) == v7) {
            v8 = (void *)v5->f0x0_64;
            if (v8 != NULL) {
                sub_1452ef740(v8 + (uint32_t)v4 * v5->f0x8_32, *(uint64_u *)&g_1498e6418 | *(uint64_u *)&g_1498e6410); return;
            }
        }
    }
    return;
}

uint64_t sub_140a9f210(void)
{
    void *v1, *v9, *v10;
    struct s_140a9f210_32 *v2;
    uint32_t v3, v5, v6, v7, v8;
    struct s_140a9f210_33 *v4;

    v1 = *(ptr_u *)&g_14a02d000;
    if (__builtin_expect(!!(*(uint32_u *)v1 == 0), 1)) {
        return (uint64_t)v1;
    }
    v2 = *(ptr_u *)&g_14ab56e38;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    sub_1452ef740(v2, 0);
    v3 = v2->f0x9c_32;
    v4 = (struct s_140a9f210_33 *)sub_144f99da0(v3);
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        v5 = v3;
    } else {
        do {
            if (v4->f0x30_8 == 3) {
                sub_1452ef740(v4, 0);
            }
            v4 = (struct s_140a9f210_33 *)sub_144f99dc0(v4->f0x9c_32);
        } while (v4 != NULL);
        v5 = v2->f0x9c_32;
    }
    v1 = (void *)sub_145226dc0(v5);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v6 = *(uint32_u *)(v1 + 1632);
    if (v6 == 0x1ffff) {
        return (uint64_t)v1;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v7 = v6 & 0x1ffff;
    v8 = *(uint32_u *)(*(uint64_u *)(v1 + 40) + ((uint64_t)v7 << 2));
    if ((~v8 & *(uint32_u *)(v1 + 48)) != 0 || (v8 & 0x7fe0000) != (v6 & 0xfffe0000)) {
        return (uint64_t)v1;
    }
    v9 = *(ptr_u *)v1;
    if (v9 == NULL) {
        return (uint64_t)v1;
    }
    v10 = v9 + v7 * *(uint32_u *)(v1 + 8);
    sub_1452ef740(v10, 0);
    v1 = (void *)sub_144f99da0(*(uint32_u *)(v10 + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    do {
        if (*(uint8_t *)(v1 + 48) == 3) {
            sub_1452ef740(v1, 0);
        }
        v1 = (void *)sub_144f99dc0(*(uint32_u *)(v1 + 156));
    } while (v1 != NULL);
    return (uint64_t)v1;
}
