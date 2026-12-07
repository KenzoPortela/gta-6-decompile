#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14495e910.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/script/script_1416a3d50.h"
#include "americas/src/sub_story/game/script/script_1416a3ea0.h"
#include "americas/src/sub_story/game/script/script_1416a3ec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

int32_t sub_14495e910(struct s_1416a3ec0_0 *a1, uint32_t a2, void *a3)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    return sub_14495e9e0(a1, a2, &local_18);
}

int32_t sub_14495e930(void *a1)
{
    struct s_14495e930_32 *v1;
    uint64_t v2, v4, v5;
    struct s_14495e930_33 *v3;
    uint32_t v6;
    struct s_1416a3ec0_0 *v7;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[32];
    uint128_t local_18;

    v1 = ((struct s_14495e930_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14495e930_33 *)v1->f0x0_64;
    local_40 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_40 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_40 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_14495e930_32 *)(*(ptr_u *)a1));
            v3 = (struct s_14495e930_33 *)local_40;
        }
    }
    local_18 = *(uint128_u *)(((char *)((void *)v1)) + 48);
    *(uint128_t *)&local_38[16] = *(uint128_u *)(((char *)((void *)v1)) + 32);
    *(uint128_t *)local_38 = *(uint128_u *)(((char *)((void *)v1)) + 16);
    v6 = v1->f0x8_32;
    v7 = (struct s_1416a3ec0_0 *)v3->f0x10_64;
    local_48 = (uint64_t)&local_18;
    return sub_14495e910(v7, v6, local_38);
}

int32_t sub_14495e9e0(struct s_1416a3ec0_0 *a1, uint32_t a2, void *a3)
{
    struct class_1466a2780 *v1;
    uint128_t local_28;

    v1 = (struct class_1466a2780 *)sub_144f97130(32);
    if (v1 != NULL) {
        local_28 = *(uint128_t *)a3;
        ((struct class_1466a2780 *)(v1))->ctor(a2, &local_28);
    }
    return sub_1416a3ec0(a1, ((struct class_146187b70 *)(v1)));
}

struct class_1466a2780 *class_1466a2780::ctor(uint32_t a2, void *a3)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    this->ctor_2(a2, &local_18);
    this->vt = ((struct class_1466a2780_vtbl *)((void *)&g_1466a2780));
    return this;
}

struct class_1466a2780 *class_1466a2780::ctor_2(uint32_t a2, void *a3)
{
    ((struct class_146187b70 *)((struct class_146187b70 *)this))->ctor_4(a2);
    this->vt = ((struct class_1466a2780_vtbl *)((void *)&g_1466a2780));
    *(uint128_t *)(((char *)((void *)this)) + 16) = *(uint128_t *)a3;
    return this;
}
