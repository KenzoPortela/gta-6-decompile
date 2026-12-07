#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1447921c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140008c80.h"
#include "americas/src/sub_story/game/audio/audio_14000ed20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140034d40.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/system/system_1401ef610.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/task/ai_1404bf940.h"
#include "americas/src/sub_story/game/vfx/vfx_1404bfe40.h"
#include "americas/src/sub_story/game/frontend/frontend_140613db0.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414e8d20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ce10.h"
#include "americas/src/sub_story/game/audio/audio_144770b20.h"
#include "americas/src/sub_story/game/system/system_1447822d0.h"
#include "americas/src/sub_story/game/system/system_144782410.h"
#include "americas/src/sub_story/game/system/system_1447898e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144da60a0.h"
#include "americas/src/sub_story/game/physics/physics_144db7670.h"
#include "americas/src/sub_story/game/audio/audio_144dc9ca0.h"
#include "americas/src/sub_story/game/audio/audio_144dc9f90.h"
#include "americas/src/sub_story/game/task/ai_144dd5810.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"

int32_t sub_1447921c0(struct s_1447921c0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v2, v14, v22;
    uint64_t v3, v4, v6, v8, v10, v13, v15, v17;
    struct s_1447921c0_32 *v5, *v7;
    void *v9, *v18, *v19, *v20, *v21;
    int32_t v11, v12;
    int64_t v16;

    v1 = a1->f0x14_32;
    v2 = v1 & 0x7fff;
    if (v2 == 0) {
        return v1;
    }
    v3 = a3;
    if (!((a1->f0x8_64 >> (v3 & 0x3f)) & 1)) {
        return v1;
    }
    if (!((a1->f0x10_32 >> (a2 & 0x1f)) & 1)) {
        return v1;
    }
    v5 = (struct s_1447921c0_32 *)a1->f0x0_64;
    v4 = a2 | (v3 << 32);
    v6 = v2;
    v7 = v5;
    do {
        v8 = v6 >> 1;
        v9 = ((char *)((void *)v7)) + (v8 << 5);
        v10 = *(uint64_u *)(((char *)(v9)) + 24);
        v6 = v10 >= v4 ? v8 : ~v8 + v6;
        v7 = (struct s_1447921c0_32 *)(v10 < v4 ? (uint64_t)v9 + 32 : (uint64_t)v7);
    } while ((int64_t)v6 > 0);
    if ((uint64_t)v7 == (v2 << 5) + (uint64_t)v5 || v7->f0x18_64 != v4) {
        return v1;
    }
    v11 = v2 - 1;
    v12 = (uint32_t)(((uint64_t)v7 - (uint64_t)v5) >> 5);
    if (v11 != v12) {
        if (v11 <= v12) {
            v13 = v1;
            v14 = ((uint32_t)v13 & 0xffff8000) | ((uint32_t)(v13 - 1) & 0x7fff);
            a1->f0x14_32 = v14;
            return v14;
        }
        v15 = ((int64_t)v12 << 5) + 56;
        v16 = v12;
        do {
            v17 = a1->f0x0_64 + v15;
            *(uint128_t *)(v17 - 56) = *(uint128_t *)(v17 - 24);
            v18 = (void *)(v17 - 40);
            v19 = *(ptr_u *)v18;
            v20 = (void *)(v17 - 8);
            v21 = *(ptr_u *)v20;
            if (v19 != v21) {
                *(uint64_u *)v20 = 0;
                *(ptr_u *)v18 = v21;
                sub_144dd5ae0(v19);
            }
            v16 = v16 + 1;
            *(uint64_u *)(v17 - 32) = *(uint64_u *)v17;
            v22 = a1->f0x14_32;
            v15 = v15 + 32;
        } while (v16 < (int64_t)((uint64_t)(v22 & 0x7fff) - 1));
        v13 = v22;
    } else {
        sub_144dd5ae0(((void *)(*(uint64_u *)(((char *)((void *)v5)) + ((int64_t)v12 << 5) + 16))));
        v13 = a1->f0x14_32;
    }
    v14 = ((uint32_t)v13 & 0xffff8000) | ((uint32_t)(v13 - 1) & 0x7fff);
    a1->f0x14_32 = v14;
    return v14;
}

int8_t sub_144792310(struct s_144792310_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v3, v4, v6, v8;
    struct s_144792310_32 *v2, *v5;
    void *v7;
    uint32_t v9;

    v1 = (uint64_t)a1->f0x14_32 & 0x7fff;
    if (v1 == 0 || (a1->f0x8_8 & 2) == 0) {
        return 0;
    }
    if (!((a1->f0x10_32 >> (a2 & 0x1f)) & 1)) {
        return 0;
    }
    v3 = (uint64_t)a2 | 0x100000000;
    v2 = (struct s_144792310_32 *)a1->f0x0_64;
    v4 = v1;
    v5 = v2;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + (v6 << 5);
        v8 = *(uint64_u *)(((char *)(v7)) + 24);
        v4 = v8 >= v3 ? v6 : ~v6 + v4;
        v5 = (struct s_144792310_32 *)(v8 < v3 ? (uint64_t)v7 + 32 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 != (uint64_t)v2 + ((uint32_t)v1 << 5) && v5->f0x18_64 == v3) {
        v9 = v5->f0x0_32;
        *(uint32_u *)a3 = v9;
        return 1;
    }
    return 0;
}

void sub_144792390(struct s_144792390_0 *a1, void *a2)
{
    uint64_t v1, v3, v5, v7;
    struct s_144792390_32 *v2, *v4;
    void *v6;

    v1 = (uint64_t)a1->f0x14_32 & 0x7fff;
    if (v1 == 0) {
        return;
    }
    if ((a1->f0xa_8 & 2) == 0) {
        return;
    }
    if ((a1->f0x10_8 & 1) == 0) {
        return;
    }
    v2 = (struct s_144792390_32 *)a1->f0x0_64;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = ((char *)((void *)v4)) + (v5 << 5);
        v7 = *(uint64_u *)(((char *)(v6)) + 24);
        v3 = v7 > 0x118d965d1f ? v5 : ~v5 + v3;
        v4 = (struct s_144792390_32 *)(v7 < 0x118d965d20 ? (uint64_t)v6 + 32 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 5) && v4->f0x18_64 == 0x118d965d20) {
        *(uint64_u *)a2 = v4->f0x0_64;
    }
    return;
}

