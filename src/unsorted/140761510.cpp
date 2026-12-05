#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140761510.h"
#include "unsorted/1400545f0.h"
#include "unsorted/144e46cc0.h"

uint64_t class_1465e5b10::vf9(struct s_140761510_1 *a2, void *a3)
{
    uint32_t v1, v7, v20;
    uint128_t v2, v3, v4, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    void *v5;
    uint64_t v6;
    uint8_t v9, v10, v21;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = this->f0x40_32;
    if (__builtin_expect(!!(v1 == a2->f0x40_32), 1)) {
        v2 = *(uint128_t *)a3;
        v3 = *(uint128_t *)(((char *)((void *)this)) + 32);
        v4 = *(uint128_t *)(((char *)((void *)a2)) + 32);
        v5 = (void *)this->f0x30_64;
        v6 = a2->f0x30_64;
        if (v5 != NULL) {
            if (__builtin_expect(!!(v6 == 0), 0)) {
                v7 = v1;
                v8 = v2;
                v9 = 0;
            } else {
                local_68 = *(uint128_t *)a3;
                v6 = ((uint64_t)(sub_140761720(v5, ((void *)(v6)), &local_68)));
                v7 = this->f0x40_32;
                v8 = *(uint128_t *)a3;
                v5 = (void *)__clobbered_rcx;
                v9 = v6;
            }
        } else if (v6 == 0) {
            v7 = v1;
            v8 = v2;
            v9 = 1;
        } else {
            v7 = v1;
            v8 = v2;
            v9 = 0;
        }
        if (__builtin_expect(!!(v7 != 2), 0)) {
            if (v7 != 1) {
                if (__builtin_expect(!!(v7 == 0), 0)) {
                    v10 = 1;
                    return (v6 & 0xffffffffffffff00) | ((((uint8_t)movemask32x4(v_fcmp_ole32x4(v_fsub32x4(v3, v2), v4) & v_fcmp_ole32x4(v4, v_fadd32x4(v3, v2))) & 7) == 7) & v9 & v10);
                }
                v10 = 0;
                return (v6 & 0xffffffffffffff00) | ((((uint8_t)movemask32x4(v_fcmp_ole32x4(v_fsub32x4(v3, v2), v4) & v_fcmp_ole32x4(v4, v_fadd32x4(v3, v2))) & 7) == 7) & v9 & v10);
            }
            local_98 = *(uint128_t *)(((char *)((void *)a2)) + 16);
            sub_144e46d90(&local_98, &local_b8);
            local_a8 = *(uint128_t *)(((char *)((void *)this)) + 16);
            sub_144e46d90(&local_a8, &local_c8);
            v11 = local_c8;
            v12 = local_b8;
            v13 = v_fcmp_ole32x4(v_fsub32x4(v11, v8), v12) & v_fcmp_ole32x4(v12, v_fadd32x4(v11, v8));
        } else {
            local_78 = *(uint128_t *)(((char *)((void *)a2)) + 16);
            sub_144e46d90(&local_78, &local_b8);
            v14 = local_b8;
            v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v16 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v15, v15, 1, 3), v14);
            local_88 = *(uint128_t *)(((char *)((void *)this)) + 16);
            sub_144e46d90(&local_88, &local_c8);
            v17 = local_c8;
            v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v19 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v18, v18, 1, 3), v17);
            v13 = v_fcmp_ole32x4(v_fsub32x4(v19, v8), v16) & v_fcmp_ole32x4(v16, v_fadd32x4(v19, v8));
        }
        v20 = movemask32x4(v13);
        v21 = ~(uint8_t)v20;
        v6 = ((uint64_t)v20 & 0xffffffffffffff00) | v21;
        v10 = (v21 & 7) == 0;
        return (v6 & 0xffffffffffffff00) | ((((uint8_t)movemask32x4(v_fcmp_ole32x4(v_fsub32x4(v3, v2), v4) & v_fcmp_ole32x4(v4, v_fadd32x4(v3, v2))) & 7) == 7) & v9 & v10);
    }
    return 0;
}

void *sub_140761720(void *a1, void *a2, void *a3)
{
    uint64_t v1;
    void *v2;
    uint128_t local_38;

    v1 = VCALL(a2, 1)(a2);
    if (__builtin_expect(!!((uint32_t)v1 != (uint32_t)VCALL(a1, 1)(a1)), 0)) {
        v2 = NULL;
    } else {
        local_38 = *(uint128_t *)a3;
        v2 = (void *)VCALL(a1, 7)(a1, a2, &local_38);
    }
    return v2;
}
