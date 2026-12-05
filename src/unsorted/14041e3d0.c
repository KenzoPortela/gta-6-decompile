#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14041e3d0.h"
#include "unsorted/14002fb50.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14017c310.h"
#include "unsorted/140386b20.h"
#include "unsorted/14041e590.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/14525f330.h"

float sub_14041e3d0(struct s_14041e3d0_0 *a1)
{
    float v1, v4, v13, v14, v15;
    struct s_14041e3d0_33 *v2;
    struct s_14041e3d0_34 *v3;
    struct s_14041e3d0_35 *v5;
    struct s_14041e3d0_36 *v6;
    uint128_t v7;
    struct s_14041e3d0_37 *v8;
    struct s_14017c310_0 *v9;
    struct s_14041e3d0_38 *v10;
    uint32_t v11;
    struct s_14041e3d0_39 *v12;
    uint32_t local_5c;

    v1 = a1->f0xa5c_f32;
    v2 = (struct s_14041e3d0_33 *)sub_14525f330(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v2 != NULL) {
        v3 = (struct s_14041e3d0_34 *)v2->f0x598_64;
        if (v3 == NULL) {
            v4 = 1.0f;
        } else {
            v5 = (struct s_14041e3d0_35 *)v3->f0x18_64;
            if (v5 == NULL || v5->f0x8_32 != 0) {
                v4 = 1.0f;
            } else {
                v4 = as_f32((uint32_t)sub_14041e590(v3, v2));
            }
        }
        v6 = (struct s_14041e3d0_36 *)v2->f0x5a8_64;
        if (v6 == NULL) {
            v7 = 0x3f800000;
        } else {
            v8 = (struct s_14041e3d0_37 *)v6->f0x18_64;
            if (v8 == NULL || v8->f0x8_32 != 0) {
                v7 = 0x3f800000;
            } else {
                v7 = sub_14041e590(v6, v2);
            }
        }
        a1->f0xa5c_32 = (uint32_t)~(int32_t)-(int32_t)(v4 < 0.0f) & as_u32(f32_min_x86(1.0f, v4));
        a1->f0xa64_32 = ~insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v7))), 0, 32);
        v9 = (struct s_14017c310_0 *)sub_144e6e9f0(sub_144e6ea40(*(uint32_u *)(a1->f0x0_64 + 156)));
        v10 = (struct s_14041e3d0_38 *)v2->f0x5e0_64;
        if (v10 == NULL) {
            v11 = 0x3f800000;
        } else {
            v12 = (struct s_14041e3d0_39 *)v10->f0x18_64;
            if (v12 == NULL || v12->f0x8_32 != 0) {
                v11 = 0x3f800000;
            } else {
                v11 = (uint32_t)sub_14041e590(v10, v2);
            }
        }
        local_5c = v11;
        sub_14017c310(v9, 0x48137651, &local_5c, 0x8000);
        v13 = a1->f0xa5c_f32;
    } else {
        a1->f0xa5c_32 = 0x3f000000;
        a1->f0xa64_32 = 0;
        v13 = 0.5f;
    }
    v14 = v1 - v13;
    v15 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v14) ^ u128(0x8000000080000000, 0x8000000080000000))), v14);
    if (!(1e-6f >= v15)) {
        *(uint16_u *)(sub_144d9f7c0(*(uint32_u *)(a1->f0x0_64 + 156)) + 5260) = 257;
    }
    return v15;
}