int8_t sub_144792410(struct s_144792410_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2, v4, v6, v8, v9;
    struct s_144792410_32 *v3, *v5;
    void *v7;

    v1 = (uint64_t)a1->f0x14_32 & 0x7fff;
    if (v1 == 0 || (a1->f0x8_8 & 8) == 0) {
        return 0;
    }
    if (!((a1->f0x10_32 >> (a2 & 0x1f)) & 1)) {
        return 0;
    }
    v2 = (uint64_t)a2 | 0x300000000;
    v3 = (struct s_144792410_32 *)a1->f0x0_64;
    v4 = v1;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + (v6 << 5);
        v8 = *(uint64_u *)(((char *)(v7)) + 24);
        v4 = v8 >= v2 ? v6 : ~v6 + v4;
        v5 = (struct s_144792410_32 *)(v8 < v2 ? (uint64_t)v7 + 32 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    v9 = (uint32_t)v1 << 5;
    if ((uint64_t)v5 != (uint64_t)v3 + v9 && v5->f0x18_64 == v2) {
        *(uint8_t *)a3 = v5->f0x0_8;
        return 1;
    }
    return 0;
}

int8_t sub_1447924a0(struct s_1447924a0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2, v4, v6, v8, v9;
    struct s_1447924a0_32 *v3, *v5;
    void *v7;

    v1 = (uint64_t)a1->f0x14_32 & 0x7fff;
    if (v1 == 0 || (a1->f0xa_8 & 0x10) == 0) {
        return 0;
    }
    if (!((a1->f0x10_32 >> (a2 & 0x1f)) & 1)) {
        return 0;
    }
    v2 = (uint64_t)a2 | 0x1400000000;
    v3 = (struct s_1447924a0_32 *)a1->f0x0_64;
    v4 = v1;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + (v6 << 5);
        v8 = *(uint64_u *)(((char *)(v7)) + 24);
        v4 = v8 >= v2 ? v6 : ~v6 + v4;
        v5 = (struct s_1447924a0_32 *)(v8 < v2 ? (uint64_t)v7 + 32 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 != (uint64_t)v3 + ((uint32_t)v1 << 5) && v5->f0x18_64 == v2) {
        v9 = v5->f0x0_64;
        *(uint64_u *)a3 = v9;
        return 1;
    }
    return 0;
}

int8_t sub_144792530(struct s_144792530_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2, v4, v6, v8, v9;
    struct s_144792530_32 *v3, *v5;
    void *v7;

    v1 = (uint64_t)a1->f0x14_32 & 0x7fff;
    if (v1 == 0 || (a1->f0xa_8 & 0x40) == 0) {
        return 0;
    }
    if (!((a1->f0x10_32 >> (a2 & 0x1f)) & 1)) {
        return 0;
    }
    v2 = (uint64_t)a2 | 0x1600000000;
    v3 = (struct s_144792530_32 *)a1->f0x0_64;
    v4 = v1;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + (v6 << 5);
        v8 = *(uint64_u *)(((char *)(v7)) + 24);
        v4 = v8 >= v2 ? v6 : ~v6 + v4;
        v5 = (struct s_144792530_32 *)(v8 < v2 ? (uint64_t)v7 + 32 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 != (uint64_t)v3 + ((uint32_t)v1 << 5) && v5->f0x18_64 == v2) {
        v9 = v5->f0x0_64;
        *(uint64_u *)a3 = v9;
        return 1;
    }
    return 0;
}

int8_t sub_1447925c0(struct s_1447925c0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2, v4, v6, v8, v9;
    struct s_1447925c0_32 *v3, *v5;
    void *v7;

    v1 = (uint64_t)a1->f0x14_32 & 0x7fff;
    if (v1 == 0 || (a1->f0x9_8 & 2) == 0) {
        return 0;
    }
    if (!((a1->f0x10_32 >> (a2 & 0x1f)) & 1)) {
        return 0;
    }
    v2 = (uint64_t)a2 | 0x900000000;
    v3 = (struct s_1447925c0_32 *)a1->f0x0_64;
    v4 = v1;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + (v6 << 5);
        v8 = *(uint64_u *)(((char *)(v7)) + 24);
        v4 = v8 >= v2 ? v6 : ~v6 + v4;
        v5 = (struct s_1447925c0_32 *)(v8 < v2 ? (uint64_t)v7 + 32 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    v9 = (uint32_t)v1 << 5;
    if ((uint64_t)v5 != (uint64_t)v3 + v9 && v5->f0x18_64 == v2) {
        *(uint128_t *)a3 = *(uint128_t *)v5;
        return 1;
    }
    return 0;
}

int8_t sub_144792650(struct s_144792650_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v6, v8;
    struct s_144792650_32 *v3, *v5;
    void *v7;

    v1 = (uint64_t)a1->f0x14_32 & 0x7fff;
    if (v1 == 0 || (a1->f0x9_8 & 4) == 0) {
        return (uint64_t)0 != 0;
    }
    if (!((a1->f0x10_32 >> (a2 & 0x1f)) & 1)) {
        return (uint64_t)0 != 0;
    }
    v2 = (uint64_t)a2 | 0xa00000000;
    v3 = (struct s_144792650_32 *)a1->f0x0_64;
    v4 = v1;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + (v6 << 5);
        v8 = *(uint64_u *)(((char *)(v7)) + 24);
        v4 = v8 >= v2 ? v6 : ~v6 + v4;
        v5 = (struct s_144792650_32 *)(v8 < v2 ? (uint64_t)v7 + 32 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if (__builtin_expect(!!((uint64_t)v5 != (uint64_t)v3 + ((uint32_t)v1 << 5) && v5->f0x18_64 == v2), 0)) {
        return v5 != NULL;
    }
    return (uint64_t)0 != 0;
}

int8_t sub_1447926d0(struct s_1447926d0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2, v4, v6, v8, v9;
    struct s_1447926d0_32 *v3, *v5;
    void *v7;

    v1 = (uint64_t)a1->f0x14_32 & 0x7fff;
    if (v1 == 0 || (a1->f0x9_8 & 8) == 0) {
        return 0;
    }
    if (!((a1->f0x10_32 >> (a2 & 0x1f)) & 1)) {
        return 0;
    }
    v2 = (uint64_t)a2 | 0xb00000000;
    v3 = (struct s_1447926d0_32 *)a1->f0x0_64;
    v4 = v1;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + (v6 << 5);
        v8 = *(uint64_u *)(((char *)(v7)) + 24);
        v4 = v8 >= v2 ? v6 : ~v6 + v4;
        v5 = (struct s_1447926d0_32 *)(v8 < v2 ? (uint64_t)v7 + 32 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    v9 = (uint32_t)v1 << 5;
    if ((uint64_t)v5 != (uint64_t)v3 + v9 && v5->f0x18_64 == v2) {
        *(uint128_t *)a3 = *(uint128_t *)v5;
        return 1;
    }
    return 0;
}

int8_t sub_144792760(struct s_144792760_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2, v4, v6, v8, v9;
    struct s_144792760_32 *v3, *v5;
    void *v7;

    v1 = (uint64_t)a1->f0x14_32 & 0x7fff;
    if (v1 == 0 || (a1->f0x9_8 & 0x10) == 0) {
        return 0;
    }
    if (!((a1->f0x10_32 >> (a2 & 0x1f)) & 1)) {
        return 0;
    }
    v2 = (uint64_t)a2 | 0xc00000000;
    v3 = (struct s_144792760_32 *)a1->f0x0_64;
    v4 = v1;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + (v6 << 5);
        v8 = *(uint64_u *)(((char *)(v7)) + 24);
        v4 = v8 >= v2 ? v6 : ~v6 + v4;
        v5 = (struct s_144792760_32 *)(v8 < v2 ? (uint64_t)v7 + 32 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    v9 = (uint32_t)v1 << 5;
    if ((uint64_t)v5 != (uint64_t)v3 + v9 && v5->f0x18_64 == v2) {
        *(uint128_t *)a3 = *(uint128_t *)v5;
        return 1;
    }
    return 0;
}

int8_t sub_1447927f0(struct s_1447927f0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2, v4, v6, v8;
    struct s_1447927f0_32 *v3, *v5;
    void *v7;
    uint32_t v9;

    v1 = (uint64_t)a1->f0x14_32 & 0x7fff;
    if (v1 == 0 || (a1->f0x9_8 & 0x40) == 0) {
        return 0;
    }
    if (!((a1->f0x10_32 >> (a2 & 0x1f)) & 1)) {
        return 0;
    }
    v2 = (uint64_t)a2 | 0xe00000000;
    v3 = (struct s_1447927f0_32 *)a1->f0x0_64;
    v4 = v1;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + (v6 << 5);
        v8 = *(uint64_u *)(((char *)(v7)) + 24);
        v4 = v8 >= v2 ? v6 : ~v6 + v4;
        v5 = (struct s_1447927f0_32 *)(v8 < v2 ? (uint64_t)v7 + 32 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 != (uint64_t)v3 + ((uint32_t)v1 << 5) && v5->f0x18_64 == v2) {
        v9 = v5->f0x0_32;
        *(uint32_u *)a3 = v9;
        return 1;
    }
    return 0;
}

int8_t sub_144792880(struct s_144792880_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2, v4, v6, v8, v9;
    struct s_144792880_32 *v3, *v5;
    void *v7;

    v1 = (uint64_t)a1->f0x14_32 & 0x7fff;
    if (__builtin_expect(!!(v1 == 0 || (int8_t)a1->f0x9_8 > -1), 0)) {
        return 0;
    }
    if (!((a1->f0x10_32 >> (a2 & 0x1f)) & 1)) {
        return 0;
    }
    v2 = (uint64_t)a2 | 0xf00000000;
    v3 = (struct s_144792880_32 *)a1->f0x0_64;
    v4 = v1;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + (v6 << 5);
        v8 = *(uint64_u *)(((char *)(v7)) + 24);
        v4 = v8 >= v2 ? v6 : ~v6 + v4;
        v5 = (struct s_144792880_32 *)(v8 < v2 ? (uint64_t)v7 + 32 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 != (uint64_t)v3 + ((uint32_t)v1 << 5) && v5->f0x18_64 == v2) {
        v9 = v5->f0x0_64;
        *(uint64_u *)a3 = v9;
        return 1;
    }
    return 0;
}

int8_t sub_144792910(struct s_144792910_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v3, v4, v6, v8;
    struct s_144792910_32 *v2, *v5;
    void *v7;
    uint32_t v9;

    v1 = (uint64_t)a1->f0x14_32 & 0x7fff;
    if (v1 == 0) {
        return 0;
    }
    if ((a1->f0xa_8 & 1) == 0) {
        return 0;
    }
    if (!((a1->f0x10_32 >> (a2 & 0x1f)) & 1)) {
        return 0;
    }
    v3 = (uint64_t)a2 | 0x1000000000;
    v2 = (struct s_144792910_32 *)a1->f0x0_64;
    v4 = v1;
    v5 = v2;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + (v6 << 5);
        v8 = *(uint64_u *)(((char *)(v7)) + 24);
        v4 = v8 >= v3 ? v6 : ~v6 + v4;
        v5 = (struct s_144792910_32 *)(v8 < v3 ? (uint64_t)v7 + 32 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 != (uint64_t)v2 + ((uint32_t)v1 << 5) && v5->f0x18_64 == v3) {
        v9 = v5->f0x0_32;
        *(uint32_u *)a3 = v9;
        return 1;
    }
    return 0;
}

void sub_144792990(struct s_144792990_0 *a1, struct s_144792990_1 *a2)
{
    uint64_t v1, v3, v5, v7, v11, v13;
    struct s_144792990_32 *v2, *v4;
    void *v6, *v12;
    struct s_144792990_33 *v8;
    uint16_t v9;
    uint32_t v10;

    v1 = (uint64_t)a1->f0x14_32 & 0x7fff;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        *(uint128_u *)a2 = 0;
        return;
    }
    if ((a1->f0xb_8 & 4) == 0) {
        *(uint128_u *)a2 = 0;
        return;
    }
    if ((int8_t)a1->f0x10_8 >= 0) {
        *(uint128_u *)a2 = 0;
        return;
    }
    v2 = (struct s_144792990_32 *)a1->f0x0_64;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = ((char *)((void *)v4)) + (v5 << 5);
        v7 = *(uint64_u *)(((char *)(v6)) + 24);
        v3 = v7 > 0x1abb289be6 ? v5 : ~v5 + v3;
        v4 = (struct s_144792990_32 *)(v7 < 0x1abb289be7 ? (uint64_t)v6 + 32 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 == (uint64_t)v2 + ((uint32_t)v1 << 5) || v4->f0x18_64 != 0x1abb289be7) {
        *(uint128_u *)a2 = 0;
        return;
    }
    v8 = (struct s_144792990_33 *)v4->f0x10_64;
    a2->f0x0_64 = (uint64_t)v8;
    v9 = v8->f0x10_16;
    v10 = v9 > 1 ? (uint32_t)v9 : 1;
    v11 = v9 + (uint64_t)(v9 == 0);
    v12 = (void *)(v8->f0x0_64 + 24);
    v13 = 0;
    while (*(uint64_u *)v12 == 0) {
        v13 = v13 + 1;
        if (v11 == v13) {
            a2->f0x8_32 = v10;
            *(uint128_u *)a2 = 0;
            return;
        }
        v12 = ((char *)(v12)) + 32;
    }
    a2->f0x8_32 = v13;
    if ((uint32_t)v13 < v9) {
        return;
    }
    *(uint128_u *)a2 = 0;
    return;
}

void sub_144792a70(struct s_140613dd0_0 *a1, uint32_t a2, void *a3, struct s_140613dd0_3 *a4)
{
    uint64_t local_8;

    local_8 = *(uint64_u *)a3;
    sub_140613dd0(a1, a2, ((struct s_140005030_32 *)(&local_8)), a4);
    return;
}

int8_t sub_144792a90(struct s_144792a90_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    struct s_144792a90_32 *v1;
    uint32_t v2;
    uint128_t local_28;

    if (a3 != 0) {
        if (__builtin_expect(!!(a4 != 0 && (int16_t)a1->f0x2a_16 <= -1), 1)) {
            local_28 = insert128((uint128_t)a3, a4, 32, 32);
            v1 = (struct s_144792a90_32 *)sub_14000ed20(((struct s_14000ed50_0 *)(a1)), (uint32_t)a2, 1, ((struct s_140005030_32 *)(&local_28)));
            if (v1 != NULL) {
                v2 = v1->f0x10_32;
                *(uint32_u *)a5 = v2;
                return 1;
            }
            a2 = (uint32_t)a2;
        }
    }
    v1 = (struct s_144792a90_32 *)sub_144e28fc0(((struct s_14003bdc0_0 *)(a1)), a2, 1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x10_32;
    *(uint32_u *)a5 = v2;
    return 1;
}

int8_t sub_144792b00(struct s_144792b00_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    struct s_144792b00_32 *v1;
    uint32_t v2;
    uint128_t local_28;

    if (a3 != 0) {
        if (__builtin_expect(!!(a4 != 0 && (int16_t)a1->f0x2a_16 <= -1), 1)) {
            local_28 = insert128((uint128_t)a3, a4, 32, 32);
            v1 = (struct s_144792b00_32 *)sub_14000ed20(((struct s_14000ed50_0 *)(a1)), (uint32_t)a2, 13, ((struct s_140005030_32 *)(&local_28)));
            if (v1 != NULL) {
                v2 = v1->f0xc_16;
                *(uint8_t *)a5 = (uint8_t)(v2 >> 13) & 1;
                return 1;
            }
            a2 = (uint32_t)a2;
        }
    }
    v1 = (struct s_144792b00_32 *)sub_144e28fc0(((struct s_14003bdc0_0 *)(a1)), a2, 2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0xc_16;
    *(uint8_t *)a5 = (uint8_t)(v2 >> 13) & 1;
    return 1;
}

int8_t sub_144792b70(struct s_144e28fc0_0 *a1, uint32_t a2, void *a3)
{
    struct s_144792b70_32 *v1;

    v1 = (struct s_144792b70_32 *)sub_144e28fc0(a1, a2, 3);
    if (v1 != NULL) {
        *(uint8_t *)a3 = (uint8_t)((uint32_t)v1->f0xc_16 >> 13) & 1;
    }
    return v1 != NULL;
}

int8_t sub_144792ba0(struct s_144792ba0_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    struct s_144792ba0_32 *v1;
    uint32_t v2;
    uint128_t local_28;

    if (a3 != 0) {
        if (__builtin_expect(!!(a4 != 0 && (int16_t)a1->f0x2a_16 <= -1), 1)) {
            local_28 = insert128((uint128_t)a3, a4, 32, 32);
            v1 = (struct s_144792ba0_32 *)sub_14000ed20(((struct s_14000ed50_0 *)(a1)), (uint32_t)a2, 3, ((struct s_140005030_32 *)(&local_28)));
            if (v1 != NULL) {
                v2 = v1->f0xc_16;
                *(uint8_t *)a5 = (uint8_t)(v2 >> 13) & 1;
                return 1;
            }
            a2 = (uint32_t)a2;
        }
    }
    v1 = (struct s_144792ba0_32 *)sub_144e28fc0(((struct s_14003bdc0_0 *)(a1)), a2, 2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0xc_16;
    *(uint8_t *)a5 = (uint8_t)(v2 >> 13) & 1;
    return 1;
}

int8_t sub_144792c10(struct s_144792c10_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    struct s_144792c10_32 *v1;
    uint64_t v2;
    uint128_t local_28;

    if (a3 != 0) {
        if (__builtin_expect(!!(a4 != 0 && (int16_t)a1->f0x2a_16 <= -1), 1)) {
            local_28 = insert128((uint128_t)a3, a4, 32, 32);
            v1 = (struct s_144792c10_32 *)sub_14000ed20(((struct s_14000ed50_0 *)(a1)), (uint32_t)a2, 20, ((struct s_140005030_32 *)(&local_28)));
            if (v1 != NULL) {
                v2 = v1->f0x10_64;
                *(uint64_u *)a5 = v2;
                return 1;
            }
            a2 = (uint32_t)a2;
        }
    }
    v1 = (struct s_144792c10_32 *)sub_144e28fc0(((struct s_14003bdc0_0 *)(a1)), a2, 20);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x10_64;
    *(uint64_u *)a5 = v2;
    return 1;
}

int8_t sub_144792c80(struct s_144792c80_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    struct s_144792c80_32 *v1;
    uint32_t v2;
    uint128_t local_28;

    if (a3 != 0) {
        if (__builtin_expect(!!(a4 != 0 && (int16_t)a1->f0x2a_16 <= -1), 1)) {
            local_28 = insert128((uint128_t)a3, a4, 32, 32);
            v1 = (struct s_144792c80_32 *)sub_14000ed20(((struct s_14000ed50_0 *)(a1)), (uint32_t)a2, 5, ((struct s_140005030_32 *)(&local_28)));
            if (v1 != NULL) {
                v2 = v1->f0x10_32;
                *(uint32_u *)a5 = v2;
                return 1;
            }
            a2 = (uint32_t)a2;
        }
    }
    v1 = (struct s_144792c80_32 *)sub_144e28fc0(((struct s_14003bdc0_0 *)(a1)), a2, 5);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x10_32;
    *(uint32_u *)a5 = v2;
    return 1;
}

int8_t sub_144792cf0(struct s_144792cf0_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    struct s_144792cf0_32 *v1;
    uint64_t v2;
    uint128_t local_28;

    if (a3 != 0) {
        if (__builtin_expect(!!(a4 != 0 && (int16_t)a1->f0x2a_16 <= -1), 1)) {
            local_28 = insert128((uint128_t)a3, a4, 32, 32);
            v1 = (struct s_144792cf0_32 *)sub_14000ed20(((struct s_14000ed50_0 *)(a1)), (uint32_t)a2, 26, ((struct s_140005030_32 *)(&local_28)));
            if (v1 != NULL) {
                v2 = v1->f0x28_64;
                *(uint64_u *)a5 = v2;
                return 1;
            }
            a2 = (uint32_t)a2;
        }
    }
    v1 = (struct s_144792cf0_32 *)sub_144e28fc0(((struct s_14003bdc0_0 *)(a1)), a2, 26);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x28_64;
    *(uint64_u *)a5 = v2;
    return 1;
}

int8_t sub_144792d60(struct s_144e28fc0_0 *a1, uint32_t a2)
{
    bool v1;

    v1 = sub_144e28fc0(a1, a2, 10) != 0;
    return v1;
}

int8_t sub_144792d80(struct s_144792d80_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1;
    uint128_t local_28;

    if (a3 != 0) {
        if (__builtin_expect(!!(a4 != 0 && (int16_t)a1->f0x2a_16 <= -1), 1)) {
            local_28 = insert128((uint128_t)a3, a4, 32, 32);
            v1 = ((uint64_t)(sub_14000ed20(((struct s_14000ed50_0 *)(a1)), (uint32_t)a2, 12, ((struct s_140005030_32 *)(&local_28)))));
            if (v1 != 0) {
                *(uint128_t *)a5 = *(uint128_u *)(v1 + 16);
                return 1;
            }
            a2 = (uint32_t)a2;
        }
    }
    v1 = ((uint64_t)(sub_144e28fc0(((struct s_14003bdc0_0 *)(a1)), a2, 12)));
    if (v1 == 0) {
        return 0;
    }
    *(uint128_t *)a5 = *(uint128_u *)(v1 + 16);
    return 1;
}

struct s_140088c80_1 *class_146675ad0::vf2(struct s_140088c80_1 *a2, struct s_140088c80_2 *a3, void *a4)
{
    sub_144793090(this, a2, a3, a4);
    return a2;
}

struct s_140088c80_1 *class_146675ad0::vf3(struct s_140088c80_1 *a2, struct s_144789bb0_1 *a3, void *a4)
{
    sub_144792e30(this, a2, a3, a4);
    return a2;
}

void sub_144792e30(struct class_146675ad0 *a1, struct s_144792e30_1 *a2, struct s_144792e30_2 *a3, void *a4)
{
    uint64_t r15;
    uint64_t v1, v3, v9, v10, v12, v13, v16, v17, v18, v19, v20;
    uint32_t v2, v6, v7, v8, v15, v21;
    struct s_144792e30_32 *v4;
    void *v5, *v14;
    struct s_144792e30_33 *v11;
    bool v22;
    float v23, v24;
    uint32_t local_7c;
    uint64_t local_78;
    uint8_t local_6c[4];
    uint8_t local_68[4];
    uint8_t local_64[4];
    uint8_t local_60[34];

    a2->f0x0_8 = 1;
    a2->f0x4_32 = 0x3f800000;
    *(uint8_t *)a4 = 1;
    if (a3->f0xf_8 != 26) {
        return;
    }
    if (a3->f0x8_32 != 0x687ad00d) {
        return;
    }
    sub_144789c30(a3, &local_78, local_64, local_68, ((uint64_t)(&local_7c)), ((uint64_t)(local_6c)));
    v1 = a1->f0x38_64;
    if (v1 != 0) {
        sub_144da60a0(((struct s_144cd75c0_0 *)(local_60)), ((void *)(v1 + 24)), 26, 0x687ad00d);
        v2 = local_7c;
        v3 = local_78;
        while (*(uint8_t *)&local_60[33] == 0) {
            v4 = ((struct s_140088c80_32 *)(*(ptr_u *)&local_60[8]));
            if (v4->f0xf_8 == 26) {
                r15 = v4->f0x10_32;
            }
            if ((uint32_t)r15 == v2 && v4->f0x28_64 == v3) {
                return;
            }
            sub_144db7670(((struct s_144cd75c0_0 *)(local_60)));
        }
    }
    sub_140008c80(((struct s_1400525e0_35 *)(local_78)), ((struct s_140008c80_1 *)(local_60)));
    v5 = (void *)a1->f0x30_64;
    v6 = a1->f0x28_32 << 4;
    if (v6 == 0) {
        v7 = 0;
    } else {
        v7 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v7 >> 4) * 144 + (v7 & 0xf)))) break;
            v8 = v7 + 1;
            if (v6 == v8) {
                v7 = v6;
                break;
            }
            v7 = v8;
        }
    }
    v9 = (uint64_t)v6 * 9;
    v10 = (uint64_t)(v7 >> 4) * 144 + ((uint64_t)(v7 & 0xf) << 3);
    if (v10 == v9) {
        return;
    }
    v11 = ((struct s_140072420_39 *)(*(ptr_u *)&local_60[8]));
    v12 = v9 + 16;
    v13 = v10 + 16;
    for (;;) {
        v14 = ((char *)(v5)) + v13;
        v15 = *(uint32_u *)v14;
        if (v11 != NULL) {
            v16 = v11->f0x8_64;
            v17 = v16 != 1 ? v16 + (uint64_t)&v11->f0x8_64 : 0;
            v18 = (uint64_t)v11->f0x4_32 & 0x7fffffff;
            if (v18 != 0) {
                v19 = v18 << 2;
                v20 = 0;
                do {
                    if (*(uint32_u *)(v17 + v20) == v15) goto break_144793033;
                    v20 = v20 + 4;
                } while (v19 != v20);
            }
        }
        if (v15 == 0x2c7fd7de) break;
        if (v7 == v6) {
            v21 = v6;
            goto continue_b32;
        }
        v21 = v7 + 1;
        for (;;) {
            v22 = v21 == v6;
            if (v21 >= v6) {
                if (v22) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v21 >> 4) * 144 + (v21 & 0xf)))) goto continue_b32;
            v21 = v21 + 1;
        }
        v21 = v6;
    continue_b32:
        v13 = (uint64_t)(v21 >> 4) * 144 + ((uint64_t)(v21 & 0xf) << 3) + 16;
        if (v13 == v12) {
            return;
        }
        v7 = v21;
    }
