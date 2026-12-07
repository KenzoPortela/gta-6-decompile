#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141095a20.h"
#include "unsorted/140007d30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14006e840.h"
#include "unsorted/144f60d10.h"
#include "unsorted/145026220.h"

uint64_t sub_141095a20(uint64_t a1, void *a2)
{
    void *v1;
    struct s_145026220_0 *v2;
    uint32_t v3;
    uint128_t v4, v5;
    v256_t v6;
    uint8_t local_20[8];

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = (struct s_145026220_0 *)VCALL(v1, 81)(v1);
    if ((uint8_t)(uint64_t)v2 != 0) {
        v2 = (struct s_145026220_0 *)sub_14006e840(((struct class_146699e40 *)(VCALL(v1, 21)(v1))), ((struct s_14002cac0_1 *)(local_20)), 0x2546b0e4);
        if (*(uint8_t *)local_20 != 0) {
            v3 = *(uint32_u *)&local_20[4];
            if (v3 != -1) {
                v2 = (struct s_145026220_0 *)((struct class_1462e6510 *)((struct class_1462e6510 *)v1))->vf29(v3, a2);
                v4 = *(uint128_t *)(((char *)(v1)) + 112);
                v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)(((char *)(a2)) + 48) = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
                return (uint64_t)v2;
            }
        }
    }
    v6 = *(v256_u *)(((char *)(v1)) + 64);
    *(v256_u *)(((char *)(a2)) + 16) = *(v256_u *)(((char *)(v1)) + 80);
    *(v256_u *)a2 = v6;
    v4 = *(uint128_t *)(((char *)(v1)) + 112);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)(((char *)(a2)) + 48) = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
    return (uint64_t)v2;
}
