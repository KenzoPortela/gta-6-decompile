#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140bc59f0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/network/network_1408feaf0.h"
#include "americas/src/sub_story/game/physics/physics_1409dd790.h"
#include "americas/src/sub_story/game/stats/stats_143b703f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/text/text_145268610.h"
#include "americas/src/sub_story/game/network/network_1456f5810.h"
#include "americas/src/sub_story/game/network/network_1456f5860.h"

void sub_140bc59f0(void)
{
    struct class_14654cdc0 *v1;
    uint64_t v2;
    uint8_t v3;
    uint32_t v4;
    void *v5;

    if (*(uint8_t *)&g_14aad5eac != 1) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1498f84e0)));
    v1 = ((struct class_14654cdc0 *)(*(ptr_u *)&g_14aad5e10));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->vt->vf4(v1);
    }
    v2 = sub_145268610();
    if ((uint32_t)v2 > 3) {
        v3 = 0;
    } else {
        v3 = (uint8_t)sub_140bc5a90((uint8_t)v2);
    }
    if (*(uint8_t *)&g_14aad5ea8 == 1) {
        sub_140bc5c20();
        *(uint8_t *)&g_14aad5ea8 = 0;
    }
    v4 = v3 != 0 ? (uint32_t)v2 : 0xffffffff;
    sub_140bc5aa0(((struct s_140060340_1 *)(*(uint64_u *)&g_14aad5e18)), v4);
    v5 = *(ptr_u *)&g_14aad5e18;
    VCALL(v5, 4)(v5, v4);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f84e0))); return;
}

int32_t sub_140bc5a90(uint8_t a1)
{
    return sub_140bc5ab0(a1);
}

void sub_140bc5aa0(struct s_140bc5aa0_0 *a1, uint32_t a2)
{
    if (a1->f0x38_32 != a2) {
        a1->f0x38_32 = a2;
    }
    return;
}

int32_t sub_140bc5ab0(uint64_t a1)
{
    uint32_t v1;

    if (__builtin_expect(!!((uint8_t)a1 == 255), 0)) {
        a1 = (uint32_t)sub_145268610();
    }
    if (__builtin_expect(!!((uint8_t)a1 > 3), 0)) {
        v1 = 0;
    } else {
        v1 = *(uint8_t *)(g_147134a90 + (uint8_t)a1);
    }
    return v1;
}

void class_14654ceb0::vf4()
{
    uint32_t v1;

    v1 = this->f0x68_32;
    if (__builtin_expect(!!(v1 == 2), 1)) {
        sub_1456f5860(this);
    } else {
        if (v1 != 1) {
            ((struct class_14655d3b0 *)((struct class_14655d3b0 *)this))->vf4(); return;
        }
        sub_1456f5810(this);
    }
    ((struct class_14655d3b0 *)((struct class_14655d3b0 *)this))->vf4(); return;
}

void class_14655d3b0::vf4()
{
    struct s_140bc5b20_32 *v1, *v2, *v3, *v9;
    uint32_t v4, v7;
    uint64_t v5, v6;
    struct s_140bc5b20_33 *v8;
    uint8_t local_1d;
    uint32_t local_1c;

    v1 = (struct s_140bc5b20_32 *)this->f0x8_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        this->sub_140bc5bf0(); return;
    }
    if (v1->f0x8_32 == -1) {
        this->sub_140bc5bf0(); return;
    }
    VCALL(v1, 3)(v1);
    v2 = (struct s_140bc5b20_32 *)this->f0x8_64;
    if (v2->f0x8_32 == -1) {
        this->sub_140bc5bf0(); return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 4))(v2)   == 0) {
        this->sub_140bc5bf0(); return;
    }
    v3 = (struct s_140bc5b20_32 *)this->f0x8_64;
    v4 = this->f0x28_32;
    if (v4 == 0) {
        v5 = __clobbered_rdx;
        v6 = __clobbered_r8;
    } else {
        v7 = v3->f0x8_32;
        v5 = v7 % v4;
        v8 = ((struct s_140bc5b20_33 *)(*(ptr_u *)(this->f0x20_64 + (v5 << 3))));
        for (; v8 != NULL; v8 = ((struct s_140bc5b20_33 *)(v8->f0x8_64))) {
            if (v7 == v8->f0x0_32) {
                v8->f0x4_8 = ((uint8_t (*)(FD_ANYARGS))VCALL(v3, 5))(v3, v5, v7, v4);
                v9 = (struct s_140bc5b20_32 *)this->f0x8_64;
                VCALL(v9, 6)(v9);
                this->sub_140bc5bf0(); return;
            }
        }
        v6 = v7;
    }
    local_1d = ((uint8_t (*)(FD_ANYARGS))VCALL(v3, 5))(v3, v5, v6, v4);
    local_1c = *(uint32_u *)(this->f0x8_64 + 8);
    sub_1408feaf0(((struct s_1400f1680_0 *)(((char *)((void *)this)) + 32)), &local_1c, &local_1d);
    v9 = (struct s_140bc5b20_32 *)this->f0x8_64;
    VCALL(v9, 6)(v9);
    this->sub_140bc5bf0(); return;
}

void class_14655d3b0::sub_140bc5bf0()
{
    uint8_t v1;

    if (__builtin_expect(!!(this->f0x38_32 == -1), 0)) {
        v1 = 1;
    } else {
        if (__builtin_expect(!!(this->f0x3c_8 != 1), 1)) {
            return;
        }
        this->vt->vf10(this);
        v1 = 0;
    }
    this->f0x3c_8 = v1;
    return;
}

void sub_140bc5c20(void)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_1498f84e0)));
    sub_143b70450(((struct class_14652c990 *)(*(uint64_u *)&g_14aad5e18)));
    *(uint8_t *)&g_14aad5ea8 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f84e0))); return;
}
