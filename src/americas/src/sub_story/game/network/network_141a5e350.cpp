#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a5e350.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_141966150.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *class_14659d550::vf3(struct s_141a5e510_1 *a2)
{
    struct s_141a5e350_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v12, v16;
    bool v6;
    uint32_t v7, v11, v14, v15;
    void *v9, *v10, *v13;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999e888));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            sub_141a5e480(((struct s_141a5e480_0 *)(v10)));
            sub_141a5e510(((struct s_141a5e510_0 *)(v10)), a2);
            v11 = this->f0xc_32;
            if (v11 != this->f0x8_32) {
                v12 = v11;
                v13 = (void *)this->f0x10_64;
            } else {
                v14 = (v11 > 1 ? v11 >> 1 : 1) + v11;
                v13 = (void *)sub_144d9c140(8, (uint64_t)v14 << 3);
                v15 = this->f0xc_32;
                if (__builtin_expect(!!(v15 != 0), 0)) {
                    memcpy(v13, ((void *)(this->f0x10_64)), (uint64_t)v15 << 3);
                }
                v16 = this->f0x10_64;
                if (v16 != 0) {
                    sub_144d9c130(v16);
                }
                this->f0x10_64 = (uint64_t)v13;
                this->f0x8_32 = v14;
                v12 = this->f0xc_32;
            }
            this->f0xc_32 = v12 + 1;
            *(ptr_u *)(((char *)(v13)) + ((uint64_t)(uint32_t)v12 << 3)) = v10;
            return v13;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct s_141a5e480_0 *sub_141a5e480(struct s_141a5e480_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x20_32 = 0xffffffff;
    a1->f0x50_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 88) = 0;
    sub_141a5e4c0(a1);
    return a1;
}

void sub_141a5e4c0(struct s_141a5e4c0_0 *a1)
{
    a1->f0x0_64 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 16) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 24) = 0x3f8000003f800000;
    a1->f0x20_32 = 0xffffffff;
    a1->f0x2c_32 = 0x3f800000;
    a1->f0x24_64 = 0x3f800000;
    *(v256_u *)(((char *)((void *)a1)) + 48) = v256(0, 0, 0, 0);
    a1->f0x54_8 = a1->f0x54_8 & 0xf0;
    a1->f0x50_32 = 0;
    return;
}

void sub_141a5e510(struct s_141a5e510_0 *a1, struct s_141a5e510_1 *a2)
{
    uint8_t v1, v2, v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;

    a1->f0x0_32 = a2->f0x20_32;
    a1->f0x4_32 = a2->f0x24_32;
    *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)(((char *)((void *)a2)) + 48);
    a1->f0x20_32 = a2->f0x40_32;
    a1->f0x24_32 = a2->f0x44_32;
    v1 = (a1->f0x54_8 & 0xfd) | (a2->f0x48_8 << 1);
    a1->f0x54_8 = v1;
    v2 = (v1 & 0xfb) | (a2->f0x54_8 << 2);
    a1->f0x54_8 = v2;
    a1->f0x28_64 = a2->f0x4c_64;
    *(uint128_t *)(((char *)((void *)a1)) + 48) = *(uint128_t *)(((char *)((void *)a2)) + 96);
    v3 = (v2 & 0xfe) | a2->f0x55_8;
    a1->f0x54_8 = v3;
    a1->f0x54_8 = (v3 & 0xf7) | (a2->f0x56_8 << 3);
    a1->f0x50_32 = a2->f0x90_32;
    v4 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) != 0), 0)) {
        v5 = v_fmul32x4(v4, u128(0x3bb60b603bb60b60, 0x3bb60b603bb60b60));
        v6 = (v5 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v7 = v_ftosi_rtz32x4(v_fadd32x4(v5, v6));
        v8 = v_sitof32x4(v7);
        v9 = v_fmuladd32x4(v8, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v8, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v4, u128(0x3c0efa353c0efa35, 0x3c0efa353c0efa35))));
        v10 = v_fmul32x4(v9, v9);
        v11 = v_fmuladd32x4(v_fmul32x4(v10, v9), v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v9);
        v12 = v7 & u128(0x100000001, 0x100000001);
        v13 = v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v14 = v_select32x4(v_eq32x4(v12, 0), v11, v13);
        v15 = v_select32x4(v_sub32x4(0, v12), v11, v13);
        v16 = v_select32x4(v_eq32x4(v7 & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000));
        v17 = v_select32x4(v_eq32x4(v_sub32x4(v7, v_eq32x4(v6, v6)) & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000));
        v18 = (uint32_t)v17;
        v19 = (uint32_t)v16;
        v20 = v_shuffle32x4(v16, v17, 2, 2, 6, 6);
        v21 = v_shuffle32x4(v17, v16, 2, 2, 6, 6);
        *(uint128_t *)&a1->f0x40_32 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v16, v17, 1, 1, 5, 5), v_shuffle32x4(v18, v18, 0, 0, 0, 0)), v_shuffle32x4(v20, v20, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle32x4(v17, v16, 1, 1, 5, 5)), v_shuffle32x4(v21, v21, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    } else {
        a1->f0x40_32 = a2->f0x80_32;
        a1->f0x44_32 = a2->f0x84_32;
        a1->f0x48_32 = a2->f0x88_32;
        a1->f0x4c_32 = a2->f0x8c_32;
    }
    return;
}