break_144793033:
    v23 = *(float_u *)(((char *)(v14)) + 4);
    v24 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v23 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v23)), 0, 32)));
    a2->f0x4_f32 = v24;
    a2->f0x0_8 = v24 > 1.1920929e-7f;
    return;
}

void sub_144793090(struct class_146675ad0 *a1, struct s_144793090_1 *a2, struct s_144793090_2 *a3, void *a4)
{
    uint64_t r15;
    uint64_t v1, v3, v9, v10, v12, v13, v16, v17, v18, v19, v20;
    uint32_t v2, v6, v7, v8, v15, v21;
    struct s_144793090_32 *v4;
    void *v5, *v14;
    struct s_144793090_33 *v11;
    bool v22;
    float v23, v24;
    uint32_t local_7c;
    uint64_t local_78;
    uint8_t local_6c[4];
    uint8_t local_68[4];
    uint8_t local_64[4];
    uint8_t local_60[34];

    a2->f0x0_8 = 1;
    a2->f0x4_32 = 0x3f800000;
    *(uint8_t *)a4 = 1;
    if (a3->f0x1c_8 != 26) {
        return;
    }
    if (a3->f0x18_32 != 0x687ad00d) {
        return;
    }
    sub_144789e00(*(uint64_u *)a3->f0x8_64, a3->f0x10_32, &local_78, local_64, ((uint64_t)(local_68)), ((uint64_t)(&local_7c)), ((uint64_t)(local_6c)));
    v1 = a1->f0x38_64;
    if (v1 != 0) {
        sub_144da60a0(((struct s_144cd75c0_0 *)(local_60)), ((void *)(v1 + 24)), 26, 0x687ad00d);
        v2 = local_7c;
        v3 = local_78;
        while (*(uint8_t *)&local_60[33] == 0) {
            v4 = ((struct s_140088c80_32 *)(*(ptr_u *)&local_60[8]));
            if (v4->f0xf_8 == 26) {
                r15 = v4->f0x10_32;
            }
            if ((uint32_t)r15 == v2 && v4->f0x28_64 == v3) {
                return;
            }
            sub_144db7670(((struct s_144cd75c0_0 *)(local_60)));
        }
    }
    sub_140008c80(((struct s_1400525e0_35 *)(local_78)), ((struct s_140008c80_1 *)(local_60)));
    v5 = (void *)a1->f0x30_64;
    v6 = a1->f0x28_32 << 4;
    if (v6 == 0) {
        v7 = 0;
    } else {
        v7 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v7 >> 4) * 144 + (v7 & 0xf)))) break;
            v8 = v7 + 1;
            if (v6 == v8) {
                v7 = v6;
                break;
            }
            v7 = v8;
        }
    }
    v9 = (uint64_t)v6 * 9;
    v10 = (uint64_t)(v7 >> 4) * 144 + ((uint64_t)(v7 & 0xf) << 3);
    if (v10 == v9) {
        return;
    }
    v11 = ((struct s_140072420_39 *)(*(ptr_u *)&local_60[8]));
    v12 = v9 + 16;
    v13 = v10 + 16;
    for (;;) {
        v14 = ((char *)(v5)) + v13;
        v15 = *(uint32_u *)v14;
        if (v11 != NULL) {
            v16 = v11->f0x8_64;
            v17 = v16 != 1 ? v16 + (uint64_t)&v11->f0x8_64 : 0;
            v18 = (uint64_t)v11->f0x4_32 & 0x7fffffff;
            if (v18 != 0) {
                v19 = v18 << 2;
                v20 = 0;
                do {
                    if (*(uint32_u *)(v17 + v20) == v15) goto break_14479329d;
                    v20 = v20 + 4;
                } while (v19 != v20);
            }
        }
        if (v15 == 0x2c7fd7de) break;
        if (v7 == v6) {
            v21 = v6;
            goto continue_b32;
        }
        v21 = v7 + 1;
        for (;;) {
            v22 = v21 == v6;
            if (v21 >= v6) {
                if (v22) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v21 >> 4) * 144 + (v21 & 0xf)))) goto continue_b32;
            v21 = v21 + 1;
        }
        v21 = v6;
    continue_b32:
        v13 = (uint64_t)(v21 >> 4) * 144 + ((uint64_t)(v21 & 0xf) << 3) + 16;
        if (v13 == v12) {
            return;
        }
        v7 = v21;
    }
