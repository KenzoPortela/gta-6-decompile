#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4d930.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4dc00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

void sub_142a4d930(uint64_t a1, struct s_142a4d940_0 *a2)
{
    sub_142a4d940(a2); return;
}

void sub_142a4d940(struct s_142a4d940_0 *a1)
{
    void *v1, *v7, *v14, *v17, *v20, *v23;
    uint32_t v2;
    uint64_t v3, v5, v8, v10, v11, v12, v15, v16, v18, v21, v22, v24, v25, v26;
    struct s_142a4d940_32 *v4, *v6;
    uint16_t v9, v13, v19;
    uint8_t local_50[16];

    v1 = (void *)a1->f0x80_64;
    v2 = a1->f0x78_32;
    if (v2 != 0) {
        *(ptr_u *)&local_50[8] = a1;
        v3 = (uint64_t)v2 * 400 + (uint64_t)v1;
        v4 = v1 + 24;
        do {
            v5 = 0;
            v6 = v4;
            do {
                v7 = v1 + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b8;
                *(uint8_t *)v7 = 128;
                if (v6->f0xa_16 == 0) goto continue_b8;
                v8 = v6->f0x0_64;
                sub_144fc9930(local_50, 0);
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
                sub_144fd9d80(*(uint64_u *)local_50);
            continue_b8:
                v5 = v5 + 1;
                v6 = (void *)v6 + 24;
            } while (v5 != 16);
            v1 = v1 + 400;
            v4 = (void *)v4 + 400;
        } while ((uint64_t)v1 != v3);
        a1 = *(ptr_u *)&local_50[8];
        v1 = (void *)a1->f0x80_64;
    }
    a1->f0x7c_32 = 0;
    sub_144fc9930(local_50, 0);
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(*(uint64_u *)local_50);
    a1->f0x80_64 = 0;
    a1->f0x78_32 = 0;
    sub_144fc9930(local_50, 0);
    sub_144fd9d80(*(uint64_u *)local_50);
    a1->f0x80_64 = 0;
    v9 = a1->f0x5a_16;
    if (v9 != 0) {
        v10 = a1->f0x50_64;
        v11 = (uint64_t)v9 * 208;
        v12 = 0;
        do {
            sub_142a4dc00(v10 + v12);
            v12 = v12 + 208;
        } while (v11 != v12);
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    v13 = a1->f0x4a_16;
    if (v13 != 0) {
        v14 = (void *)a1->f0x40_64;
        v15 = (uint32_t)v13 << 6;
        v16 = 0;
        do {
            v17 = v14 + v16;
            if (*(uint16_u *)(v17 + 58) == 0) goto continue_b24;
            v18 = *(uint64_u *)(v17 + 48);
            sub_144fc9930(local_50, 0);
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
            sub_144fd9d80(*(uint64_u *)local_50);
        continue_b24:
            sub_144fb0750(*(uint64_u *)(v17 + 8));
            v16 = v16 + 64;
        } while (v15 != v16);
        sub_144fc9930(local_50, 0);
        if (v14 != NULL) {
            sub_144d9c130(v14);
        }
        sub_144fd9d80(*(uint64_u *)local_50);
    }
    v19 = a1->f0x3a_16;
    if (v19 != 0) {
        v20 = (void *)a1->f0x30_64;
        v21 = (uint64_t)((uint32_t)v19 << 3) * 3;
        v22 = 0;
        do {
            v23 = v20 + v22;
            if (*(uint16_u *)(v23 + 18) == 0) goto continue_b34;
            v24 = *(uint64_u *)(v23 + 8);
            sub_144fc9930(local_50, 0);
            if (v24 != 0) {
                sub_144d9c130(v24);
            }
            sub_144fd9d80(*(uint64_u *)local_50);
        continue_b34:
            v22 = v22 + 24;
        } while (v21 != v22);
        sub_144fc9930(local_50, 0);
        if (v20 != NULL) {
            sub_144d9c130(v20);
        }
        sub_144fd9d80(*(uint64_u *)local_50);
    }
    if (a1->f0x2a_16 != 0) {
        v25 = a1->f0x20_64;
        sub_144fc9930(local_50, 0);
        if (v25 != 0) {
            sub_144d9c130(v25);
        }
        sub_144fd9d80(*(uint64_u *)local_50);
    }
    if (a1->f0x1a_16 != 0) {
        v26 = a1->f0x10_64;
        sub_144fc9930(local_50, 0);
        if (v26 != 0) {
            sub_144d9c130(v26);
        }
        sub_144fd9d80(*(uint64_u *)local_50);
    }
    sub_144fb0750(a1->f0x0_64);
    return;
}
