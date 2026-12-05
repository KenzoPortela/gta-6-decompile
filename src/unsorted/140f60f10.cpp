#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f60f10.h"
#include "unsorted/140001000.h"
#include "unsorted/1400044d0.h"
#include "unsorted/140007210.h"
#include "unsorted/140007980.h"
#include "unsorted/14000a5e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140049600.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14006d200.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f3720.h"
#include "unsorted/1400fbb80.h"
#include "unsorted/140158df0.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/1404610e0.h"
#include "unsorted/140c078a0.h"
#include "unsorted/140d95330.h"
#include "unsorted/14179e3c0.h"
#include "unsorted/1424e5520.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e98dd0.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/14515d910.h"
#include "unsorted/14518c6d0.h"
#include "unsorted/1453816e0.h"
#include "unsorted/1454b5fa0.h"
#include "unsorted/1454d90e0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145bcfbb0.h"
#include "unsorted/145eb3e30.h"

uint64_t sub_140f60f10(void *a1, uint64_t a2, uint32_t a3, struct class_146544220 *a4)
{
    struct s_140f60f10_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct s_140f60f10_33 *v8;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x40000 && *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 16) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbe000 + 256) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aadb0));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = v1->f0x20_64;
            v5 = v2 == v4;
            v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
            if (v2 == v4) {
                v1->f0x10_32 = v1->f0x10_32 + 1;
                v6 = v1->f0x28_64 + v3;
                *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
                v7 = (void *)v1->f0x0_64;
                if (v7 == NULL) break;
                a4 = ((struct class_146544220 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_146544220 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v5 ? v2 : v4;
        }
        __trap("bp");
    }
L_b10:
    v8 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aadb0));
    *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 16) << 1)) = ((uint64_t)a4 - v8->f0x0_64) / v8->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

struct class_146544220 *class_146544220::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_146544220_vtbl *)((void *)&g_146544220));
    sub_140f61110(((struct s_140f61110_0 *)(((char *)((void *)this)) + 16)));
    return this;
}

void sub_140f61070(struct s_140f61070_0 *a1, uint64_t a2, struct s_140f61070_2 *a3)
{
    uint32_t v1;
    void *v2, *v3;

    a3->f0x8_64 = a2;
    class_146544220__vf1_off1(a3);
    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != ((uint64_t)v1 << 4) + (uint64_t)v2);
    }
    return;
}

void sub_140f610c0(struct s_140f610c0_0 *a1, uint64_t a2)
{
    struct s_140f610c0_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_140f610c0_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 193) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1536)));
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aadb0));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

struct s_140f61110_0 *sub_140f61110(struct s_140f61110_0 *a1)
{
    v256_t v1;

    *(v256_u *)(((char *)((void *)a1)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 16) = v256(0, 0, 0, 0);
    sub_140f611a0(((char *)((void *)a1)) + 80);
    a1->f0x70_32 = 0;
    a1->f0xec_64 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 196) = 1;
    *(uint64_u *)(((char *)((void *)a1)) + 204) = 0x100000001;
    a1->f0xd4_32 = 0;
    a1->f0xe4_64 = 0xffffffffffffffff;
    *(uint128_u *)a1 = 0;
    v1 = *(v256_t *)&g_14615d4e0;
    a1->f0xf4_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 120) = v1;
    *(v256_u *)(((char *)((void *)a1)) + 152) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 164) = v256(0, 0, 0, 0);
    return a1;
}

void *sub_140f611a0(void *a1)
{
    *(uint32_u *)a1 = 1;
    *(uint128_u *)(((char *)(a1)) + 4) = 0;
    *(uint128_u *)(((char *)(a1)) + 14) = 0;
    return a1;
}

