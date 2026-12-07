#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141408c00.h"
#include "americas/src/sub_story/game/network/network_140005030.h"

struct s_141408c00_0 *sub_141408c00(struct s_141408c00_0 *a1, struct s_141408c00_1 *a2, struct s_141408c00_2 *a3)
{
    void *v1, *v4, *v7, *v11;
    uint64_t v2, v9, v12;
    uint32_t v3, v5, v8, v10;
    struct s_141408c00_33 *v6;
    uint8_t v13;

    *(uint128_u *)&a1->f0xc_32 = 0;
    *(uint128_u *)a1 = 0;
    a1->f0x1c_8 = 255;
    a1->f0x1e_16 = 255;
    a1->f0x0_32 = *(uint32_u *)(a2->f0x8_64 + 24);
    v1 = *(ptr_u *)a2->f0x8_64;
    if (v1 == NULL) {
        a1->f0x4_32 = 0;
        return a1;
    }
    v2 = VCALL(v1, 1)(v1, *(uint32_u *)&g_1498d537c);
    if (v2 == 0) {
        a1->f0x4_32 = 0;
        return a1;
    }
    v3 = *(uint32_u *)v2;
    a1->f0x4_32 = v3;
    if (v3 == 0) {
        return a1;
    }
    v4 = *(ptr_u *)a2->f0x8_64;
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        a1->f0x14_32 = 0;
        v5 = 0;
    } else {
        v6 = (struct s_141408c00_33 *)VCALL(v4, 1)(v4, *(uint32_u *)&g_1498d5380);
        if (__builtin_expect(!!(v6 != NULL), 0)) {
            a1->f0x14_32 = v6->f0x0_32;
            v5 = v6->f0x4_32;
        } else {
            a1->f0x14_32 = 0;
            v5 = 0;
        }
    }
    a1->f0x18_32 = v5;
    v7 = *(ptr_u *)a2->f0x8_64;
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v9 = VCALL(v7, 1)(v7, *(uint32_u *)&g_1498d5374);
        if (v9 == 0) {
            v8 = 0;
        } else {
            v8 = *(uint32_u *)v9;
        }
    }
    a1->f0x8_32 = v8;
    if (__builtin_expect(!!(a3 == NULL), 0)) {
        a1->f0xc_32 = 0;
        v10 = 0;
    } else {
        a1->f0xc_32 = a3->f0x68_32;
        v11 = (void *)a3->f0x10_64;
        if (__builtin_expect(!!(v11 != NULL), 0)) {
            v12 = VCALL(v11, 1)(v11, *(uint32_u *)&g_1498d5374);
            if (v12 == 0) {
                v10 = 0;
            } else {
                v10 = *(uint32_u *)v12;
            }
        } else {
            v10 = 0;
        }
    }
    a1->f0x10_32 = v10;
    v13 = *(uint8_t *)(a2->f0x8_64 + 28);
    a1->f0x1c_8 = v13;
    a1->f0x1e_16 = (uint16_t)sub_141408d20(v13);
    return a1;
}

int16_t sub_141408d20(uint8_t a1)
{
    uint16_t v1;

    if (a1 > 39) {
        v1 = 255;
    } else {
        v1 = *(uint16_u *)(g_1463dd108 + ((uint64_t)a1 << 1));
    }
    return v1;
}
