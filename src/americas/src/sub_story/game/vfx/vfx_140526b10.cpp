#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140526b10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/task/ai_1401da720.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/vfx/vfx_140526e30.h"
#include "americas/src/sub_story/game/vfx/vfx_140526ed0.h"
#include "americas/src/sub_story/game/vfx/vfx_140526fa0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a1810.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/task/ai_1452ef620.h"

uint64_t sub_140526b10(struct s_140526b10_0 *a1)
{
    uint64_t v1;
    uint128_t local_28;

    a1->f0x1314_8 = 0;
    sub_140526ed0(a1);
    sub_140526fa0(a1);
    sub_140526c80(a1);
    sub_140526cd0(a1);
    sub_140526e30(a1);
    sub_140526dd0(a1);
    sub_140526c40(((struct s_140526c40_0 *)(a1)));
    sub_140526d50(a1);
    v1 = sub_140526c50(a1);
    a1->f0x38_16 = 0;
    sub_144f7ac60(&local_28);
    *(uint128_t *)(((char *)((void *)a1)) + 3920) = local_28;
    sub_144f7ac60(&local_28);
    *(uint128_t *)(((char *)((void *)a1)) + 3936) = local_28;
    sub_144f7ac60(&local_28);
    *(uint128_t *)(((char *)((void *)a1)) + 3888) = local_28;
    sub_144f7ac60(&local_28);
    *(uint128_t *)(((char *)((void *)a1)) + 3904) = local_28;
    sub_144f7ac60(&local_28);
    *(uint128_t *)(((char *)((void *)a1)) + 3952) = local_28;
    sub_144f7ac60(&local_28);
    *(uint128_t *)(((char *)((void *)a1)) + 3968) = local_28;
    sub_144f7ac60(&local_28);
    *(uint128_t *)(((char *)((void *)a1)) + 3984) = local_28;
    sub_144f7ac60(&local_28);
    *(uint128_t *)(((char *)((void *)a1)) + 4000) = local_28;
    return v1;
}

void sub_140526c40(struct s_140526c40_0 *a1)
{
    a1->f0x1319_32 = 0;
    a1->f0x1316_32 = 0;
    return;
}

uint64_t sub_140526c50(struct s_140526c50_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x150_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = sub_140255b70();
        a1->f0x150_32 = 0;
    } else {
        v2 = v1;
    }
    return v2;
}

uint64_t sub_140526c80(struct s_140526c80_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v4;
    struct class_1461f7420 *v3;

    v1 = a1->f0x1f4_32;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = (struct class_1461f7420 *)a1->f0x1f8_64;
        v4 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
        do {
            v2 = v3->vt->vf0_deleting_dtor(v3, 0);
            v3 = ((struct class_1461f7420 *)(((char *)((void *)v3)) + 144));
            v4 = v4 - 144;
        } while (v4 != 0);
    }
    a1->f0x1f4_32 = 0;
    return v2;
}

void sub_140526cd0(struct s_140526cd0_0 *a1)
{
    uint32_t v1;
    struct class_1461f7440 *v2;
    uint64_t v3;

    v1 = a1->f0x204_32;
    if (v1 != 0) {
        v2 = (struct class_1461f7440 *)a1->f0x208_64;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
        do {
            v2->vt->vf0_deleting_dtor(v2, 0);
            v2 = ((struct class_1461f7440 *)(((char *)((void *)v2)) + 144));
            v3 = v3 - 144;
        } while (v3 != 0);
    }
    a1->f0x204_32 = 0;
    return;
}

struct class_1461f5e00 *sub_140526d20(struct class_1461f5e00 *a1, uint32_t a2)
{
    ((struct class_1461f5e00 *)(a1))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 144);
    }
    return a1;
}

void sub_140526d50(struct s_140ab2520_0 *a1)
{
    struct s_140526d50_32 *v1;
    uint64_t v2;
    uint32_t v3, v4;

    v1 = ((struct s_1401da720_32 *)(*(ptr_u *)&g_147613e10));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x0_64;
    if (v2 > (uint64_t)a1) {
        return;
    }
    v3 = v1->f0x8_32;
    if (v1->f0xc_32 * v3 + v2 > (uint64_t)a1) {
        v4 = ((uint64_t)a1 - v2) / v3;
        if (__builtin_expect(!!((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v4 & 0x1ffff) << 2)) & v1->f0x30_32) == 0), 1)) {
            if ((uint8_t)sub_1424a1810(v4) != 0) {
                sub_140ab2520(a1); return;
            }
        }
    }
    return;
}

void sub_140526dd0(struct s_140526dd0_0 *a1)
{
    uint32_t v1;
    struct class_1461f6980 *v2;
    uint64_t v3, v4;

    v1 = a1->f0x254_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (struct class_1461f6980 *)a1->f0x258_64;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
        for (;;) {
            v2->vt->vf0_deleting_dtor(v2, 0);
            v2 = ((struct class_1461f6980 *)(((char *)((void *)v2)) + 144));
            v4 = v3 - 144;
            if (v3 == 144) break;
            v3 = v4;
        }
    }
    a1->f0x254_32 = 0;
    return;
}
