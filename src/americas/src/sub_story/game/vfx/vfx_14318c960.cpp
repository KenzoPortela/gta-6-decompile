#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14318c960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140094770.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1dd0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/camera/camera_140117740.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5ac0.h"
#include "americas/src/sub_story/game/audio/audio_14043b710.h"
#include "americas/src/sub_story/game/audio/audio_1404f84d0.h"
#include "americas/src/sub_story/game/animation/animation_1405e7fe0.h"
#include "americas/src/sub_story/game/frontend/frontend_14067ad80.h"
#include "americas/src/sub_story/game/frontend/frontend_14067afb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14067b160.h"
#include "americas/src/sub_story/game/script/script_140890530.h"
#include "americas/src/sub_story/game/stats/stats_140f7bd90.h"
#include "americas/src/sub_story/game/system/system_141e88420.h"
#include "americas/src/sub_story/game/animation/animation_1431813d0.h"
#include "americas/src/sub_story/game/physics/physics_143181440.h"
#include "americas/src/sub_story/game/peds/peds_14398ec40.h"
#include "americas/src/sub_story/game/peds/peds_14398ed10.h"
#include "americas/src/sub_story/game/peds/peds_14398ed90.h"
#include "americas/src/sub_story/game/peds/peds_14398ee10.h"
#include "americas/src/sub_story/game/peds/peds_143990ed0.h"
#include "americas/src/sub_story/game/vfx/vfx_143ef73f0.h"
#include "americas/src/sub_story/game/physics/physics_144e688c0.h"
#include "americas/src/sub_story/game/audio/audio_144ecebe0.h"
#include "americas/src/sub_story/game/scene/scene_144ed9fc0.h"
#include "americas/src/sub_story/game/audio/audio_144ef3230.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/system/system_145121f70.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"

struct class_1465460e0 *sub_14318c960(struct s_14318c960_0 *a1)
{
    struct s_14318c960_32 *v1;
    uint64_t v2, v3, v4, v5;
    struct class_1465460e0 *v6;
    uint64_t local_10;

    v1 = (struct s_14318c960_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_14318c960_32 *)a1->f0x0_64;
            v3 = local_10;
        }
    }
    v6 = (struct class_1465460e0 *)sub_14318d5f0(((struct s_14318d600_0 *)(v3 + 8)), ((struct s_14318d600_1 *)(v1->f0x8_64)));
    *(ptr_u *)a1->f0x8_64 = v6;
    return v6;
}

struct class_1465460e0 *sub_14318c9f0(struct s_14318c9f0_0 *a1)
{
    struct s_14318c9f0_32 *v1;
    uint64_t v2, v3, v4, v5;
    struct class_1465460e0 *v6;
    uint64_t local_10;

    v1 = (struct s_14318c9f0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_14318c9f0_32 *)a1->f0x0_64;
            v3 = local_10;
        }
    }
    v6 = (struct class_1465460e0 *)sub_14318d540(((struct s_14318d550_0 *)(v3 + 8)), ((struct s_14318d550_1 *)(v1->f0x8_64)));
    *(ptr_u *)a1->f0x8_64 = v6;
    return v6;
}

struct class_1465460e0 *sub_14318ca80(struct s_14318ca80_0 *a1)
{
    struct s_14318ca80_32 *v1;
    uint64_t v2, v3, v4, v5;
    struct class_1465460e0 *v6;
    uint64_t local_10;

    v1 = (struct s_14318ca80_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_14318ca80_32 *)a1->f0x0_64;
            v3 = local_10;
        }
    }
    v6 = (struct class_1465460e0 *)sub_14318d490(((struct s_14318d4a0_0 *)(v3 + 8)), ((struct s_14318d4a0_1 *)(v1->f0x8_64)));
    *(ptr_u *)a1->f0x8_64 = v6;
    return v6;
}

struct class_1465460e0 *sub_14318cb10(struct s_14318cb10_0 *a1)
{
    struct s_14318cb10_32 *v1;
    uint64_t v2, v3, v4, v5;
    struct class_1465460e0 *v6;
    uint64_t local_10;