uint64_t class_146544220__vf1_off1(struct s_140f611c0_0 *a1)
{
    void *v1, *v10, *v14, *v23;
    struct s_140f611c0_32 *v2;
    uint32_t v3, v6, v7, v8, v9, v12, v13, v16, v17, v18, v19, v31;
    float v4, v24, v26, v30;
    uint128_t v5, v11, v15, v28;
    struct s_140f611c0_34 *v20;
    struct s_140f611c0_35 *v21;
    uint16_t v22;
    uint64_t v25, v27, v29;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_140f611c0_32 *)sub_144fe37f0(*(uint32_u *)(((char *)(v1)) + 156));
    v3 = v2->f0x30_32;
    if (v3 == 0) {
        v4 = 628.31854f;
        v5 = 0x44160000;
        sub_140f61350(((struct s_1402c61c0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_14000a5e0_32 *)(v1)), insert128(0x3f800000, as_u32(1.0f / v4), 0, 32), v5);
        return (__tailcall_value(uint64_t, (((struct class_1462a87e0 *)((struct class_1462a87e0 *)a1))->vf100())));
    }
    v6 = *(uint32_u *)(*(uint64_u *)&g_146d7a268 + 104);
    v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
    v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
    v9 = (v8 >> 16) ^ v8;
    v10 = (void *)v2->f0x38_64;
    v11 = (uint8_t)v9 & 0x7f;
    v12 = v9 >> 7;
    for (;;) {
        v13 = v12 & (v3 - 1);
        v14 = ((char *)(v10)) + (uint64_t)v13 * 144;
        v15 = *(uint128_t *)v14;
        v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v16 != 0) {
            v17 = (uint16_t)v16;
            do {
                v18 = ctz32(v17);
                if (*(uint32_u *)(((char *)(v14)) + ((uint64_t)v18 << 3) + 16) != v6) goto continue_140f61276;
                v19 = (v13 << 4) | v18;
                if (v19 == -1) {
                    v4 = 628.31854f;
                    v5 = 0x44160000;
                    sub_140f61350(((struct s_1402c61c0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_14000a5e0_32 *)(v1)), insert128(0x3f800000, as_u32(1.0f / v4), 0, 32), v5);
                    return (__tailcall_value(uint64_t, (((struct class_1462a87e0 *)((struct class_1462a87e0 *)a1))->vf100())));
                }
                v20 = ((struct s_140f611c0_34 *)(*(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v10)) + (uint64_t)(v19 >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3) + 20) << 3))));
                if (v20 == NULL) {
                    v4 = 628.31854f;
                    v5 = 0x44160000;
                    sub_140f61350(((struct s_1402c61c0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_14000a5e0_32 *)(v1)), insert128(0x3f800000, as_u32(1.0f / v4), 0, 32), v5);
                    return (__tailcall_value(uint64_t, (((struct class_1462a87e0 *)((struct class_1462a87e0 *)a1))->vf100())));
                }
                v21 = (struct s_140f611c0_35 *)v20->f0x10_64;
                if (v21 == NULL) {
                    v4 = 628.31854f;
                    v5 = 0x44160000;
                    sub_140f61350(((struct s_1402c61c0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_14000a5e0_32 *)(v1)), insert128(0x3f800000, as_u32(1.0f / v4), 0, 32), v5);
                    return (__tailcall_value(uint64_t, (((struct class_1462a87e0 *)((struct class_1462a87e0 *)a1))->vf100())));
                }
                v22 = v21->f0x28_16;
                if (v22 == 0) {
                    v4 = 628.31854f;
                    v5 = 0x44160000;
                    sub_140f61350(((struct s_1402c61c0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_14000a5e0_32 *)(v1)), insert128(0x3f800000, as_u32(1.0f / v4), 0, 32), v5);
                    return (__tailcall_value(uint64_t, (((struct class_1462a87e0 *)((struct class_1462a87e0 *)a1))->vf100())));
                }
                v23 = (void *)v21->f0x20_64;
                v24 = v20->f0x20_f32;
                v25 = (uint64_t)((uint32_t)v22 << 2) * 5;
                v26 = *(float_u *)(((char *)(v23)) + v25 - 20);
                v27 = 0;
                v28 = 0;
                for (;;) {
                    v29 = v27 + 20;
                    v30 = f32_max_x86(as_f32((uint32_t)v28), v24 * *(float_u *)(((char *)(v23)) + v27 + 4));
                    if (v25 != v29) {
                        v27 = v29;
                        v28 = insert128(v28, as_u32(v30), 0, 32);
                    } else {
                        break;
                    }
                }
                v4 = v26 * 0.10471976f;
                v5 = insert128(v28, as_u32(v30 * 1.01f), 0, 32);
                sub_140f61350(((struct s_1402c61c0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_14000a5e0_32 *)(v1)), insert128(0x3f800000, as_u32(1.0f / v4), 0, 32), v5);
                return (__tailcall_value(uint64_t, (((struct class_1462a87e0 *)((struct class_1462a87e0 *)a1))->vf100())));
            continue_140f61276:
                v31 = (v17 - 1) & v17;
                v17 = v31;
            } while (v17 != 0);
        }
        if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
            v4 = 628.31854f;
            v5 = 0x44160000;
            break;
        }
        v12 = v13 + 1;
    }
    sub_140f61350(((struct s_1402c61c0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_14000a5e0_32 *)(v1)), insert128(0x3f800000, as_u32(1.0f / v4), 0, 32), v5);
    return (__tailcall_value(uint64_t, (((struct class_1462a87e0 *)((struct class_1462a87e0 *)a1))->vf100())));
}

