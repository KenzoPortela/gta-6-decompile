#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14495f8a0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5ac0.h"
#include "americas/src/sub_story/game/system/system_140b240f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2e6c0.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/vfx/vfx_14172c990.h"
#include "americas/src/sub_story/game/system/system_144788a80.h"
#include "americas/src/sub_story/game/system/system_144788ab0.h"
#include "americas/src/sub_story/game/camera/camera_1447921c0.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"

int8_t sub_14495f8a0(struct s_14495f8a0_0 *a1, uint8_t a2, uint32_t a3, void *a4)
{
    struct s_14495f8a0_32 *v1;
    uint64_t v2, v3;
    uint64_t local_18;

    local_18 = 0;
    if ((a2 & 1) == 0) {
        v1 = (struct s_14495f8a0_32 *)VCALL(a1, 2)(a1);
        if (v1 == NULL) {
            return 0;
        }
        v2 = sub_144792530(((struct s_144792530_0 *)(v1->f0x10_64)), a3, &local_18);
    } else {
        v2 = sub_140b24830(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x648_32 * 48 + 1616)), a3, &local_18);
    }
    if ((uint8_t)v2 == 0) {
        return 0;
    }
    if (local_18 == 0) {
        v3 = 0;
    } else {
        v3 = ((uint64_t)(sub_14495fbf0(&local_18)));
    }
    *(uint64_u *)a4 = v3;
    return 1;
}

int8_t sub_14495f930(struct s_14495f930_0 *a1)
{
    struct s_14495f930_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_14495f930_33 *v3;
    uint64_t local_10;

    v1 = (struct s_14495f930_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14495f930_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_14495f930_32 *)a1->f0x0_64;
            v3 = (struct s_14495f930_33 *)local_10;
        }
    }
    v6 = sub_14495f8a0(((struct s_140d2e760_0 *)(v3->f0x10_64)), v3->f0x20_8, v1->f0x8_32, ((void *)(v1->f0x10_64)));
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_14495f9d0(struct s_14495f9d0_0 *a1, uint8_t a2, uint32_t a3, void *a4)
{
    struct s_14495f9d0_32 *v1;
    uint64_t v2;
    uint32_t v3;
    uint32_t local_14;

    local_14 = 0;
    if ((a2 & 1) == 0) {
        v1 = (struct s_14495f9d0_32 *)VCALL(a1, 2)(a1);
        if (v1 == NULL) {
            return 0;
        }
        v2 = sub_1447927f0(((struct s_1447927f0_0 *)(v1->f0x10_64)), a3, &local_14);
    } else {
        v2 = sub_144788a80(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x648_32 * 48 + 1616)), a3, &local_14);
    }
    if ((uint8_t)v2 == 0) {
        return 0;
    }
    v3 = local_14;
    *(uint32_u *)a4 = v3;
    return 1;
}

int8_t sub_14495fa40(struct s_14495fa40_0 *a1)
{
    struct s_14495fa40_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_14495fa40_33 *v3;
    uint64_t local_10;

    v1 = (struct s_14495fa40_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14495fa40_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_14495fa40_32 *)a1->f0x0_64;
            v3 = (struct s_14495fa40_33 *)local_10;
        }
    }
    v6 = sub_14495f9d0(((struct s_140d2e760_0 *)(v3->f0x10_64)), v3->f0x20_8, v1->f0x8_32, ((void *)(v1->f0x10_64)));
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_14495fae0(struct s_14495fae0_0 *a1, uint8_t a2, uint32_t a3, void *a4)
{
    struct s_14495fae0_32 *v1;
    uint64_t v2;
    uint32_t v3;
    uint32_t local_14;

    local_14 = 0;
    if ((a2 & 1) == 0) {
        v1 = (struct s_14495fae0_32 *)VCALL(a1, 2)(a1);
        if (v1 == NULL) {
            return 0;
        }
        v2 = sub_144792910(((struct s_144792910_0 *)(v1->f0x10_64)), a3, &local_14);
    } else {
        v2 = sub_144788ab0(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x648_32 * 48 + 1616)), a3, &local_14);
    }
    if ((uint8_t)v2 == 0) {
        return 0;
    }
    v3 = local_14;
    *(uint32_u *)a4 = v3;
    return 1;
}

int8_t sub_14495fb50(struct s_14495fb50_0 *a1)
{
    struct s_14495fb50_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_14495fb50_33 *v3;
    uint64_t local_10;

    v1 = (struct s_14495fb50_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14495fb50_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_14495fb50_32 *)a1->f0x0_64;
            v3 = (struct s_14495fb50_33 *)local_10;
        }
    }
    v6 = sub_14495fae0(((struct s_140d2e760_0 *)(v3->f0x10_64)), v3->f0x20_8, v1->f0x8_32, ((void *)(v1->f0x10_64)));
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

void *sub_14495fbf0(void *a1)
{
    void *v1;
    uint64_t v2;
    uint64_t local_20;

    sub_1402a5ca0(&local_20, ((struct s_1400bd5f0_0 *)(&g_149fed5d8)));
    v1 = (void *)local_20;
    if (v1 == NULL) {
        ((struct class_146698800 *)((struct class_146698800 *)8))->ctor(((struct s_140003340_34 *)(*(uint64_u *)a1)));
    } else {
        v2 = sub_145171ec0(((uint64_t)(v1)));
        ((struct class_146698800 *)((struct class_146698800 *)((uint64_t)v1 + 8)))->ctor(((struct s_140003340_34 *)(*(uint64_u *)a1)));
        sub_145171ef0((uint32_t)v2);
    }
    return v1;
}