    v1 = (struct s_14318cb10_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_14318cb10_32 *)a1->f0x0_64;
            v3 = local_10;
        }
    }
    v6 = (struct class_1465460e0 *)sub_14318d230(((struct s_14067ae20_0 *)(v3 + 8)), ((struct s_14067ae20_1 *)(v1->f0x8_64)));
    *(ptr_u *)a1->f0x8_64 = v6;
    return v6;
}

struct s_14318d1a0_16 *sub_14318cba0(struct s_14318cba0_0 *a1)
{
    uint64_t v1, v3, v4;
    struct s_14318cba0_32 *v2;
    struct s_14318d1a0_16 *v5;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = ((struct s_1400b6b50_32 *)(*(ptr_u *)a1->f0x0_64));
    local_10 = (uint64_t)v2;
    if (((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_14318cba0_32 *)local_10;
        }
    }
    v5 = (struct s_14318d1a0_16 *)sub_14318d1a0(v2->f0xa0_64);
    *(ptr_u *)a1->f0x8_64 = v5;
    return v5;
}

int8_t sub_14318cc20(struct s_14318cc20_0 *a1)
{
    uint64_t v1, v3, v4, v5;
    struct s_14318cc20_32 *v2;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = ((struct s_14318cc20_32 *)(*(ptr_u *)a1->f0x0_64));
    local_10 = (uint64_t)v2;
    if (((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_14318cc20_32 *)local_10;
        }
    }
    v5 = sub_14318d180(((struct s_1404f84d0_34 *)(*(uint64_u *)(v2->f0xa0_64 + 32))));
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v5;
    return v5;
}

void *sub_14318ccb0(struct s_14318ccb0_0 *a1)
{
    uint64_t v1, v2, v3, v4;
    void *v5;
    uint64_t local_10;

    v1 = *(uint64_u *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_10;
        }
    }
    v5 = (void *)sub_14318d110(((struct s_14318d110_0 *)(v1 + 8)));
    *(ptr_u *)a1->f0x8_64 = v5;
    return v5;
}

struct s_143182170_16 *sub_14318cd30(struct s_14318cd30_0 *a1)
{
    uint64_t v1, v3, v4;
    struct s_14318cd30_32 *v2;
    struct s_143182170_16 *v5;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = ((struct s_1400b6b50_32 *)(*(ptr_u *)a1->f0x0_64));
    local_10 = (uint64_t)v2;
    if (((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_14318cd30_32 *)local_10;
        }
    }
    v5 = (struct s_143182170_16 *)sub_143182170(v2->f0xa0_64);
    *(ptr_u *)a1->f0x8_64 = v5;
    return v5;
}

uint64_t sub_14318cdb0(struct s_14318cdb0_0 *a1)
{
    uint64_t v1, v3, v4, v5;
    struct s_14318cdb0_32 *v2;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = ((struct s_14318cdb0_32 *)(*(ptr_u *)a1->f0x0_64));
    local_10 = (uint64_t)v2;
    if (((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_14318cdb0_32 *)local_10;
        }
    }
    v5 = sub_14318cfc0(((struct s_140001440_32 *)(v2->f0xa0_64)));
    *(uint64_u *)a1->f0x8_64 = v5;
    return v5;
}

uint64_t sub_14318ce30(struct s_14318ce30_0 *a1)
{
    struct s_14318ce30_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint64_t local_10;

    v1 = (struct s_14318ce30_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_14318ce30_32 *)a1->f0x0_64;
            v3 = local_10;
        }
    }
    v6 = sub_14318cec0(((struct s_14318cec0_0 *)(v3 + 8)), v1->f0x8_32, ((void *)(v1->f0x10_64)));
    *(uint64_u *)a1->f0x8_64 = v6;
    return v6;
}