break_14479329d:
    v23 = *(float_u *)(((char *)(v14)) + 4);
    v24 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v23 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v23)), 0, 32)));
    a2->f0x4_f32 = v24;
    a2->f0x0_8 = v24 > 1.1920929e-7f;
    return;
}

void sub_1447932f0(struct s_1447932f0_0 *a1, uint32_t a2, float a3)
{
    int32_t v1, v3, v5, v6, v9, v10, v11, v12, v18, v19;
    void *v2, *v7, *v15, *v22;
    uint128_t v4, v8;
    uint64_t v13, v14, v17, v20, v21, v23;
    float v16;
    uint32_t local_44;
    uint8_t local_40[17];

    local_44 = a2;
    v1 = a1->f0x28_32;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = (void *)a1->f0x30_64;
        v3 = v1 - 1;
        v4 = (uint8_t)a2 & 0x7f;
        v5 = a2 >> 7;
        for (;;) {
            v6 = v5 & v3;
            v7 = ((char *)(v2)) + (uint64_t)v6 * 144;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = (uint16_t)v9;
                do {
                    v11 = ctz32(v10);
                    if (*(uint32_u *)(((char *)(v7)) + ((uint64_t)v11 << 3) + 16) != a2) goto continue_144793367;
                    if ((v11 | (v6 << 4)) == -1) goto break_b11;
                    sub_144793480(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 40)), ((struct s_1400155c0_1 *)(local_40)), &local_44);
                    v12 = *(uint32_u *)&local_40[12];
                    v13 = v12 & 0xf;
                    v14 = v12 >> 4;
                    if (*(uint8_t *)&local_40[16] == 0) {
                        v15 = *(ptr_u *)local_40;
                        v16 = *(float_u *)(((char *)(v15)) + v14 * 144 + (v13 << 3) + 20);
                    } else {
                        v15 = *(ptr_u *)local_40;
                        v17 = v14 * 144 + (uint64_t)v15 + (v13 << 3);
                        *(uint32_u *)(v17 + 16) = a2;
                        *(uint32_u *)(v17 + 20) = 0;
                        v16 = 0.0f;
                    }
                    *(float_u *)(((char *)(v15)) + v14 * 144 + (v13 << 3) + 20) = v16 + a3;
                    return;
                continue_144793367:
                    v18 = (v10 - 1) & v10;
                    v10 = v18;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
    }
