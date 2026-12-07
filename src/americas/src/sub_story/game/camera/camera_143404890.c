#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143404890.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_144f63330.h"

void sub_143404890(struct s_143404890_0 *a1, uint128_t a2, void *a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    float v1;
    void *v2;
    uint32_t v3, v5, v6;
    struct s_143404890_32 *v4;
    int8_t v7;
    uint128_t v8, v10, v12, v14, v16, v18, v20, v22;
    struct s_144f63330_0 *v9, *v11, *v13, *v15, *v17, *v19, *v21, *v23;
    uint32_t local_18;
    uint32_t local_10;

    v1 = as_f32(a5);
    v2 = (void *)a7;
    v3 = a8;
    v4 = (struct s_143404890_32 *)a6;
    if ((a1->f0x91_8 & 4) != 0) {
        *(uint32_u *)a3 = a2;
        return;
    }
    if (a1->f0x60_8 == 1) {
        v5 = 0x40400000;
    } else {
        v5 = a1->f0xa0_32;
    }
    v6 = v4->f0xec_32;
    if (a1->f0x38b_8 != 1) {
        v7 = v4->f0x120_8;
        if (!(v1 > *(float_u *)(v2 + (uint64_t)v3 * 48 + 104) - *(float_u *)((void *)a1 + ((uint64_t)v3 << 2) + 856))) {
            if ((v7 & 1) != 0) {
                v8 = *(uint32_u *)a3;
                local_10 = v5;
                local_18 = v6;
                v9 = (struct s_144f63330_0 *)&g_14abbd79c;
                a2 = sub_144f63330(v9, v8, a2, a4, local_18, local_10);
                *(uint32_u *)a3 = a2;
                return;
            }
            if ((v7 & 0x20) != 0) {
                v10 = *(uint32_u *)a3;
                local_10 = v5;
                local_18 = v6;
                v11 = (struct s_144f63330_0 *)&g_14abbd76c;
                a2 = sub_144f63330(v11, v10, a2, a4, local_18, local_10);
                *(uint32_u *)a3 = a2;
                return;
            }
            if (v4->f0xf4_f32 > *(float_u *)&g_14abbd808 || as_f32(v4->f0xfc_32 & 0x7fffffff) > *(float_u *)&g_14abbd80c || a1->f0x38e_8 == 1) {
                v12 = *(uint32_u *)a3;
                local_10 = v5;
                local_18 = v6;
                v13 = (struct s_144f63330_0 *)&g_14abbd754;
                a2 = sub_144f63330(v13, v12, a2, a4, local_18, local_10);
                *(uint32_u *)a3 = a2;
                return;
            }
        } else {
            if ((v7 & 1) != 0) {
                v14 = *(uint32_u *)a3;
                local_10 = v5;
                local_18 = v6;
                v15 = (struct s_144f63330_0 *)&g_14abbd7a8;
                a2 = sub_144f63330(v15, v14, a2, a4, local_18, local_10);
                *(uint32_u *)a3 = a2;
                return;
            }
            if ((v7 & 0x20) != 0) {
                v16 = *(uint32_u *)a3;
                local_10 = v5;
                local_18 = v6;
                v17 = (struct s_144f63330_0 *)&g_14abbd778;
                a2 = sub_144f63330(v17, v16, a2, a4, local_18, local_10);
                *(uint32_u *)a3 = a2;
                return;
            }
            if (v4->f0xf4_f32 > *(float_u *)&g_14abbd808 || as_f32(v4->f0xfc_32 & 0x7fffffff) > *(float_u *)&g_14abbd80c || (v7 <= -1 && (v4->f0x140_8 & 0x40) != 0 && (v4->f0x141_8 & 1) != 0)) {
                v18 = *(uint32_u *)a3;
                local_10 = v5;
                local_18 = v6;
                v19 = (struct s_144f63330_0 *)&g_14abbd760;
                a2 = sub_144f63330(v19, v18, a2, a4, local_18, local_10);
                *(uint32_u *)a3 = a2;
                return;
            }
        }
        v20 = *(uint32_u *)a3;
        local_10 = v5;
        local_18 = v6;
        v21 = (struct s_144f63330_0 *)&g_14abbd784;
        a2 = sub_144f63330(v21, v20, a2, a4, local_18, local_10);
    } else {
        v22 = *(uint32_u *)a3;
        local_18 = v6;
        local_10 = 0x3f800000;
        v23 = (struct s_144f63330_0 *)&g_14abbd790;
        a2 = sub_144f63330(v23, v22, a2, a4, local_18, local_10);
    }
    *(uint32_u *)a3 = a2;
    return;
}
