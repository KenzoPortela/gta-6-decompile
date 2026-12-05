#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140752a40.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140071eb0.h"
#include "unsorted/1400f4bb0.h"
#include "unsorted/1402a2c40.h"
#include "unsorted/14074f8a0.h"
#include "unsorted/143b57190.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144eb9380.h"
#include "unsorted/1452a1d80.h"

void *sub_140752a40(struct s_140752b20_0 *a1)
{
    void *v1;

    v1 = (void *)sub_1452a1d80(a1);
    if (v1 == NULL) {
        sub_140752b20(a1);
    }
    return v1;
}

struct class_14652b870 *class_14652b870::ctor_2(void *a2, void *a3, uint8_t a4)
{
    this->vt = ((struct class_14652b870_vtbl *)((void *)&g_14652b870));
    this->f0x8_64 = 0;
    this->f0x10_64 = *(uint64_u *)a2;
    this->f0x18_64 = (uint64_t)a3;
    this->f0x20_32 = *(uint32_u *)&g_14abbef40;
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 72) = v256(0, 0, 0, 0);
    this->f0x68_64 = 0;
    this->f0x70_32 = (uint32_t)sub_144ebabf0(((struct class_14652d3e0 *)(*(uint64_u *)(*(uint64_u *)a3 + 16))));
    this->f0x74_32 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)a3 + 8) + 16);
    this->f0x78_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 128) = 0;
    this->f0x90_8 = a4;
    this->f0x94_64 = 0;
    this->f0x9c_32 = 0;
    sub_143b5c550(((struct s_140133910_0 *)(*(uint64_u *)a3)), this);
    return this;
}

void sub_140752b20(struct s_140752b20_0 *a1)
{
    uint32_t v1, v2, v3, v5, v6, v7, v9, v10, v13, v14, v15, v16, v17, v18, v19, v20, v22, v23, v26, v27,
        v28, v29, v30, v32, v33, v34, v35, v36, v37, v38, v39, v40;
    bool v4;
    uint128_t v8, v12, v25;
    uint64_t v11, v24, v31;
    uint8_t v21;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14927fb28)));
    v1 = a1->f0x0_32;
    v2 = v1 == 0x7fffffff ? v1 : a1->f0x4_16 | (v1 << 16);
    v3 = *(uint32_u *)g_149280b50;
    v4 = v3 == 0;
    if (!v4) {
        v5 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v8 = (uint8_t)v7 & 0x7f;
        v9 = v7 >> 7;
        for (;;) {
            v10 = v9 & (v3 - 1);
            v11 = (uint64_t)v10 * 80 + (uint64_t)g_149280b60;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(v11 + ((uint64_t)v15 << 2) + 16) == v2) {
                        if ((v15 | (v10 << 4)) == -1) goto break_b6;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14927fb28))); return;
                    }
                    v16 = (v14 - 1) & v14;
                    v14 = v16;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
    }
break_b6:
    v17 = *(uint32_u *)&g_14927fb4c;
    if (v17 == *(uint32_u *)&g_14927fb48) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14927fb28))); return;
    }
    *(uint32_u *)&g_14927fb4c = v17 + 1;
    *(uint64_u *)(g_14927fb50 + ((uint64_t)v17 << 3)) = a1->f0x0_64;
    v18 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v19 = ((v18 >> 13) ^ v18) * 0xc2b2ae35;
    v20 = (v19 >> 16) ^ v19;
    v21 = (uint8_t)v20 & 0x7f;
    if (v4) {
        __trap("bp");
    }
    v22 = v20 >> 7;
    for (;;) {
        v23 = v22 & (v3 - 1);
        v24 = (uint64_t)v23 * 80 + (uint64_t)g_149280b60;
        v25 = *(uint128_t *)v24;
        v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16((uint128_t)v21, (uint128_t)v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v26 != 0) {
            v27 = (uint16_t)v26;
            for (;;) {
                v28 = ctz32(v27);
                if (*(uint32_u *)(v24 + ((uint64_t)v28 << 2) + 16) == v2) {
                    v29 = v3 << 4;
                    v30 = v28 | (v23 << 4);
                    if (v30 == v29) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14927fb28))); return;
                    }
                    v31 = v30;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(g_149280b50 + (uint64_t)((uint32_t)v31 >> 4) * 80 + ((uint32_t)v31 & 0xf) + 16))) {
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14927fb28))); return;
                        }
                        if (v29 - 1 != (uint32_t)v31) {
                            v31 = (uint32_t)(v31 + 1);
                        } else {
                            break;
                        }
                    }
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14927fb28))); return;
                }
                v32 = (v27 - 1) & v27;
                if (v32 == 0) break;
                v27 = v32;
            }
        }
        v33 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
        if (v33 == 0) goto continue_140752d96;
        v34 = *(uint32_u *)&g_149280b54;
        if (v34 == v3 * 1392 / 100) break;
        v35 = ctz32(v33);
        v36 = v3 << 4;
        v37 = (v23 << 4) | v35;
        *(uint8_t *)(v24 + v35) = v21;
        *(uint32_u *)&g_149280b54 = v34 + 1;
        if (v37 == v36) {
            v38 = v36;
            *(uint32_u *)(g_149280b50 + (uint64_t)(v38 >> 4) * 80 + ((uint64_t)(v38 & 0xf) << 2) + 32) = v2;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14927fb28))); return;
        }
        v39 = v37;
        do {
            if (!sub_overflow_s8(0, *(uint8_t *)(g_149280b50 + (uint64_t)(v39 >> 4) * 80 + (v39 & 0xf) + 16))) {
                v38 = v39;
                *(uint32_u *)(g_149280b50 + (uint64_t)(v38 >> 4) * 80 + ((uint64_t)(v38 & 0xf) << 2) + 32) = v2;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14927fb28))); return;
            }
            v40 = v39 + 1;
            v39 = v40;
        } while (v36 != v39);
        v38 = v36;
        *(uint32_u *)(g_149280b50 + (uint64_t)(v38 >> 4) * 80 + ((uint64_t)(v38 & 0xf) << 2) + 32) = v2;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14927fb28))); return;
    continue_140752d96:
        v22 = v23 + 1;
    }
    __trap("bp");
}
