#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452d8c80.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"

void sub_1452d8c80(struct s_1452d8c80_0 *a1, struct s_1452d8c80_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint8_t local_1c[6];
    uint8_t local_16[6];

    v1 = a2->f0x8_64;
    v2 = *(uint64_u *)((void *)a1 + ((uint64_t)a1->f0x1f9_8 << 3) + 208);
    v3 = a2->f0x0_64;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        *(uint16_u *)&local_1c[4] = 0xffff;
        *(uint32_u *)local_1c = 0xffffffff;
        ((fn_t)v1)(v2, local_1c, 1, 1);
    } else {
        *(uint32_u *)local_1c = 0xffffffff;
        *(uint16_u *)&local_1c[4] = 0xffff;
        ((fn_t)v1)(v3, v2, local_1c, 1, 1);
    }
    v4 = a1->f0x108_64;
    v5 = a2->f0x0_64;
    v6 = a2->f0x8_64;
    if (__builtin_expect(!!(v5 == 0), 0)) {
        *(uint16_u *)&local_1c[4] = 0xffff;
        *(uint32_u *)local_1c = 0xffffffff;
        ((fn_t)v6)(v4, local_1c, 1, 1);
    } else {
        *(uint32_u *)local_1c = 0xffffffff;
        *(uint16_u *)&local_1c[4] = 0xffff;
        ((fn_t)v6)(v5, v4, local_1c, 1, 1);
    }
    v7 = a1->f0x100_64;
    if (v7 != 0) {
        v8 = a2->f0x0_64;
        v9 = a2->f0x8_64;
        if (__builtin_expect(!!(v8 == 0), 0)) {
            *(uint16_u *)&local_1c[4] = 0xffff;
            *(uint32_u *)local_1c = 0xffffffff;
            ((fn_t)v9)(v7, local_1c, 1, 1);
        } else {
            *(uint32_u *)local_1c = 0xffffffff;
            *(uint16_u *)&local_1c[4] = 0xffff;
            ((fn_t)v9)(v8, v7, local_1c, 1, 1);
        }
    }
    v10 = a1->f0x110_64;
    if (v10 != 0) {
        v11 = a2->f0x0_64;
        v12 = a2->f0x8_64;
        if (__builtin_expect(!!(v11 == 0), 0)) {
            *(uint32_u *)local_16 = 0xffffffff;
            *(uint16_u *)&local_16[4] = 0xffff;
            ((fn_t)v12)(v10, local_16, 1, 1);
        } else {
            *(uint32_u *)local_1c = 0xffffffff;
            *(uint16_u *)&local_1c[4] = 0xffff;
            ((fn_t)v12)(v11, v10, local_1c, 1, 1);
        }
    }
    v13 = a1->f0x118_64;
    if (v13 != 0) {
        v14 = a2->f0x0_64;
        v15 = a2->f0x8_64;
        if (__builtin_expect(!!(v14 == 0), 0)) {
            *(uint32_u *)local_16 = 0xffffffff;
            *(uint16_u *)&local_16[4] = 0xffff;
            ((fn_t)v15)(v13, local_16, 1, 1);
        } else {
            *(uint32_u *)local_1c = 0xffffffff;
            *(uint16_u *)&local_1c[4] = 0xffff;
            ((fn_t)v15)(v14, v13, local_1c, 1, 1);
        }
    }
    return;
}