break_b11:
    sub_144793480(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 40)), ((struct s_1400155c0_1 *)(local_40)), &local_44);
    v19 = *(uint32_u *)&local_40[12];
    v20 = v19 & 0xf;
    v21 = v19 >> 4;
    if (*(uint8_t *)&local_40[16] == 0) {
        v22 = *(ptr_u *)local_40;
    } else {
        v22 = *(ptr_u *)local_40;
        v23 = v21 * 144 + (uint64_t)v22 + (v20 << 3);
        *(uint32_u *)(v23 + 16) = a2;
        *(uint32_u *)(v23 + 20) = 0;
    }
    *(float_u *)(((char *)(v22)) + v21 * 144 + (v20 << 3) + 20) = a3;
    return;
}

void sub_144793480(struct s_144793480_0 *a1, struct s_144793480_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v25, v26, v27, v28, v43, v45, v49;
    void *v2, *v9, *v24, *v39, *v41, *v44, *v47;
    uint8_t v7;
    uint128_t v10, v48;
    uint64_t v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v40, v42, v46, v50;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = *(uint32_u *)a3;
            v6 = v1 - 1;
            v7 = (uint8_t)v5 & 0x7f;
            v8 = (v5 >> 7) & v6;
            for (;;) {
                v9 = ((char *)(v2)) + (uint64_t)v8 * 144;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(((char *)(v9)) + ((uint64_t)v13 << 3) + 16) != v5) goto continue_14479351a;
                        v14 = v1 << 4;
                        v15 = v13 | (v8 << 4);
                        if (v15 == v14) {
                            v16 = v14;
                        } else {
                            v17 = v15;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v17 >> 4) * 144 + (v17 & 0xf)))) {
                                    v16 = v17;
                                    goto L_b30;
                                }
                                v18 = v17 + 1;
                                v17 = v18;
                            } while (v14 != v17);
                            v16 = v14;
                        }
                    L_b30:
                        a2->f0x8_32 = v14;
                        a2->f0xc_32 = v16;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_14479351a:
                        v19 = (v12 - 1) & v12;
                        v12 = v19;
                    } while (v12 != 0);
                }
                v20 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v20 != 0) break;
                v8 = (v8 + 1) & v6;
            }
            v21 = a1->f0x4_32;
            if (v21 != v1 * 1392 / 100) {
                v22 = ctz32(v20);
                *(uint8_t *)(((char *)(v9)) + v22) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v23 = (v8 << 4) | v22;
                v25 = a1->f0x0_32 << 4;
                v24 = (void *)a1->f0x8_64;
                if (v23 == v25) {
                    v26 = v23;
                } else {
                    v26 = v23;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v24)) + (uint64_t)(v26 >> 4) * 144 + (v26 & 0xf)))) break;
                        v27 = v26 + 1;
                        if (v25 == v27) {
                            v26 = v25;
                            break;
                        }
                        v26 = v27;
                    }
                }
                a2->f0x0_64 = (uint64_t)v24;
                a2->f0x8_32 = v25;
                a2->f0xc_32 = v26;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v21;
            v4 = v1;
        }
        v28 = v3 << 1;
        v29 = mulhi_u64((uint64_t)(v28 < 17 ? 16 : v28) * 100 + 86, 0x2f149902f149903) - 1;
        v30 = (v29 >> 1) | v29;
        v31 = (v30 >> 2) | v30;
        v32 = (v31 >> 4) | v31;
        v33 = (v32 >> 8) | v32;
        v34 = ((v33 >> 16) | v33) + 1;
        v35 = (v34 & 0xfffffffffffffff0) * 9;
        v36 = sub_144d9c140(16, v35);
        a1->f0x8_64 = v36;
        a1->f0x0_32 = (uint32_t)(v34 >> 4);
        v37 = 0;
        do {
            *(uint64_u *)(v36 + v37) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v36 + v37))) + 8) = 0x8080808080808080;
            v37 = v37 + 144;
        } while (v35 != v37);
        if (v4 != 0) {
            v38 = (uint64_t)v4 * 144 + (uint64_t)v2;
            v39 = v2;
            do {
                v40 = 0;
                do {
                    v41 = ((char *)(v39)) + v40;
                    if (sub_overflow_s8(0, *(uint8_t *)v41)) goto continue_b20;
                    v42 = (uint64_t)v39 + (v40 << 3) + 16;
                    v43 = *(uint32_u *)v42;
                    v45 = a1->f0x0_32 - 1;
                    v44 = (void *)a1->f0x8_64;
                    v46 = (v43 >> 7) & v45;
                    for (;;) {
                        v47 = ((char *)(v44)) + v46 * 144;
                        v48 = *(uint128_t *)v47;
                        v49 = movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0));
                        if (v49 != 0) break;
                        v46 = ((uint32_t)v46 + 1) & v45;
                    }
                    v50 = ctz32(v49);
                    *(uint8_t *)(((char *)(v47)) + v50) = (uint8_t)v43 & 0x7f;
                    *(uint64_u *)(((char *)(v47)) + (v50 << 3) + 16) = *(uint64_u *)v42;
                    *(uint8_t *)v41 = 128;
                continue_b20:
                    v40 = v40 + 1;
                } while (v40 != 16);
                v39 = ((char *)(v39)) + 144;
            } while ((uint64_t)v39 != v38);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return;
}