void class_1462a87e0::vf100()
{
    this->f0x100_8 = 1;
    return;
}

uint128_t sub_140f61350(struct s_140f61350_0 *a1, struct s_140f61350_1 *a2, float a3, uint128_t a4)
{
    struct s_140f61350_33 *v1;
    uint32_t v2, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v18, v22, v25, v28, v29, v31, v35, v36,
        v39, v42, v46, v54, v57, v58, v61, v68, v70, v71, v72, v74, v76, v78;
    int64_t v3, v32, v33, v38, v43, v45, v50, v51, v55, v56, v62, v64, v67, v75, v79;
    void *v8, *v12, *v30, *v34, *v40, *v52, *v53, *v59, *v60, *v63, *v73, *v77;
    uint128_t v9, v13, v37, v41, v47, v49, v80;
    struct s_140f61350_36 *v19, *v20, *v24, *v26, *v27, *v66, *v69;
    int32_t v21, v23, v44;
    float v48, v65;

    a1->f0x0_64 = (uint64_t)a2;
    v1 = (struct s_140f61350_33 *)sub_144fe37f0(a2->f0x9c_32);
    v2 = v1->f0x30_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0;
    } else {
        v4 = *(uint32_u *)(*(uint64_u *)&g_146c3e460 + 104);
        v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v8 = (void *)v1->f0x38_64;
        v9 = (uint8_t)v7 & 0x7f;
        v10 = v7 >> 7;
        for (;;) {
            v11 = v10 & (v2 - 1);
            v12 = ((char *)(v8)) + (uint64_t)v11 * 144;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = (uint16_t)v14;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 3) + 16) != v4) goto continue_140f6143c;
                    v17 = (v11 << 4) | v16;
                    if (__builtin_expect(!!(v17 == -1), 0)) {
                        v3 = 0;
                        goto break_b10;
                    }
                    v3 = *(uint64_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v8)) + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20) << 3));
                    goto break_b10;
                continue_140f6143c:
                    v18 = (v15 - 1) & v15;
                    v15 = v18;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
                v3 = 0;
                break;
            }
            v10 = v11 + 1;
        }
    }
