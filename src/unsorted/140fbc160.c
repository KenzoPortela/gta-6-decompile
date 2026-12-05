#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140fbc160.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140006660.h"
#include "unsorted/140031a00.h"
#include "unsorted/14013a6f0.h"
#include "unsorted/140350080.h"
#include "unsorted/1407b6e50.h"
#include "unsorted/140fbc760.h"
#include "unsorted/140fbc780.h"
#include "unsorted/1414a06c0.h"
#include "unsorted/144da8bc0.h"
#include "unsorted/144e3cdd0.h"
#include "unsorted/1454793f0.h"
#include "unsorted/1455db8cc.h"

void sub_140fbc160(struct s_140fbc160_0 *a1, uint128_t a2, float a3)
{
    uint64_t r8;
    struct s_140fbc160_33 *v1;
    uint128_t v2, v3, v4;
    uint16_t v5, v10, v19, v25, v26, v35, v41, v42;
    uint64_t v6, v9, v14, v17, v18, v20, v21, v23, v24, v28, v33, v34, v36, v37, v39, v40;
    struct s_140fbc160_36 *v7, *v11, *v12, *v29;
    struct s_1454793f0_0 *v8;
    struct s_140fbc160_40 *v13, *v30;
    uint8_t v15, v16, v31, v32;
    uint32_t v22, v38;
    struct s_1454793f0_0 *v27;
    uint8_t local_4c[28];
    uint8_t local_30[16];

    v1 = (struct s_140fbc160_33 *)a1->f0x758_64;
    *(uint32_u *)local_4c = a2;
    *(float_u *)&local_4c[4] = a3;
    v2 = (uint128_t)as_u32(a3);
    v3 = v1->f0x19a84_64;
    v4 = v1->f0x19a8c_64;
    *(uint64_u *)&local_4c[8] = v_fmul32x4(v_shuffle32x4(v_fsub32x4(v_fadd32x4(a2, v3), v4), v_fadd32x4(v_fsub32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), v3), v4), 0, 5, 2, 3), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint64_u *)&local_4c[16] = a1->f0x8a4_64;
    *(uint32_u *)&local_4c[24] = a1->f0x8ac_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        r8 = __clobbered_r8;
    }
    v5 = *(uint16_u *)&g_147457274;
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v7 = *(ptr_u *)v6;
    if (v7->f0x12378_16 != v5) {
        v7->f0x12378_16 = v5;
        v7->f0x12522_8 = v7->f0x12522_8 | 0x20;
    }
    v8 = *(ptr_u *)&g_147457208;
    v9 = (r8 & 0xffffffffffffff00) | *(uint8_t *)&g_147457268;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = *(ptr_u *)v6;
        v9 = (uint32_t)v9;
    }
    sub_1454793f0(v8, v7, v9, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = *(uint16_u *)&g_147457258;
    if (v10 != 0) {
        v11 = *(ptr_u *)v6;
        sub_144da8e20(v11, v10, sub_144e3d460(v11, v10, local_4c, 28));
        *(uint16_u *)((void *)v11 + ((uint64_t)((uint32_t)v10 >> 2) << 1) + 0x70c0) = 0;
    }
    sub_140fbc760(local_30, 0.0f, 0.0f, 1.0f, 0x3f800000);
    sub_140fbc780(0xffffffff, local_30);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = *(ptr_u *)v6;
    v13 = (struct s_140fbc160_40 *)v12->f0x12748_64;
    if (v13 == NULL) {
        v14 = __clobbered_r8;
    } else {
        v15 = v13->f0xa_8;
        if ((v15 & 0xf) != 0) {
            if ((v15 & 1) != 0) {
                v16 = v12->f0x12750_8;
                v14 = (__clobbered_r8 & 0xffffffffffffff00) | v16;
                if (v12->f0x1236c_8 != v16) {
                    v12->f0x1236c_8 = v16;
                    v17 = v12->f0x12520_64;
                    if (v12->f0x123ec_8 == v16) {
                        v18 = v17 & 0xfffffffffff7ffff;
                    } else {
                        v18 = v17 | 0x80000;
                    }
                    v12->f0x12520_64 = v18;
                }
            } else {
                v14 = __clobbered_r8;
            }
            if ((v15 & 2) != 0) {
                v19 = v12->f0x12752_16;
                if (v12->f0x1236e_16 == v19) {
                    v14 = v19;
                } else {
                    v12->f0x1236e_16 = v19;
                    v20 = v12->f0x12520_64;
                    if (v12->f0x123ee_16 == v19) {
                        v21 = v20 & 0xffffffffffefffff;
                    } else {
                        v21 = v20 | 0x100000;
                    }
                    v12->f0x12520_64 = v21;
                    v14 = v19;
                }
            }
            if ((v15 & 8) != 0) {
                v22 = v12->f0x12758_32;
                if (v12->f0x12368_32 == v22) {
                    v14 = v22;
                } else {
                    v12->f0x12368_32 = v22;
                    v23 = v12->f0x12520_64;
                    if (v12->f0x123e8_32 == v22) {
                        v24 = v23 & 0xfffffffffdffffff;
                    } else {
                        v24 = v23 | 0x2000000;
                    }
                    v12->f0x12520_64 = v24;
                    v14 = v22;
                }
            }
            if ((v15 & 4) != 0) {
                v25 = v12->f0x12754_16;
                if (v12->f0x12378_16 != v25) {
                    v12->f0x12378_16 = v25;
                    v12->f0x12522_8 = v12->f0x12522_8 | 0x20;
                }
            }
        } else {
            v14 = __clobbered_r8;
        }
    }
    v12->f0x12748_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v12 = *(ptr_u *)v6;
        v14 = __clobbered_r8;
    }
    v26 = *(uint16_u *)&g_149dd6f42;
    if (v12->f0x12378_16 != v26) {
        v12->f0x12378_16 = v26;
        v12->f0x12522_8 = v12->f0x12522_8 | 0x20;
    }
    v27 = *(ptr_u *)&g_147457208;
    v28 = (v14 & 0xffffffffffffff00) | *(uint8_t *)&g_147457268;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v12 = *(ptr_u *)v6;
        v28 = (uint32_t)v28;
    }
    sub_1454793f0(v27, v12, v28, 1);
    sub_140fbc760(local_30, 0.0f, 0.0f, 1.0f, 0x3f800000);
    sub_140fbc780(0xffffffff, local_30);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v29 = *(ptr_u *)v6;
    v30 = (struct s_140fbc160_40 *)v29->f0x12748_64;
    if (v30 != NULL) {
        v31 = v30->f0xa_8;
        if ((v31 & 0xf) != 0) {
            if ((v31 & 1) != 0) {
                v32 = v29->f0x12750_8;
                if (v29->f0x1236c_8 != v32) {
                    v29->f0x1236c_8 = v32;
                    v33 = v29->f0x12520_64;
                    if (v29->f0x123ec_8 == v32) {
                        v34 = v33 & 0xfffffffffff7ffff;
                    } else {
                        v34 = v33 | 0x80000;
                    }
                    v29->f0x12520_64 = v34;
                }
            }
            if ((v31 & 2) != 0) {
                v35 = v29->f0x12752_16;
                if (v29->f0x1236e_16 != v35) {
                    v29->f0x1236e_16 = v35;
                    v36 = v29->f0x12520_64;
                    if (v29->f0x123ee_16 == v35) {
                        v37 = v36 & 0xffffffffffefffff;
                    } else {
                        v37 = v36 | 0x100000;
                    }
                    v29->f0x12520_64 = v37;
                }
            }
            if ((v31 & 8) != 0) {
                v38 = v29->f0x12758_32;
                if (v29->f0x12368_32 != v38) {
                    v29->f0x12368_32 = v38;
                    v39 = v29->f0x12520_64;
                    if (v29->f0x123e8_32 == v38) {
                        v40 = v39 & 0xfffffffffdffffff;
                    } else {
                        v40 = v39 | 0x2000000;
                    }
                    v29->f0x12520_64 = v40;
                }
            }
            if ((v31 & 4) != 0) {
                v41 = v29->f0x12754_16;
                if (v29->f0x12378_16 != v41) {
                    v29->f0x12378_16 = v41;
                    v29->f0x12522_8 = v29->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v29->f0x12748_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v29 = *(ptr_u *)v6;
    }
    v42 = *(uint16_u *)&g_149c3d7e8;
    if (v29->f0x12378_16 != v42) {
        v29->f0x12378_16 = v42;
        v29->f0x12522_8 = v29->f0x12522_8 | 0x20;
    }
    return;
}
