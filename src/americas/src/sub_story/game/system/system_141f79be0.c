#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141f79be0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"
#include "americas/src/sub_story/game/system/system_14047c9c0.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/system/system_1414a6630.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1461e0498 *sub_141f79be0(struct s_141f79be0_0 *a1, struct class_1461e0498 *a2)
{
    uint64_t r9;
    uint64_t r11;
    struct s_141f79be0_32 *v1;
    uint64_t v2;
    bool v3, v5, v8, v10;
    uint8_t v4, v12, v18;
    uint32_t v6, v7, v9, v11, v13, v14;
    uint16_t v15, v16, v17;
    void *v19, *v20, *v22, *v23, *v24;
    struct s_141f79be0_33 *v21;

    if ((a1->f0x10_8 & 4) != 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_141f79be0_32 *)a1->f0x30_64;
        if (v1 != NULL) {
            for (;;) {
                v2 = v1->f0x0_64;
                if (((uint32_t)v2 & 7) == 2) break;
                v1 = (struct s_141f79be0_32 *)(v2 & 0xfffffffffffffff8);
                if (v1 == NULL) break;
            }
        }
    }
    v3 = a2 != NULL;
    if (!v3) {
        a2 = (struct class_1461e0498 *)sub_144f97130(32);
        a2->vt = (void *)&g_1461e0498;
        a2->f0x10_16 = 1;
        a2->f0x12_16 = 0;
        a2->f0x14_32 = 0;
        a2->f0x18_64 = 0xffffffffffff;
        a2->f0x8_64 = (uint64_t)a1;
        sub_1414a67c0(a1);
        r11 = __clobbered_r11;
        r9 = __clobbered_r9;
    }
    v4 = a1->f0x42_8;
    v5 = v4 == 0;
    if (v5) {
        v6 = 0xffffffff;
    } else {
        v6 = 0;
    }
    v7 = a1->f0x3c_16;
    v8 = a1->f0x3e_8 != 3;
    v9 = v8 ? v7 : 1;
    v10 = v9 == 0;
    if (v10) {
        v11 = 0xffffffff;
    } else {
        v11 = 0;
    }
    v12 = a1->f0x3f_8;
    v13 = v9 - v11;
    v14 = v13 < 4095 ? v13 : 4095;
    if (!v5 && !v10 && v4 == 1) {
        r9 = (r9 & 0xffffffffffff0000) | 0xffff;
        if (v14 == v9) {
            v15 = 0xffff;
            v16 = 0xffff;
            goto L_b14;
        }
    }
    if (v12 != 55) {
        if (v12 == 20) {
            v17 = v12 != 20 ? (uint32_t)(v12 != 118) << 4 : 0;
        } else if (v12 == 118) {
            v17 = v12 != 20 ? (uint32_t)(v12 != 118) << 4 : 0;
        } else if (v12 != 40) {
            v17 = 16;
        } else {
            v17 = v12 != 20 ? (uint32_t)(v12 != 118) << 4 : 0;
        }
    } else {
        v17 = v12 != 20 ? (uint32_t)(v12 != 118) << 4 : 0;
    }
    v15 = (v11 << 5) | (v6 & 0xf);
    r9 = (v17 | (v14 << 5)) ^ 0x11;
    v16 = (v8 ? v7 & 0xfff : 1) | ((uint32_t)v4 << 12);
L_b14:
    v18 = a2->f0x12_8;
    a2->f0x18_16 = v15;
    a2->f0x1a_16 = r9;
    a2->f0x1c_16 = v16;
    a2->f0x12_8 = (v18 & 0xe1) | ((uint8_t)v6 & 0x1e);
    a2->f0x13_8 = v12;
    if (!v3) {
        v19 = (void *)(*(uint64_u *)&g_1475eaeb0 + (uint64_t)v1->f0x11_8 * 72);
        sub_140004b40(v19);
        v20 = v19 + 56;
        v21 = *(ptr_u *)v20;
        *(uint64_u *)v20 = v21->f0x8_64;
        v21->f0x0_64 = (uint64_t)v19 + 40;
        v22 = v19 + 48;
        v23 = *(ptr_u *)v22;
        v21->f0x8_64 = (uint64_t)v23;
        *(ptr_u *)v23 = v21;
        *(ptr_u *)v22 = v21;
        v21->f0x10_64 = (uint64_t)a2;
        v21->f0x18_32 = v6;
        v21->f0x1c_32 = v11;
        v21->f0x20_32 = v14;
        v21->f0x24_8 = v12;
        v24 = v19 + 64;
        *(uint64_u *)v24 = *(uint64_u *)v24 + 1;
        sub_144d9dab0(v19);
    }
    return a2;
}