break_b10:
    a1->f0x8_64 = v3;
    a1->f0x74_32 = as_u32(a3);
    if (__builtin_expect(!!(*(int32_u *)&g_1492e3428 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1492e3428);
        if (*(uint32_u *)&g_1492e3428 == -1) {
            ((struct class_146559520 *)((struct class_146559520 *)&g_1492e3330))->ctor();
            atexit(sub_1424e5520);
            sub_1455db934(&g_1492e3428);
        }
    }
    v19 = (struct s_140f61350_36 *)a1->f0x8_64;
    if (__builtin_expect(!!(*(uint8_t *)((v19 == NULL ? (uint64_t)&g_1492e3330 : (uint64_t)v19) + 181) != 0 || a2->f0xfa_8 == 8), 0)) {
        sub_140f61d00(a1, 0);
    } else {
        if (__builtin_expect(!!(*(int32_u *)&g_1492e3428 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_1492e3428);
            if (*(uint32_u *)&g_1492e3428 == -1) {
                ((struct class_146559520 *)((struct class_146559520 *)&g_1492e3330))->ctor();
                atexit(sub_1424e5520);
                sub_1455db934(&g_1492e3428);
            }
        }
        v20 = (struct s_140f61350_36 *)a1->f0x8_64;
        sub_140f61d00(a1, *(uint32_u *)((v20 == NULL ? (uint64_t)&g_1492e3330 : (uint64_t)v20) + 16));
        sub_14519bf10(a1, a4);
    }
    v21 = *(uint32_u *)&g_1492e3428;
    if (__builtin_expect(!!(v21 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1492e3428);
        v22 = *(uint32_u *)&g_1492e3428;
        if (v22 != -1) {
            v23 = v22;
        } else {
            ((struct class_146559520 *)((struct class_146559520 *)&g_1492e3330))->ctor();
            atexit(sub_1424e5520);
            sub_1455db934(&g_1492e3428);
            v23 = *(uint32_u *)&g_1492e3428;
        }
    } else {
        v23 = v21;
    }
    v24 = (struct s_140f61350_36 *)a1->f0x8_64;
    a1->f0xd4_32 = *(uint16_u *)((v24 == NULL ? (uint64_t)&g_1492e3330 : (uint64_t)v24) + 192);
    if (__builtin_expect(!!(v23 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1492e3428);
        v25 = *(uint32_u *)&g_1492e3428;
        if (v25 != -1) {
            v23 = v25;
        } else {
            ((struct class_146559520 *)((struct class_146559520 *)&g_1492e3330))->ctor();
            atexit(sub_1424e5520);
            sub_1455db934(&g_1492e3428);
            v23 = *(uint32_u *)&g_1492e3428;
        }
    }
    v26 = (struct s_140f61350_36 *)a1->f0x8_64;
    a1->f0xf3_8 = (*(uint8_t *)((v26 == NULL ? (uint64_t)&g_1492e3330 : (uint64_t)v26) + 240) >> 2) & 1;
    if (__builtin_expect(!!(v23 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1492e3428);
        if (*(uint32_u *)&g_1492e3428 == -1) {
            ((struct class_146559520 *)((struct class_146559520 *)&g_1492e3330))->ctor();
            atexit(sub_1424e5520);
            sub_1455db934(&g_1492e3428);
        }
    }
    v27 = (struct s_140f61350_36 *)a1->f0x8_64;
    a1->f0xf5_8 = (*(uint8_t *)((v27 == NULL ? (uint64_t)&g_1492e3330 : (uint64_t)v27) + 240) >> 1) & 1;
    v28 = a1->f0xd4_32;
    v29 = a1->f0x20_32;
    if ((int32_t)v28 < 1) {
        if (v29 <= 5) {
            v30 = (void *)sub_144d9c140(4, 28);
            v31 = a1->f0x24_32;
            if (v31 != 0) {
                memcpy(v30, ((void *)(a1->f0x28_64)), (uint64_t)v31 << 2);
            }
            v32 = a1->f0x28_64;
            if (v32 != 0) {
                sub_144d9c130(v32);
            }
            a1->f0x28_64 = (uint64_t)v30;
            a1->f0x20_32 = 7;
        }
        a1->f0x24_32 = 0;
        if (__builtin_expect(!!((uint8_t)(a2->f0xfa_8 - 7) < 2), 0)) {
            a1->f0xe4_64 = 0xffffffff;
            v33 = 0;
        } else {
            a1->f0xe4_64 = 0x100000000;
            v34 = (void *)a1->f0x28_64;
            a1->f0x24_32 = 1;
            *(uint32_u *)v34 = 0xc0555555;
            v35 = a1->f0x24_32;
            v36 = a1->f0xe8_32;
            if (v36 < v35) {
                *(uint32_u *)(a1->f0x28_64 + ((uint64_t)v36 << 2)) = 0x40555555;
                v37 = 0x3fa47f99;
                v38 = v36;
                goto L_b50;
            }
            v39 = a1->f0x20_32;
            if (__builtin_expect(!!(v35 == v39), 0)) {
                sub_1454b5fa0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 32)), (v39 > 1 ? v39 >> 1 : 1) + v39);
                v33 = a1->f0x24_32;
            } else {
                v33 = v35;
            }
        }
        v40 = (void *)a1->f0x28_64;
        a1->f0x24_32 = v33 + 1;
        *(uint32_u *)(((char *)(v40)) + ((uint64_t)(uint32_t)v33 << 2)) = 0x40555555;
        v38 = a1->f0xe8_32;
        v37 = (uint128_t)as_u32(*(float_u *)(a1->f0x28_64 + (v38 << 2)) * 0.3855432f);
    L_b50:
        v41 = powf(v37, 0.2f);
        v42 = v38 + 1;
        if (v42 <= 6) {
            v43 = v42;
            v44 = 5 - (uint32_t)v38;
            v45 = (uint64_t)v42 << 2;
            do {
                v46 = a1->f0x24_32;
                v47 = powf(v41, 6.0f - (float)(int32_t)v43);
                v48 = (float)v44;
                v49 = powf(1.1f, 0.5f * v48 * (-1.0f + v48));
                if (v43 < v46) {
                    v50 = a1->f0x28_64 + v45;
                } else {
                    if (v46 == a1->f0x20_32) {
                        sub_1454b5fa0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 32)), (v46 > 1 ? v46 >> 1 : 1) + v46);
                        v51 = a1->f0x24_32;
                    } else {
                        v51 = v46;
                    }
                    a1->f0x24_32 = (uint32_t)v51 + 1;
                    v50 = (v51 << 2) + a1->f0x28_64;
                }
                v43 = v43 + 1;
                *(float_u *)v50 = as_f32((uint32_t)v47) * 0.9f * as_f32((uint32_t)v49);
                v44 = v44 - 1;
                v45 = v45 + 4;
            } while ((uint32_t)v43 != 7);
        }
    } else {
        if (__builtin_expect(!!(v29 >= v28), 0)) {
            a1->f0x24_32 = 0;
            v52 = ((char *)((void *)a1)) + 36;
        } else {
            v53 = (void *)sub_144d9c140(4, (int64_t)(int32_t)v28 << 2);
            v54 = a1->f0x24_32;
            if (v54 != 0) {
                memcpy(v53, ((void *)(a1->f0x28_64)), (uint64_t)v54 << 2);
            }
            v55 = a1->f0x28_64;
            if (v55 != 0) {
                sub_144d9c130(v55);
            }
            a1->f0x28_64 = (uint64_t)v53;
            a1->f0x20_32 = v28;
            a1->f0x24_32 = 0;
            if ((int32_t)a1->f0xd4_32 < 1) goto L_b56;
            v52 = ((char *)((void *)a1)) + 36;
        }
        v56 = 0;
        do {
            v57 = *(uint32_u *)v52;
            if (v56 < v57) {
                v58 = v57;
            } else {
                v59 = (void *)a1->f0x28_64;
                a1->f0x24_32 = v57 + 1;
                *(uint32_u *)(((char *)(v59)) + ((uint64_t)v57 << 2)) = 0;
                v58 = a1->f0x24_32;
            }
            if (v56 > v58 - 1) {
                v60 = *(ptr_u *)(((char *)(sub_145eb3e30(a1))) + 184);
                v61 = a1->f0x24_32;
                if (v61 != a1->f0x20_32) {
                    v62 = v61;
                } else {
                    sub_1454b5fa0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 32)), (v61 > 1 ? v61 >> 1 : 1) + v61);
                    v62 = *(uint32_u *)v52;
                }
                v63 = (void *)a1->f0x28_64;
                a1->f0x24_32 = v62 + 1;
                v64 = v56 << 2;
                *(uint32_u *)(((char *)(v63)) + ((uint64_t)(uint32_t)v62 << 2)) = *(uint32_u *)(((char *)(v60)) + v64);
                v65 = *(float_u *)(a1->f0x28_64 + v64);
            } else {
                if (*(int32_u *)&g_1492e3428 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                    sub_1455db8cc(&g_1492e3428);
                    if (*(uint32_u *)&g_1492e3428 == -1) {
                        ((struct class_146559520 *)((struct class_146559520 *)&g_1492e3330))->ctor();
                        atexit(sub_1424e5520);
                        sub_1455db934(&g_1492e3428);
                    }
                }
                v66 = (struct s_140f61350_36 *)a1->f0x8_64;
                v67 = v56 << 2;
                v68 = *(uint32_u *)(*(uint64_u *)((v66 == NULL ? (uint64_t)&g_1492e3330 : (uint64_t)v66) + 184) + v67);
                *(uint32_u *)(a1->f0x28_64 + v67) = v68;
                v65 = as_f32(v68);
            }
            if (0.0f > v65) {
                a1->f0xe4_32 = v56;
            }
            if (!(v65 > 0.0f)) goto continue_140f616da;
            if (__builtin_expect(!!(a1->f0xe8_32 == -1), 0)) {
                a1->f0xe8_32 = v56;
            }
        continue_140f616da:
            v56 = v56 + 1;
        } while ((int64_t)v56 < (int32_t)a1->f0xd4_32);
    }
