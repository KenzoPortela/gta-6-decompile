#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14053cb30.h"
#include "unsorted/140001000.h"
#include "unsorted/14179bd80.h"
#include "unsorted/1455db8cc.h"

int32_t sub_14053cb30(void *a1, struct s_14053cb30_1 *a2, uint64_t a3, uint64_t a4)
{
    void *v1;
    uint8_t v2, v3, v5, v7, v8;
    uint64_t v4, v6;
    uint128_t v9, v10;
    uint32_t v11, v12, v13, v14, v15, v16;
    uint32_t local_9c;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a1 + 197;
    v2 = *(uint8_t *)v1;
    v3 = 1;
    v4 = (uint32_t)((a4 & 0xffffffffffffff00) | v2);
    v5 = (v2 >> 1) & 0x20;
    v6 = (v4 & 0xffffffffffffff00) | v5;
    v7 = (v2 & 0x9f) | v5;
    *(uint8_t *)v1 = v7;
    if ((*(uint8_t *)(a1 + 193) & 0xc0) == 0 && *(int8_t *)(a1 + 196) >= 0 && (v2 & 0x10) == 0 && (v2 & 1) == 0) {
        v3 = (v2 & 8) >> 3;
    }
    if ((v2 & 6) != 4) {
        v8 = *(uint8_t *)(a1 + 196);
        if ((v8 & 0x18) != 8 && ((((v8 & 0x60) != 32) | v3) & 1) != 0) {
            if ((v2 & 0x18) != 16) {
                return v6;
            }
        }
    }
    *(uint8_t *)v1 = v7 | 0x40;
    if (v5 != 0) {
        return v6;
    }
    v9 = a2->f0x108_64;
    v10 = a2->f0x118_64;
    v11 = a2->f0xf4_32;
    v12 = a2->f0x24_32;
    v13 = a2->f0xf0_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_9c = a2->f0x8_32;
    v14 = a2->f0x100_32;
    v15 = a2->f0x104_32;
    v16 = a2->f0xfc_32;
    local_78 = v_shuffle32x4(v9, v9, 0, 1, 4, 4);
    local_88 = v_shuffle32x4(v10, v10, 0, 1, 4, 4);
    local_98 = *(uint128_t *)((void *)a2 + 64);
    v6 = sub_14179c170(0, 0.0f, 60.0f, &local_98, &local_88, &local_78, v16, v14, v15, v11, v13, 1, v16, &local_9c, v12, 0, 1);
    return v6;
}