int8_t sub_144793750(struct s_144793750_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v6, v9, v10, v11, v12, v13, v14, v15, v21, v22, v23, v26, v31, v32, v34, v36;
    void *v2, *v7, *v19, *v29;
    uint128_t v4, v8, v20, v30;
    uint64_t v16, v17, v18, v24, v25, v27, v28, v33, v35;

    v1 = a1->f0x28_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1->f0x30_64;
    v3 = v1 - 1;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 144;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v9 != 0), 0)) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(((char *)(v7)) + ((uint64_t)v11 << 3) + 16) != a2) goto continue_1447937b6;
                v12 = (v6 << 4) | v11;
                if (__builtin_expect(!!(v12 == -1), 1)) {
                    return 0;
                }
                v13 = v12 >> 4;
                v14 = v13;
                v15 = v11 & 0xf;
                v16 = v1;
                for (;;) {
                    v17 = v13;
                    v18 = v17 * 144;
                    v19 = ((char *)(v2)) + v18;
                    v20 = *(uint128_t *)v19;
                    v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                    v22 = v21 == 0 ? 16 : ctz32(v21);
                    if (__builtin_expect(!!(v13 != v14), 1)) {
                        if (v22 == 0) break;
                        v23 = v16 + 0x1ffffff;
                        v24 = 0;
                        for (;;) {
                            v25 = (uint64_t)v19 + (v24 << 3) + 16;
                            v26 = (*(uint32_u *)v25 >> 7) & v23;
                            if ((v14 < v26 ? (uint32_t)v16 : 0) + (v14 - v26) <= (v13 < v26 ? (uint32_t)v16 : 0) + (v13 - v26)) break;
                            v24 = v24 + 1;
                            if (v22 == v24) {
                                v27 = v22;
                                goto L_b23;
                            }
                        }
                        v28 = v15;
                        v29 = ((char *)(v2)) + (uint64_t)v14 * 144;
                        *(uint8_t *)(((char *)(v29)) + v28) = *(uint8_t *)(((char *)(v19)) + v24);
                        *(uint64_u *)(((char *)(v29)) + (v28 << 3) + 16) = *(uint64_u *)v25;
                        v2 = (void *)a1->f0x30_64;
                        v19 = ((char *)(v2)) + v18;
                        v30 = *(uint128_t *)v19;
                        v31 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                        v27 = v31 == 0 ? 16 : ctz32(v31);
                    } else {
                        v27 = v22;
                        v24 = v15;
                    }
                    v32 = v27 - 1;
                    if (v32 != (uint32_t)v24) {
                        v33 = (uint32_t)v24;
                        *(uint8_t *)(((char *)(v19)) + v33) = *(uint8_t *)(((char *)(v19)) + v32);
                        *(uint64_u *)(((char *)(v19)) + (v33 << 3) + 16) = *(uint64_u *)(((char *)(v19)) + ((uint64_t)v32 << 3) + 16);
                        v2 = (void *)a1->f0x30_64;
                        v14 = v17;
                        v15 = v32;
                    } else {
                        v14 = v17;
                        v15 = v24;
                    }
                L_b23:
                    if ((uint32_t)v27 != 16) break;
                    v34 = a1->f0x28_32;
                    v13 = (v13 + 1) & (v34 - 1);
                    v16 = v34;
                }
                v35 = (uint64_t)v14 * 144 + (uint64_t)v2;
                *(uint8_t *)(v15 + v35) = 128;
                a1->f0x2c_32 = a1->f0x2c_32 - 1;
                return 1;
            continue_1447937b6:
                v36 = (v10 - 1) & v10;
                v10 = v36;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0;
}