uint64_t sub_14318cec0(struct s_14318cec0_0 *a1, uint32_t a2, void *a3)
{
    struct s_14318cec0_32 *v1;
    struct s_143990ed0_0 *v2;
    uint64_t v3, v6;
    struct s_14318cec0_33 *v4;
    uint32_t v5, v8, v9;
    struct s_14318cec0_35 *v7;
    void *v10, *v11;

    v1 = (struct s_14318cec0_32 *)a1->f0x98_64;
    v2 = (struct s_143990ed0_0 *)sub_144f12500(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = sub_143990ed0(v2, a2);
        v1 = (struct s_14318cec0_32 *)a1->f0x98_64;
    }
    v4 = (struct s_14318cec0_33 *)sub_140890620(v1->f0x9c_32);
    if (v4 == NULL) {
        return v3;
    }
    v5 = *(uint32_u *)(((char *)(sub_140081ac0(((struct s_14156c390_33 *)(v4->f0x30_64)), ((void *)(v4->f0x40_64)), a2))) + 8);
    v6 = (uint64_t)v5 & 0x1ffff;
    if (v6 == 0x1ffff) {
        return v3;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
    if (v7 == NULL) {
        return v3;
    }
    v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
    if (((v8 >> 17) & 0x3ff) != v5 >> 22) {
        return v3;
    }
    v9 = v7->f0x30_32;
    if ((v8 & v9) == v9) {
        v10 = (void *)v7->f0x0_64;
        if (v10 != NULL) {
            v11 = (void *)sub_144e688c0(*(uint32_u *)(((char *)(v10)) + (uint32_t)v6 * v7->f0x8_32 + 156));
            if (v11 != NULL) {
                *(uint64_u *)a3 = VCALL(v11, 16)(v11);
            }
        }
    }
    return v3;
}

uint64_t sub_14318cfc0(struct s_14318cfc0_0 *a1)
{
    uint64_t v1, v2, v3, v4;
    uint64_t local_18;
    uint64_t local_10;

    if (a1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144ef3230(a1->f0x9c_32) != 0) {
        local_10 = (uint64_t)a1;
        v1 = ((uint64_t)(sub_14318d050(&local_10)));
        v2 = *(uint64_u *)&g_14abce178;
        local_18 = v1;
        if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) != 1) {
            return v1;
        }
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_18 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_18 < v3)) != 0) {
            return v1;
        }
        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
        return local_18;
    }
    return 0;
}

void *sub_14318d050(void *a1)
{
    void *v1;
    uint64_t v2;
    uint64_t local_20;

    sub_1402a5ca0(&local_20, ((struct s_1400bd5f0_0 *)(&g_1480087f8)));
    v1 = (void *)local_20;
    if (v1 == NULL) {
        ((struct class_1463d05e0 *)((struct class_1463d05e0 *)8))->ctor_2(*(uint64_u *)a1);
    } else {
        v2 = sub_145171ec0(((uint64_t)(v1)));
        ((struct class_1463d05e0 *)((struct class_1463d05e0 *)((uint64_t)v1 + 8)))->ctor_2(*(uint64_u *)a1);
        sub_145171ef0((uint32_t)v2);
    }
    return v1;
}

struct class_1463d05e0 *class_1463d05e0::ctor_2(uint64_t a2)
{
    uint32_t v1, v3;
    struct s_14318d0b0_32 *v2;