L_b56:
    a1->f0xd4_32 = a1->f0x24_32;
    if (__builtin_expect(!!(*(int32_u *)&g_1492e3428 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1492e3428);
        if (*(uint32_u *)&g_1492e3428 == -1) {
            ((struct class_146559520 *)((struct class_146559520 *)&g_1492e3330))->ctor();
            atexit(sub_1424e5520);
            sub_1455db934(&g_1492e3428);
        }
    }
    v69 = (struct s_140f61350_36 *)a1->f0x8_64;
    if (*(uint16_u *)((v69 != NULL ? (uint64_t)v69 : (uint64_t)&g_1492e3330) + 232) != 0) {
        sub_140f61f90(a1);
    }
    v70 = a1->f0xd4_32;
    v71 = a1->f0x30_32;
    a1->f0xd8_32 = v70 - 1;
    a1->f0xdc_32 = 0;
    v72 = a1->f0xe8_32;
    a1->f0xc4_32 = v72;
    a1->f0xcc_32 = v72;
    if (v71 < v70) {
        v73 = (void *)sub_144d9c140(4, (uint64_t)v70 << 2);
        v74 = a1->f0x34_32;
        if (v74 != 0) {
            memcpy(v73, ((void *)(a1->f0x38_64)), (uint64_t)v74 << 2);
        }
        v75 = a1->f0x38_64;
        if (v75 != 0) {
            sub_144d9c130(v75);
        }
        a1->f0x38_64 = (uint64_t)v73;
        a1->f0x30_32 = v70;
        v76 = a1->f0xd4_32;
        if (a1->f0x40_32 < v76) {
            v77 = (void *)sub_144d9c140(4, (uint64_t)v76 << 2);
            v78 = a1->f0x44_32;
            if (v78 != 0) {
                memcpy(v77, ((void *)(a1->f0x48_64)), (uint64_t)v78 << 2);
            }
            v79 = a1->f0x48_64;
            if (v79 != 0) {
                sub_144d9c130(v79);
            }
            a1->f0x48_64 = (uint64_t)v77;
            a1->f0x40_32 = v76;
        }
    }
    sub_1454d90e0(a1);
    sub_140f61d30(a1);
    v80 = sub_140f61d10(a1);
    a1->f0x7c_32 = 0x3f800000;
    return v80;
}

