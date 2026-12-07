#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141a87d70.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/network/network_1451a42f0.h"

void sub_141a87d70(struct s_141a87d70_0 *a1, struct s_141a87d70_1 *a2, struct s_1451a42f0_0 *a3, struct s_1451a42f0_0 *a4)
{
    struct s_141a87d70_32 *v1, *v6;
    uint64_t v2, v3, v4, v8, v10, v16, v17, v18, v22, v24;
    uint16_t v5, v19;
    void *v7, *v12, *v14, *v21, *v26, *v28;
    uint32_t v9, v11, v13, v23, v25, v27;
    struct s_141a87d70_33 *v15, *v20;

    a1->f0x0_32 = a2->f0x0_32;
    v1 = (struct s_141a87d70_32 *)sub_140aeb590(a2->f0x20_16, 0, a3);
    a1->f0x8_64 = (uint64_t)v1;
    v2 = *(uint64_u *)&g_14abce178;
    if (v2 <= (uint64_t)v1 && v2 + 0x1fffff >= (uint64_t)v1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&a1->f0x8_64 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&a1->f0x8_64 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
        }
    }
    v5 = a2->f0x20_16;
    if (v5 != 0) {
        v6 = (struct s_141a87d70_32 *)a1->f0x8_64;
        v7 = (void *)a2->f0x18_64;
        v8 = (uint64_t)((uint32_t)v5 << 3) * 3;
        v9 = v6->f0x10_32;
        v10 = 0;
        v11 = 0;
        for (;;) {
            v12 = v7 + v10;
            v13 = v11 + v9;
            v14 = (void *)v6 + v11;
            *(uint128_u *)(v14 + 40) = *(uint128_u *)v12;
            v10 = v10 + 24;
            *(uint64_u *)(v14 + 56) = *(uint64_u *)(v12 + 16);
            if (v8 == v10) break;
            v11 = v13;
        }
    }
    v15 = (struct s_141a87d70_33 *)sub_140aeb590(a2->f0x10_16, 0, a4);
    a1->f0x10_64 = (uint64_t)v15;
    v16 = *(uint64_u *)&g_14abce178;
    if (v16 <= (uint64_t)v15 && v16 + 0x1fffff >= (uint64_t)v15) {
        v17 = *(uint64_u *)&g_14abce1e8;
        v18 = (uint64_t)&a1->f0x10_64 - v17;
        if (((v18 > 0xffffff) | ((uint64_t)&a1->f0x10_64 < v17)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v18 >> 9)) = 1;
        }
    }
    v19 = a2->f0x10_16;
    if (v19 == 0) {
        return;
    }
    v20 = (struct s_141a87d70_33 *)a1->f0x10_64;
    v21 = (void *)a2->f0x8_64;
    v22 = (uint64_t)((uint32_t)v19 << 3) * 3;
    v23 = v20->f0x10_32;
    v24 = 0;
    v25 = 0;
    do {
        v26 = v21 + v24;
        if (*(uint16_u *)(v26 + 16) == 0) {
            v27 = 0;
        } else {
            v27 = *(uint32_u *)*(uint64_u *)(v26 + 8);
        }
        v28 = (void *)v20 + v25;
        *(uint32_u *)(v28 + 40) = v27;
        v24 = v24 + 24;
        *(uint32_u *)(v28 + 44) = *(uint32_u *)v26;
        v25 = v25 + v23;
    } while (v22 != v24);
    return;
}
