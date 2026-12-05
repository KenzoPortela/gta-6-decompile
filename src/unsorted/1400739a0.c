#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400739a0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1405b6930.h"
#include "unsorted/140844220.h"
#include "unsorted/144edb0d0.h"
#include "unsorted/14523d840.h"
#include "unsorted/1453484f0.h"
#include "unsorted/145348500.h"
#include "unsorted/1453485c0.h"
#include "unsorted/1453486d0.h"
#include "unsorted/145348760.h"

uint64_t sub_1400739a0(struct s_1400739a0_0 *a1, int32_t a2, uint32_t a3)
{
    struct s_1400739a0_33 *v1;
    void *v2, *v8;
    float v3, v16;
    uint32_t v4, v6, v9, v10, v18;
    uint8_t v5, v11, v15;
    uint64_t v7;
    struct s_145348760_2 *v12;
    uint128_t v13;
    struct s_1453486d0_0 *v14;
    bool v17;
    uint32_t local_d4;
    uint64_t local_d0;
    uint8_t local_c8[56];

    local_d4 = a3;
    a1->f0x4_64 = 0xbf800000ffffffff;
    a1->f0x0_8 = 1;
    v1 = (struct s_1400739a0_33 *)sub_140847500();
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v2 = *(ptr_u *)&g_149c35060;
    if (*(int32_u *)&g_149c37724 < 0) {
        v3 = 0.0f;
    } else {
        v3 = *(float_u *)(*(uint64_u *)&g_149c350b8 + 52);
    }
    v1 = (struct s_1400739a0_33 *)sub_1405b8590(*(uint32_u *)&g_149c374e0);
    local_d0 = (uint64_t)v1;
    if (a2 >= (int32_t)local_d4) {
        return (uint64_t)v1;
    }
    v4 = *(uint32_u *)&g_149c3773c;
    v5 = (v4 >> 10) & 1;
    v6 = a2;
    do {
        v7 = v6;
        v8 = v2 + 0x79d0 + v7 * 288;
        v1 = (struct s_1400739a0_33 *)VCALL(v8, 2)(v8);
        if ((uint8_t)(uint64_t)v1 == 0) goto continue_b13;
        v1 = (struct s_1400739a0_33 *)sub_14523d840(*(uint64_u *)(v8 + 264), *(uint64_u *)(v8 + 272));
        if ((uint8_t)(uint64_t)v1 == 0) goto continue_b13;
        v1 = (struct s_1400739a0_33 *)((uint64_t)(uint32_t)sub_144edb0d0(&g_149c34f90, v8, *(uint32_u *)(*(uint64_u *)&g_149c37770 + (v7 << 2))) << 4);
        if (*(uint8_t *)((void *)v1 + *(uint64_u *)&g_149c3a908 + 12) != 1) goto continue_b13;
        v9 = *(uint32_u *)&g_149c377a4;
        sub_1453485c0(local_c8, &g_149c34f90, v8);
        v10 = a1->f0x8_32;
        v11 = (uint8_t)v4 >> 7;
        if ((uint32_t)sub_145348500(v10, v9, v5, v11) != -1) {
            v10 = v9;
        }
        v12 = (struct s_145348760_2 *)local_d0;
        *(uint32_u *)&local_c8[52] = v10;
        v13 = sub_145348760(&g_149c34f90, local_c8, v12);
        v1 = (struct s_1400739a0_33 *)sub_1453484f0();
        if ((uint8_t)(uint64_t)v1 != 0) {
            v14 = *(ptr_u *)&g_149c350c8;
            if (v14 != NULL) {
                v1 = (struct s_1400739a0_33 *)sub_1453486d0(v14, *(uint32_u *)(v8 + 144));
                if (v1 != NULL) {
                    v1->f0x4c_32 = v13;
                }
            }
        }
        if (a1->f0x4_32 != -1) {
            v1 = (struct s_1400739a0_33 *)sub_145348500(v13, a1->f0x8_32, v5, v11);
            if ((uint32_t)(uint64_t)v1 != -1) goto continue_b13;
        }
        v15 = (int8_t)v4 < 0;
        v1 = (struct s_1400739a0_33 *)(((uint64_t)v1 & 0xffffffffffffff00) | v15);
        if ((v15 & (0.0f > as_f32((uint32_t)v13))) != 0 || v3 > as_f32((uint32_t)v13)) goto continue_b13;
        a1->f0x4_32 = *(uint32_u *)(v8 + 144);
        a1->f0x8_32 = v13;
        v1 = (struct s_1400739a0_33 *)sub_145348500(v13, v9, v5, v11);
        if ((uint32_t)(uint64_t)v1 == -1) {
            v16 = *(float_u *)&g_149c377a4;
            v17 = v9 == as_u32(v16);
            *(uint32_u *)&g_149c377a4 = v17 ? (uint32_t)v13 : as_u32(v16);
            v1 = (struct s_1400739a0_33 *)(v17 ? (uint64_t)v9 : (uint64_t)as_u32(v16));
        }
    continue_b13:
        v18 = v6 + 1;
        v6 = v18;
    } while (local_d4 != v6);
    return (uint64_t)v1;
}
