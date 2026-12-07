#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f235b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/system/system_1401a0a40.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddcff0.h"
#include "americas/src/sub_story/game/system/system_140f23030.h"
#include "americas/src/sub_story/game/network/network_141914fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/system/system_144fb8970.h"
#include "americas/src/sub_story/game/task/ai_144fb8980.h"

int32_t sub_140f235b0(struct s_140f235b0_0 *a1, struct s_140f235b0_1 *a2)
{
    uint64_t rsi;
    uint64_t v1, v7, v9;
    uint32_t v2, v10, v11;
    struct s_140f235b0_0 *v3;
    struct s_140f235b0_33 *v4;
    uint16_t v5;
    void *v6, *v8;
    struct s_144fb8980_0 *v12;
    struct s_140f235b0_34 *v13;
    struct s_141915320_1 *v14;

    v1 = sub_140f23710(a1->f0x10_64, a1->f0x18_16, a2);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((int32_t)v1 > -1), 0)) {
        return v2;
    }
    v3 = (struct s_140f235b0_0 *)a2->f0x8_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_140f23280(v3, a2);
    }
    v4 = (struct s_140f235b0_33 *)sub_144fab120(*(uint32_u *)(a2->f0x0_64 + 156));
    if (v4 == NULL) {
        return 0;
    }
    if (v4->f0x1a0_64 == 0) {
        return 0;
    }
    v5 = a1->f0x18_16;
    v6 = (void *)a1->f0x10_64;
    if (__builtin_expect(!!(v5 == a1->f0x1a_16), 0)) {
        v7 = (uint64_t)v5 << 3;
        v8 = (void *)sub_144d9c140(8, v7 + 128);
        memcpy(v8, v6, v7);
        if (v6 != NULL) {
            sub_144d9c130(v6);
        }
        a1->f0x1a_16 = v5 + 16;
        a1->f0x10_64 = (uint64_t)v8;
        v9 = a1->f0x18_16;
        v6 = v8;
    } else {
        v9 = v5;
    }
    a1->f0x18_16 = v9 + 1;
    *(ptr_u *)(v6 + ((uint64_t)(uint16_t)v9 << 3)) = a2;
    a2->f0x8_64 = (uint64_t)a1;
    if ((uint16_t)v9 == 0) {
        v10 = v4->f0xec_32;
        a1->f0x28_32 = v10;
        v11 = v4->f0xf0_32;
        a1->f0x2c_32 = v11;
        v12 = (struct s_144fb8980_0 *)v4->f0x1a0_64;
        a1->f0x0_64 = (uint64_t)v12;
        v13 = (struct s_140f235b0_34 *)sub_144fb8970(v12, v10, v11);
        a1->f0x8_64 = sub_144db6300(v13->f0x20_64, v13->f0x28_64);
    }
    sub_1401a0b10(a1);
    v14 = (struct s_141915320_1 *)a2->f0x10_64;
    if (__builtin_expect(!!(v14 != NULL), 0)) {
        sub_141915320(a1, v14);
    }
    return v2;
}

int32_t sub_140f23710(void *a1, uint16_t a2, void *a3)
{
    uint64_t v1;

    if (a2 == 0) {
        return 0xffffffff;
    }
    v1 = 0;
    while (*(uint64_u *)(a1 + (v1 << 3)) != (uint64_t)a3) {
        v1 = v1 + 1;
        if (a2 == v1) {
            return 0xffffffff;
        }
    }
    return v1;
}
