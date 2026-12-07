#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b49be0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/peds/peds_140bd3310.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5900.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/control/control_1417ea300.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141895e90.h"
#include "americas/src/sub_story/game/renderer/renderer_1419aa5b0.h"
#include "americas/src/sub_story/game/network/network_141d67860.h"
#include "americas/src/sub_story/game/animation/animation_142223970.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"

void class_1463093a0::vf1()
{
    if (__builtin_expect(!!(this->f0x8_8 != 0), 0)) {
        return;
    }
    sub_145b49e70();
    sub_141d67860();
    sub_145b49f70();
    sub_145b49ef0();
    ((struct class_14630aa00 *)((struct class_14630aa00 *)this))->vf1();
    sub_145b49c50(); return;
}

void class_14630aa00::vf1()
{
    if (this->f0x8_8 == 0) {
        sub_145b49cf0();
        sub_145b49d70();
        this->f0x8_8 = 1;
    }
    return;
}

int32_t sub_145b49c50(void)
{
    uint32_t v1;

    sub_145b49df0();
    v1 = *(uint32_u *)(*(uint64_u *)&g_147612d88 + 12);
    if (*(uint32_u *)&g_147612db0 < v1) {
        sub_145b49c80(v1);
    }
    return atomic_xchg32((uint64_t)&g_147612dc0, 0);
}

void sub_145b49c80(uint32_t a1)
{
    void *v1, *v3;
    uint32_t v2;

    v1 = (void *)sub_144d9c140(8, (uint64_t)a1 << 3);
    v2 = *(uint32_u *)&g_147612db4;
    v3 = *(ptr_u *)&g_147612db8;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        memcpy(v1, v3, (uint64_t)v2 << 3);
    }
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    *(ptr_u *)&g_147612db8 = v1;
    *(uint32_u *)&g_147612db0 = a1;
    return;
}

void sub_145b49cf0(void)
{
    struct s_145b49cf0_32 *v1;
    struct s_145b49cf0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_145b49cf0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0x3eea2da9, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 32);
    }
    v4 = local_10;
    *(ptr_u *)&g_147445e88 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145b49d70(void)
{
    struct s_145b49d70_32 *v1;
    struct s_145b49d70_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_145b49d70_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0x5299c886, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 168);
    }
    v4 = local_10;
    *(ptr_u *)&g_147bc5d78 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145b49df0(void)
{
    struct s_145b49df0_32 *v1;
    struct s_145b49df0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_145b49df0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0x343a1731, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 56);
    }
    v4 = local_10;
    *(ptr_u *)&g_147612d88 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145b49e70(void)
{
    struct s_145b49e70_32 *v1;
    struct s_145b49e70_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_145b49e70_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0x1182232c, 83);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 312);
    }
    v4 = local_10;
    *(ptr_u *)&g_147bc4fe0 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145b49ef0(void)
{
    struct s_145b49ef0_32 *v1;
    struct s_145b49ef0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_145b49ef0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0x8cb13b20, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 80);
    }
    v4 = local_10;
    *(ptr_u *)&g_149e24d78 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145b49f70(void)
{
    struct s_145b49f70_32 *v1;
    uint64_t v2, v4;
    struct s_145b49f70_33 *v3;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0xef7129cb, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 203), 203);
    v3 = (struct s_145b49f70_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 120);
    }
    v4 = local_18;
    *(ptr_u *)&g_147bc4fd8 = v3;
    sub_144fd9d80(v4);
    return;
}
