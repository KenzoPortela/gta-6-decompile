#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14048dba0.h"
#include "unsorted/140001000.h"
#include "unsorted/140008bd0.h"
#include "unsorted/140e7b640.h"
#include "unsorted/141fe0400.h"
#include "unsorted/142e46940.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e68150.h"
#include "unsorted/1452c97b0.h"
#include "unsorted/1452d54d0.h"
#include "unsorted/145430270.h"
#include "unsorted/1455b8840.h"

void sub_14048dba0(struct s_14048dba0_0 *a1, void *a2)
{
    struct s_14048dba0_32 *v1;
    void *v2;
    uint32_t v3, v10, v12, v14, v15, v19, v21;
    uint8_t v4, v5;
    float v6;
    uint128_t v7, v8, v9;
    uint64_t v11, v16, v17, v18, v20, v23;
    struct s_14048dba0_33 *v13;
    bool v22;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (a1->f0x94_8 == 1) {
        sub_142e46e80(a1);
        a1->f0x94_16 = 0;
        if (a1->f0x96_8 != 1) {
            return;
        }
    }
    local_7c = 0;
    v1 = (struct s_14048dba0_32 *)a1->f0x30_64;
    v2 = (void *)sub_144e68150(v1->f0x9c_32);
    if (v2 != NULL) {
        if ((uint8_t)sub_145430270(v2, 0) != 0) {
            local_48 = *(uint128_t *)a2;
            v3 = (uint32_t)sub_1452c97b0(a1, &local_48, &local_7c);
            v4 = 1;
            goto L_b15;
        }
    }
    v5 = 1;
    if (a1->f0x96_8 != 0) {
        v3 = 0;
        v6 = 0.0f;
    } else if ((uint8_t)sub_1455b8840(a1->f0x6c_32, a1->f0x70_64) != 0) {
        v3 = 0;
        v6 = 0.0f;
    } else {
        local_58 = *(uint128_t *)a2;
        v3 = (uint32_t)sub_1452c97b0(a1, &local_58, &local_7c);
        v1 = (struct s_14048dba0_32 *)a1->f0x30_64;
        v5 = 0;
        v6 = as_f32(local_7c);
    }
    local_68 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_68, &local_78);
    if (v5 == 0) {
        if (v3 == 1 && a1->f0x90_32 == 1) {
            v7 = v_fsub32x4(*(uint128_t *)a2, local_78);
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            if (!(v6 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))))) {
                return;
            }
        }
    }
    sub_1452d54d0(a1);
    if (v5 != 0) {
        sub_141fe0400(a1);
        return;
    }
    v4 = 0;
L_b15:
    v10 = a1->f0x90_32;
    if (v3 == v10) {
        return;
    }
    if (v3 != 1) {
        if (v3 != 0 || v10 != 1) {
            return;
        }
        sub_140e7b920(a1, 1);
        if (v4 == 0) {
            sub_141fe0400(a1);
            return;
        }
        return;
    }
    v11 = a1->f0x30_64;
    if (v11 == 0) {
        v12 = 0x1ffff;
    } else {
        v13 = *(ptr_u *)&g_14abbe8c8;
        v14 = (uint32_t)((v11 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
        v12 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
    }
    v15 = *(uint32_u *)&g_147c742b8;
    if (v15 == 0) {
        v16 = (uint64_t)g_147c742bc;
    } else {
        v17 = (uint64_t)v15 << 2;
        v16 = (uint64_t)g_147c742bc;
        v18 = v17;
        while (*(uint32_u *)v16 != v12) {
            if (v18 == 4) {
                v16 = v17 + (uint64_t)g_147c742bc;
                break;
            }
            v16 = v16 + 4;
            v18 = v18 - 4;
        }
    }
    if (v16 != ((uint64_t)*(uint32_u *)&g_147c742b8 << 2) + (uint64_t)g_147c742bc) {
        return;
    }
    v19 = *(uint32_u *)&g_147c742b4;
    v20 = *(uint32_u *)&g_147c742b8;
    for (;;) {
        if ((uint32_t)v20 == v19) {
            return;
        }
        v21 = *(uint32_u *)&g_147c742b8;
        v22 = (uint32_t)v20 == v21;
        *(uint32_u *)&g_147c742b8 = v22 ? (uint32_t)(v20 + 1) : v21;
        v23 = v22 ? v20 : (uint64_t)v21;
        if ((uint32_t)v20 != v21) {
            v20 = v23;
        } else {
            break;
        }
    }
    *(uint32_u *)(g_147c742bc + ((uint64_t)(uint32_t)v23 << 2)) = v12;
    return;
}