void sub_140f61d00(void *a1, uint32_t a2)
{
    sub_1404610e0(((char *)(a1)) + 80, a2); return;
}

uint128_t sub_140f61d10(struct s_140f61d10_0 *a1)
{
    uint128_t xmm0;

    if ((int32_t)a1->f0xd4_32 >= 1) {
        a1->f0x88_64 = 0x7f7fffff7f7fffff;
        xmm0 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    }
    return xmm0;
}

void sub_140f61d30(struct s_140f61d30_0 *a1)
{
    struct s_140f61d30_34 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_140f61d30_35 *v4;
    struct s_140f61d30_37 *v5;
    struct s_140f61d30_39 *v6, *v7;
    uint128_t v8;
    float v9;

    if ((int32_t)a1->f0xd4_32 < 1) {
        return;
    }
    v1 = (struct s_140f61d30_34 *)sub_14515d910(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 != NULL) {
        v2 = v1->f0x94_32;
        if (v2 >= 1) {
            v3 = 0;
            do {
                v4 = ((struct s_140f61d30_35 *)(*(ptr_u *)(v1->f0x98_64 + (v3 << 3))));
                if (v4 == NULL || (v4->f0x1198_8 & 0x10) == 0) goto continue_140f61da5;
                if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                    sub_1455db8cc(&g_14a01fe48);
                    if (*(uint32_u *)&g_14a01fe48 == -1) {
                        sub_140d993b0(((struct s_140d993b0_0 *)(&g_14a01fe50)));
                        *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                        sub_1455db934(&g_14a01fe48);
                    }
                }
                v5 = (struct s_140f61d30_37 *)v4->f0x1188_64;
                if (v5 == NULL) {
                    v5 = ((struct s_1400044d0_32 *)(*(ptr_u *)&g_14a01fe40));
                }
                if (v5->f0x8_f32 > 0.0f) goto L_b13;
            continue_140f61da5:
                v3 = v3 + 1;
            } while ((uint64_t)v2 != v3);
        }
    }