    this->f0x8_32 = 0x1ffff;
    if (a2 == 0) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = (uint32_t)((a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    this->f0x8_32 = v1;
    this->vt = ((struct class_1463d05e0_vtbl *)((void *)&g_1463d05e0));
    this->f0xc_32 = 7;
    this->f0x10_8 = 0;
    return this;
}

void *sub_14318d110(struct s_14318d110_0 *a1)
{
    void *v1;
    uint64_t v2;
    uint8_t v3;
    struct s_14318d110_32 *v4;

    if ((uint8_t)sub_140299090(((void *)(a1->f0xd0_64))) == 0) {
        v1 = (void *)a1->f0x98_64;
        v2 = VCALL(v1, 36)(v1);
        v3 = *(uint8_t *)(v2 + *(uint8_t *)&g_14abc3b60 + 192);
        if (v3 != 255) {
            v4 = ((struct s_14318d110_32 *)(*(ptr_u *)(v2 + ((uint64_t)v3 << 3) + 16)));
            if (v4 != NULL) {
                sub_143ef73f0(((struct s_143ef73f0_0 *)(((char *)((void *)a1)) + 200)), ((struct s_1400189b0_35 *)(v4->f0x20_64)));
            }
        }
    }
    return ((char *)((void *)a1)) + 192;
}

int8_t sub_14318d180(struct s_14318d180_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x294_8 & 1;
}

struct s_14318d1a0_16 *sub_14318d1a0(uint64_t a1)
{
    struct s_14318d1a0_16 *v1;
    uint64_t v2;
    uint32_t v3, v5;
    struct s_14318d1a0_32 *v4;
    uint64_t local_18;

    sub_1402a5ca0(&local_18, ((struct s_1400bd5f0_0 *)(&g_1480081e0)));
    v1 = (struct s_14318d1a0_16 *)local_18;
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        v2 = (uint32_t)sub_145171ec0(((uint64_t)(v1)));
    }
    v1->f0x10_32 = 0x1ffff;
    if (a1 == 0) {
        v3 = 0x1ffff;
    } else {
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = (uint32_t)((a1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v3 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    }
    v1->f0x10_32 = v3;
    v1->f0x8_64 = (uint64_t)&g_1463cfab0;
    sub_145171ef0(v2);
    return v1;
}

struct class_1465460e0 *sub_14318d230(struct s_14318d230_0 *a1, struct s_14318d230_1 *a2)
{
    struct class_1465460e0 *v1;
    struct s_14318d230_35 *v2;
    uint32_t v3, v5, v7, v8, v10, v11, v13, v14, v16, v18, v19, v21, v23, v24, v26;
    uint64_t v4, v6, v12, v17, v22;
    void *v9, *v15, *v20, *v25;

    v1 = (struct class_1465460e0 *)sub_14318d3f0(a1, a2);
    if (a2->f0x8_32 != 1) {
        return v1;
    }
    v2 = ((struct s_1405e8300_33 *)(*(ptr_u *)(((char *)(sub_144f124c0(((void *)(*(uint64_u *)(((char *)(sub_144f12500(*(uint32_u *)(a1->f0x98_64 + 156)))) + 48))), 0))) + 8)));
    v3 = v2->f0x18_32;
    if (v3 == 0) {
        return v1;
    }
    v4 = v2->f0x20_64;
    v5 = v3 - 1;
    v6 = v5 & 0x3618f995;
    v7 = *(uint32_u *)(v4 + (v6 << 3));
    if (v7 == 0) {
        v8 = v7;
    } else if (v7 == 0x26f41ace) {
        v8 = v7;
    } else {
        v9 = (void *)(v4 + 8);
        do {
            v6 = (uint32_t)(((uint64_t)v9 + (v6 << 3) - v4) >> 3) & v5;
            v10 = *(uint32_u *)(v4 + (v6 << 3));
        } while (v10 != 0x26f41ace && v10 != 0);
        v8 = v10;
    }
    if (v8 != 0) {
        if (*(uint8_t *)(v4 + (v6 << 3) + 4) != 0) {
            v11 = 65;
            a2->f0x8_32 = v11;
            return v1;
        }
    }
    v12 = v5 & 0xc640d39c;
    v13 = *(uint32_u *)(v4 + (v12 << 3));
    if (v13 == 0xaca58f21 || v13 == 0) {
        v14 = v13;
    } else {
        v15 = (void *)(v4 + 8);
        do {
            v12 = (uint32_t)(((uint64_t)v15 + (v12 << 3) - v4) >> 3) & v5;
            v16 = *(uint32_u *)(v4 + (v12 << 3));
        } while (v16 != 0 && v16 != 0xaca58f21);
        v14 = v16;
    }
    if (v14 != 0) {
        if (*(uint8_t *)(v4 + (v12 << 3) + 4) != 0) {
            v11 = 17;
            a2->f0x8_32 = v11;
            return v1;
        }
    }
    v17 = v5 & 0xf6729109;
    v18 = *(uint32_u *)(v4 + (v17 << 3));
    if (v18 == 0) {
        v19 = v18;
    } else if (v18 == 0x507ba131) {
        v19 = v18;
    } else {
        v20 = (void *)(v4 + 8);
        do {
            v17 = (uint32_t)(((uint64_t)v20 + (v17 << 3) - v4) >> 3) & v5;
            v21 = *(uint32_u *)(v4 + (v17 << 3));
        } while (v21 != 0x507ba131 && v21 != 0);
        v19 = v21;
    }
    if (v19 != 0) {
        if (*(uint8_t *)(v4 + (v17 << 3) + 4) != 0) {
            v11 = 129;
            a2->f0x8_32 = v11;
            return v1;
        }
    }
    v22 = v5 & 0xda7a682c;
    v23 = *(uint32_u *)(v4 + (v22 << 3));
    if (v23 == 0xa5f7f3a2 || v23 == 0) {
        v24 = v23;
    } else {
        v25 = (void *)(v4 + 8);
        do {
            v22 = (uint32_t)(((uint64_t)v25 + (v22 << 3) - v4) >> 3) & v5;
            v26 = *(uint32_u *)(v4 + (v22 << 3));
        } while (v26 != 0 && v26 != 0xa5f7f3a2);
        v24 = v26;
    }
    if (v24 != 0) {
        if (*(uint8_t *)(v4 + (v22 << 3) + 4) == 1) {
            v11 = 33;
            a2->f0x8_32 = v11;
        }
    }
    return v1;
}

struct class_1465460e0 *sub_14318d3f0(struct s_14318d3f0_0 *a1, struct s_14318d3f0_1 *a2)
{
    struct class_1465460e0 *v1;
    uint64_t v2;
    struct s_14067b160_2 *v3;
    struct s_14318d3f0_32 *v4, *v6;
    uint8_t v5;

    v1 = (struct class_1465460e0 *)sub_14398ee10(((struct s_14398ee10_0 *)(sub_144f12500(*(uint32_u *)(a1->f0x98_64 + 156)))));
    v2 = ((uint64_t)(((char *)(sub_145121f70())) + 120));
    v3 = (struct s_14067b160_2 *)sub_14067afb0(((struct s_14067afb0_0 *)(*(uint64_u *)v2)), a2);
    if (v3 != NULL) {
        sub_14067b160(((struct s_14019a870_32 *)(sub_14067aec0(((struct s_1401514d0_33 *)(*(uint64_u *)v2))))), v1, v3);
        v4 = (struct s_14318d3f0_32 *)a1->f0x98_64;
        v5 = (uint8_t)sub_144ed9fc0(v4->f0x9c_32);
        v6 = v5 != 0 ? v4 : NULL;
        a2->f0x0_64 = (uint64_t)v6;
        a2->f0x8_32 = v5;
        v1->f0x48_64 = (uint64_t)v6;
        v1->f0x50_32 = v5;
    }
    return v1;
}

uint64_t sub_14318d490(struct s_14318d4a0_0 *a1, struct s_14318d4a0_1 *a2)
{
    return ((uint64_t)(sub_14318d4a0(a1, a2)));
}

struct class_1465460e0 *sub_14318d4a0(struct s_14318d4a0_0 *a1, struct s_14318d4a0_1 *a2)
{
    struct class_1465460e0 *v1;
    uint64_t v2;
    struct s_14067b160_2 *v3;
    struct s_14318d4a0_32 *v4, *v6;
    uint8_t v5;

    v1 = (struct class_1465460e0 *)sub_14398ed90(((struct s_14398ed90_0 *)(sub_144f12500(*(uint32_u *)(a1->f0x98_64 + 156)))));
    v2 = ((uint64_t)(((char *)(sub_145121f70())) + 120));
    v3 = (struct s_14067b160_2 *)sub_14067afb0(((struct s_14067afb0_0 *)(*(uint64_u *)v2)), a2);
    if (v3 != NULL) {
        sub_14067b160(((struct s_14019a870_32 *)(sub_14067aec0(((struct s_1401514d0_33 *)(*(uint64_u *)v2))))), v1, v3);
        v4 = (struct s_14318d4a0_32 *)a1->f0x98_64;
        v5 = (uint8_t)sub_14501cbf0(v4->f0x9c_32);
        v6 = v5 != 0 ? v4 : NULL;
        a2->f0x0_64 = (uint64_t)v6;
        a2->f0x8_32 = v5;
        v1->f0x48_64 = (uint64_t)v6;
        v1->f0x50_32 = v5;
    }
    return v1;
}

uint64_t sub_14318d540(struct s_14318d550_0 *a1, struct s_14318d550_1 *a2)
{
    return ((uint64_t)(sub_14318d550(a1, a2)));
}

struct class_1465460e0 *sub_14318d550(struct s_14318d550_0 *a1, struct s_14318d550_1 *a2)
{
    struct class_1465460e0 *v1;
    uint64_t v2;
    struct s_14067b160_2 *v3;
    struct s_14318d550_32 *v4, *v6;
    uint8_t v5;

    v1 = (struct class_1465460e0 *)sub_14398ed10(((struct s_14398ed10_0 *)(sub_144f12500(*(uint32_u *)(a1->f0x98_64 + 156)))));
    v2 = ((uint64_t)(((char *)(sub_145121f70())) + 120));
    v3 = (struct s_14067b160_2 *)sub_14067afb0(((struct s_14067afb0_0 *)(*(uint64_u *)v2)), a2);
    if (v3 != NULL) {
        sub_14067b160(((struct s_14019a870_32 *)(sub_14067aec0(((struct s_1401514d0_33 *)(*(uint64_u *)v2))))), v1, v3);
        v4 = (struct s_14318d550_32 *)a1->f0x98_64;
        v5 = (uint8_t)sub_144ecebe0(v4->f0x9c_32);
        v6 = v5 != 0 ? v4 : NULL;
        a2->f0x0_64 = (uint64_t)v6;
        a2->f0x8_32 = v5;
        v1->f0x48_64 = (uint64_t)v6;
        v1->f0x50_32 = v5;
    }
    return v1;
}

uint64_t sub_14318d5f0(struct s_14318d600_0 *a1, struct s_14318d600_1 *a2)
{
    return ((uint64_t)(sub_14318d600(a1, a2)));
}

struct class_1465460e0 *sub_14318d600(struct s_14318d600_0 *a1, struct s_14318d600_1 *a2)
{
    struct class_1465460e0 *v1;
    uint64_t v2;
    struct s_14067b160_2 *v3;
    struct s_14318d600_32 *v4, *v6;
    uint8_t v5;

    v1 = (struct class_1465460e0 *)sub_14398ec40(((struct s_14398ec40_0 *)(sub_144f12500(*(uint32_u *)(a1->f0x98_64 + 156)))));
    v2 = ((uint64_t)(((char *)(sub_145121f70())) + 120));
    v3 = (struct s_14067b160_2 *)sub_14067afb0(((struct s_14067afb0_0 *)(*(uint64_u *)v2)), a2);
    if (v3 != NULL) {
        sub_14067b160(((struct s_14019a870_32 *)(sub_14067aec0(((struct s_1401514d0_33 *)(*(uint64_u *)v2))))), v1, v3);
        v4 = (struct s_14318d600_32 *)a1->f0x98_64;
        v5 = (uint8_t)sub_14043b710(v4->f0x9c_32);
        v6 = v5 != 0 ? v4 : NULL;
        a2->f0x0_64 = (uint64_t)v6;
        a2->f0x8_32 = v5;
        v1->f0x48_64 = (uint64_t)v6;
        v1->f0x50_32 = v5;
    }
    return v1;
}