int8_t sub_144793940(struct s_144793950_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    return sub_144793950(a1, a2, a3, a4);
}

int8_t sub_144793950(struct s_144793950_0 *a1, uint32_t a2, uint64_t a3, void *a4)
{
    uint8_t v1;
    uint64_t v2;
    uint32_t v3;
    void *v4;
    uint8_t local_48[32];

    v1 = a1->f0x18_8;
    if (__builtin_expect(!!((v1 & 4) != 0), 1)) {
        sub_144dc9d50(((struct s_140034d40_0 *)(a1->f0x10_64)), ((struct s_144dc9d50_1 *)(local_48)), a2, 14);
        v2 = (uint64_t)local_48;
        v3 = a3;
    } else {
        if ((v1 & 8) == 0) {
            return sub_1447939e0(a1, a2, a3, a4);
        }
        sub_144770b20(((struct s_144dc9dc0_0 *)(a1->f0x10_64)), ((struct s_144dc9d50_1 *)(local_48)), a2, 14);
        v2 = (uint64_t)local_48;
        v3 = a3;
    }
    v4 = *(ptr_u *)v2;
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        a3 = v3;
        return sub_1447939e0(a1, a2, a3, a4);
    }
    sub_140019da0(*(uint32_u *)v4, a4);
    return 1;
}