L_b13:
    if (__builtin_expect(!!(*(int32_u *)&g_1492e3428 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1492e3428);
        if (*(uint32_u *)&g_1492e3428 == -1) {
            ((struct class_146559520 *)((struct class_146559520 *)&g_1492e3330))->ctor();
            atexit(sub_1424e5520);
            sub_1455db934(&g_1492e3428);
        }
    }
    v6 = (struct s_140f61d30_39 *)a1->f0x8_64;
    v7 = v6 != NULL ? v6 : (struct s_140f61d30_39 *)&g_1492e3330;
    sub_140f61f40(a1, v7->f0x9c_32, v7->f0xd8_32,   ((uint128_t)(&v8)));
    a1->f0x78_32 = v8;
    if (__builtin_expect(!!((int32_t)a1->f0xd4_32 < 1), 0)) {
        v9 = 1.0f;
    } else {
        v9 = as_f32((uint32_t)v8) * *(float_u *)(a1->f0x28_64 + ((uint64_t)a1->f0xc4_32 << 2));
    }
    a1->f0x84_32 = as_u32(v9);
    return;
}

uint128_t sub_140f61f40(struct s_140f61f40_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4)
{
    uint128_t v1;

    if (!(as_f32((uint32_t)a3) > 0.0f)) {
        ((__regs_t (*)(FD_ANYARGS))sub_1453816e0)(a2,   &v1);
        a3 = insert128(a4, as_u32(as_f32((uint32_t)a4) / (as_f32((uint32_t)v1) * a1->f0x74_f32 * *(float_u *)(a1->f0x28_64 + ((uint64_t)(a1->f0xd4_32 - 1) << 2)))), 0, 32);
    }
    return a3;
}

void sub_140f61f90(struct s_140f61f90_0 *a1)
{
    struct s_140f61f90_34 *v1, *v2;
    uint16_t v3;
    void *v4, *v5, *v8;
    uint64_t v6;
    uint32_t v7, v9, v11;
    float v10;

    if (__builtin_expect(!!(*(int32_u *)&g_1492e3428 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1492e3428);
        if (*(uint32_u *)&g_1492e3428 == -1) {
            ((struct class_146559520 *)((struct class_146559520 *)&g_1492e3330))->ctor();
            atexit(sub_1424e5520);
            sub_1455db934(&g_1492e3428);
        }
    }
    v1 = (struct s_140f61f90_34 *)a1->f0x8_64;
    v2 = v1 != NULL ? v1 : (struct s_140f61f90_34 *)&g_1492e3330;
    v3 = v2->f0xe8_16;
    if (v3 == 0) {
        return;
    }
    a1->f0xf1_8 = 1;
    a1->f0xe4_64 = 0xffffffffffffffff;
    v4 = (void *)v2->f0xe0_64;
    v5 = (void *)a1->f0x28_64;
    v6 = 0;
    v7 = 0xffffffff;
    do {
        v8 = ((char *)(v4)) + (v6 << 2);
        v9 = *(uint32_u *)v8;
        v10 = *(float_u *)(((char *)(v5)) + ((uint64_t)v9 << 2));
        if (__builtin_expect(!!(0.0f > v10), 0)) {
            a1->f0xe4_32 = v9;
        }
        if (__builtin_expect(!!(v10 > 0.0f && v7 == -1), 0)) {
            v11 = *(uint32_u *)v8;
            a1->f0xe8_32 = v11;
            v7 = v11;
        }
        v6 = v6 + 1;
    } while (v3 != v6);
    return;
}
