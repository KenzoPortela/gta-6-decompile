#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14101b470.h"
#include "unsorted/140455620.h"
#include "unsorted/14246e790.h"
#include "unsorted/145ca9260.h"

uint64_t sub_14101b470(struct s_14101b470_0 *a1, uint32_t a2)
{
    struct s_14101b470_32 *v1;
    uint32_t v2, v6;
    void *v3, *v7, *v8, *v9;
    uint64_t v4, v5;

    v1 = (struct s_14101b470_32 *)a1->f0x120_64;
    if (v1 == NULL || v1->f0x290_64 == 0) {
        return (uint64_t)v1;
    }
    v2 = a1->f0x12c_32;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v3 = (void *)a1->f0x130_64;
    v1 = (struct s_14101b470_32 *)sub_14246e790(v2, v3, a2);
    if ((uint32_t)(uint64_t)v1 != -1) {
        v4 = (uint32_t)(uint64_t)v1;
        v5 = v4 * 24;
        sub_145ca9aa0(a1, v3 + v5);
        v6 = a1->f0x12c_32 - 1;
        if (v6 == (uint32_t)(uint64_t)v1) {
            v1 = (struct s_14101b470_32 *)(uint64_t)v6;
        } else {
            v7 = (void *)a1->f0x130_64;
            v8 = v7 + (uint64_t)v6 * 24;
            v9 = v7 + v5;
            *(uint64_u *)(v9 + 16) = *(uint64_u *)(v8 + 16);
            *(uint128_u *)v9 = *(uint128_u *)v8;
            v4 = a1->f0x12c_32 - 1;
            v1 = (struct s_14101b470_32 *)((uint64_t)v6 * 3);
        }
        a1->f0x12c_32 = v4;
    }
    return (uint64_t)v1;
}
