#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1451d2260.h"
#include "americas/src/sub_story/game/network/network_140006410.h"

int32_t sub_1451d2260(struct s_1451d2260_0 *a1, void *a2, uint64_t a3)
{
    uint64_t rax;
    uint32_t v1, v2, v3, v5;
    uint8_t v4;
    int32_t v6, v7, v8, v11, v13, v14, v15, v16;
    uint64_t v9, v10;
    void *v12, *v17;

    v1 = a1->f0x20_32;
    v2 = a1->f0x24_32;
    v3 = (rax & 0xffffffffffffff00) | (uint8_t)(v1 == 0);
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v4 = v3;
    } else {
        v4 = 1;
    }
    if (__builtin_expect(!!(v4 == 0), 0)) {
        if ((int32_t)sub_140006410(a1) < 0) {
            return 0xffffffff;
        }
        v5 = a1->f0x24_32;
        v6 = a1->f0x20_32;
        a3 = (uint32_t)a3;
    } else {
        v5 = v2;
        v6 = v1;
    }
    v7 = v5 - v6;
    if (__builtin_expect(!!(v7 < (int32_t)a3), 0)) {
        if (__builtin_expect(!!(v5 != (uint32_t)v6), 0)) {
            memcpy(a2, v6 + a1->f0x10_64, (int64_t)v7);
            v8 = a1->f0x24_32;
            a1->f0x20_32 = v8;
            v9 = (int32_t)a1->f0x20_32;
            v10 = v8 - v9;
            v6 = v8;
            a2 = a2 + v10;
            a3 = (uint32_t)a3 - (uint32_t)v10;
        } else {
            v10 = 0;
        }
        a1->f0x18_64 = a1->f0x18_64 + v6;
        v11 = a1->f0x28_32;
        v12 = (void *)a1->f0x0_64;
        if ((int32_t)a3 >= v11) {
            v13 = ((uint32_t (*)(FD_ANYARGS))VCALL(v12, 10))(v12, a1->f0x8_64, a2, (uint32_t)a3);
            if (__builtin_expect(!!(v13 < 0), 0)) {
                a1->f0x20_64 = 0;
                return 0xffffffff;
            }
            a1->f0x20_64 = 0;
            a1->f0x18_64 = a1->f0x18_64 + (uint32_t)v13;
            return (uint32_t)v10 + v13;
        }
        v14 = ((uint32_t (*)(FD_ANYARGS))VCALL(v12, 10))(v12, a1->f0x8_64, a1->f0x10_64, (uint32_t)v11);
        a1->f0x24_32 = v14;
        a1->f0x20_32 = 0;
        if (v14 < 0) {
            a1->f0x24_32 = 0;
            return 0xffffffff;
        }
        v5 = v14;
        v6 = 0;
        a3 = (uint32_t)a3;
    } else {
        v10 = 0;
    }
    v15 = v5 - v6;
    v16 = (int32_t)a3 < v15 ? (uint32_t)a3 : (uint32_t)v15;
    v17 = (void *)(v6 + a1->f0x10_64);
    if (v16 == 4) {
        *(uint32_u *)a2 = *(uint32_u *)v17;
    } else if (v16 != 2) {
        memcpy(a2, v17, (int64_t)v16);
    } else {
        *(uint16_u *)a2 = *(uint16_u *)v17;
    }
    a1->f0x20_32 = a1->f0x20_32 + v16;
    return (uint32_t)v10 + v16;
}
