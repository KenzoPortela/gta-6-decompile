#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145387c70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145387c70(void *a1, uint64_t a2, uint64_t a3)
{
    uint8_t v1, v3, v7, v13, v15, v19, v22;
    struct s_145387c70_37 *v2;
    uint64_t v4, v5, v8, v10, v14;
    void *v6, *v12, *v17, *v21;
    struct s_145387c70_42 *v9;
    struct s_145387c70_43 *v11;
    struct s_145387c70_35 *v16;
    struct s_145387c70_39 *v18;
    uint32_t v20;

    v1 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (v1 == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        a2 = (uint32_t)a2;
        v3 = v2->f0x8_8;
        a3 = (uint32_t)a3;
    } else {
        v3 = v1;
    }
    v4 = (uint8_t)a2;
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v6 = *(ptr_u *)v5;
    v7 = *(uint8_t *)(v4 + ((uint64_t)*(uint8_t *)(v6 + 0x12742) * 20 + *(uint64_u *)a1) + 8);
    if (v7 == 255) {
        if (v3 == 0) {
            v8 = (uint32_t)a2;
            sub_1455db994();
            v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v6 = *(ptr_u *)v5;
            v3 = v9->f0x8_8;
            a2 = v8;
            a3 = (uint32_t)a3;
        } else {
            v8 = v7;
        }
        v10 = (v8 & 0xffffffffffffff00) | 255;
        if (*(uint8_t *)(v6 + 0x12741) == 1) {
            if (v3 == 0) {
                v10 = (uint32_t)a2;
                sub_1455db994();
                v11 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = *(ptr_u *)v5;
                v3 = v11->f0x8_8;
                a3 = (uint32_t)a3;
                a2 = v10;
            }
            v10 = (v10 & 0xffffffffffffff00) | *(uint8_t *)(v4 + ((uint64_t)*(uint8_t *)(v6 + 0x12740) * 20 + *(uint64_u *)a1) + 8);
        }
    } else {
        v10 = v7;
    }
    if (v3 == 0) {
        sub_1455db994();
        v12 = (void *)*(uint64_t __seg_gs *)0x58;
        v13 = *(uint8_t *)(*(uint64_u *)(v12 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v14 = *(uint64_u *)v12 + 4800;
        *(uint8_t *)v14 = v10;
        if (v13 != 0) {
            v15 = a3;
            a2 = (uint32_t)a2;
            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4801) = v15;
            v16 = *(ptr_u *)a1;
        } else {
            sub_1455db994();
            v17 = (void *)*(uint64_t __seg_gs *)0x58;
            v18 = *(ptr_u *)(v17 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            *(uint8_t *)(*(uint64_u *)v17 + 4801) = a3;
            v16 = *(ptr_u *)a1;
            if (v18->f0x8_8 == 0) {
                sub_1455db994();
            }
            a2 = (uint32_t)a2;
        }
    } else {
        v14 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4800;
        *(uint8_t *)v14 = v10;
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4801) = a3;
        v16 = *(ptr_u *)a1;
    }
    v19 = *(uint8_t *)v14;
    if (v19 == 255) {
        return 0;
    }
    v20 = *(uint32_u *)(v16->f0xc68_64 + ((uint64_t)v19 << 2));
    if (v20 < 0x1000000) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v21 = (void *)*(uint64_t __seg_gs *)0x58;
        a2 = (uint32_t)a2;
        v22 = *(uint8_t *)(*(uint64_u *)(v21 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(ptr_u *)(*(uint64_u *)v21 + 4640) = a1;
        if (v22 == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    } else {
        *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4640) = a1;
    }
    *(uint8_t *)(*(uint64_u *)v5 + 0x12743) = a2;
    return v20 >> 24;
}
