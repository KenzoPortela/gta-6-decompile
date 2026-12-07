#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14127c5b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/camera/camera_14127c480.h"
#include "americas/src/sub_story/game/camera/camera_14127c760.h"
#include "americas/src/sub_story/game/camera/camera_14127cba0.h"

int32_t sub_14127c5b0(struct s_14127c5b0_0 *a1)
{
    uint64_t rdi;
    uint32_t v1, v3, v5, v6, v7, v8, v10, v11, v14, v15, v16, v17, v18, v20, v21, v23, v24;
    struct s_14127c5b0_32 *v2, *v22;
    void *v4, *v12, *v26;
    uint128_t v9, v13;
    uint64_t v19, v25, v27;
    uint32_t local_34;
    uint8_t local_30[17];

    if (a1->f0x30_64 == 0) {
        return 0;
    }
    v1 = a1->f0x40_32 & 0x3fffff;
    if (v1 == 0x3fffff) {
        return 0;
    }
    if (a1->f0x45_8 == 0) {
        v2 = (struct s_14127c5b0_32 *)a1->f0x8_64;
        v3 = v2->f0x0_32;
        if (v3 != 0) {
            v4 = (void *)v2->f0x10_64;
            v5 = v3 - 1;
            v6 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
            v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
            v8 = (v7 >> 16) ^ v7;
            v9 = (uint8_t)v8 & 0x7f;
            v10 = v8 >> 7;
            for (;;) {
                v11 = v10 & v5;
                v12 = v4 + (uint64_t)v11 * 144;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    for (;;) {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(v12 + ((uint64_t)v16 << 3) + 16) == v1) {
                            v17 = (v11 << 4) | v16;
                            if (v17 == -1) goto break_b3;
                            return (rdi & 0xffffffffffffff00) | *(uint8_t *)(v4 + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20);
                        }
                        v18 = (v15 - 1) & v15;
                        if (v18 == 0) break;
                        v15 = v18;
                    }
                }
                if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
                v10 = v11 + 1;
            }
        }
    }
break_b3:
    v19 = sub_14127c760(a1);
    v20 = v19;
    if (a1->f0x45_8 != 0) {
        return v20;
    }
    v21 = a1->f0x40_32 & 0x3fffff;
    v22 = (struct s_14127c5b0_32 *)a1->f0x8_64;
    v23 = v21 != 0x3fffff ? v21 : 0xffffffff;
    local_34 = v23;
    sub_14127cba0(v22, local_30, &local_34);
    v24 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v25 = v24 >> 4;
        v26 = *(ptr_u *)local_30;
        v27 = v24 & 0xf;
    } else {
        v26 = *(ptr_u *)local_30;
        v27 = v24 & 0xf;
        v25 = v24 >> 4;
        *(uint32_u *)(v26 + v25 * 144 + (v27 << 3) + 16) = v23;
    }
    *(uint8_t *)(v26 + v25 * 144 + (v27 << 3) + 20) = v19;
    return v20;
}