int8_t sub_1447939e0(struct s_1447939e0_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct s_1447939e0_32 *v1;
    uint32_t v2, v3, v9;
    bool v4;
    uint8_t v5, v6, v7;
    struct s_1447939e0_33 *v8;
    uint128_t local_38;

    if ((a1->f0x18_8 & 2) == 0) {
        return 0;
    }
    v1 = (struct s_1447939e0_32 *)sub_144dc9f90(((struct s_140473000_2 *)(a1->f0x0_64)));
    v2 = a1->f0x1c_32;
    v3 = a1->f0x20_32;
    v4 = v2 != 0;
    v5 = v3 != 0;
    v6 = (int16_t)v1->f0x2a_16 < 0;
    if (__builtin_expect(!!(a3 != 2), 1)) {
        v7 = v4 & v5 & v6;
        if (a3 == 1) {
            if (v7 == 0) {
                return 0;
            }
        } else if (a3 == 0 && v7 == 0) goto L_b9;
        local_38 = insert128((uint128_t)v2, v3, 32, 32);
        v8 = (struct s_1447939e0_33 *)sub_14000ed20(((struct s_14000ed50_0 *)(v1)), a2, 14, ((struct s_140005030_32 *)(&local_38)));
        if (v8 != NULL) {
            v9 = v8->f0x10_32;
            *(uint32_u *)a4 = v9;
            return 1;
        }
    }
L_b9:
    v8 = (struct s_1447939e0_33 *)sub_144e28fc0(((struct s_14003bdc0_0 *)(v1)), a2, 14);
    if (v8 != NULL) {
        v9 = v8->f0x10_32;
        *(uint32_u *)a4 = v9;
        return 1;
    }
    return 0;
}

void sub_144793aa0(struct s_1447822d0_0 *a1, uint32_t a2, uint8_t a3)
{
    sub_1447822d0(a1, a2, a3); return;
}

void sub_144793ab0(struct s_144782410_0 *a1, uint32_t a2, uint32_t a3)
{
    sub_144782410(a1, a2, a3); return;
}

int32_t sub_144793ac0(struct s_1447921c0_0 *a1, uint32_t a2, uint8_t a3)
{
    return sub_1447921c0(a1, a2, a3);
}
