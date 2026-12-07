#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143619a00.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b2b00.h"
#include "americas/src/sub_story/game/task/ai_140e52d10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_14647a810::vf3(uint32_t a2)
{
    struct s_143619a00_32 *v1;
    int32_t v2, v4, v6, v7, v10, v12, v13, v14, v15;
    void *v3, *v8, *v11;
    uint128_t v5, v9;

    if (a2 == 0) {
        this->f0x78_64 = 0;
        return;
    }
    v1 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
    v2 = v1->f0x20_32;
    if (v2 == 0) {
        this->f0x78_64 = 0;
        return;
    }
    v3 = (void *)v1->f0x28_64;
    v4 = v2 - 1;
    v5 = (uint8_t)a2 & 0x7f;
    v6 = a2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + (v13 << 4)) != a2) goto continue_143619a76;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    this->f0x78_64 = 0;
                    return;
                }
                this->f0x78_64 = ((v13 & 0xf) << 4) + ((uint64_t)v3 + (uint64_t)(v14 >> 4) * 272) + 20;
                this->f0x70_32 = a2;
                return;
            continue_143619a76:
                v15 = (v12 - 1) & v12;
                v12 = v15;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    this->f0x78_64 = 0;
    return;
}

void sub_143619ad0(struct s_143619ad0_0 *a1)
{
    uint8_t local_18[16];

    sub_140073530(((struct class_14670d520 *)(local_18)), a1->f0x0_32, a1->f0x4_32);
    sub_140522190(((struct class_14670d520 *)(local_18)));
    return;
}

uint64_t sub_143619b00(struct s_143619b00_0 *a1, uint32_t a2)
{
    struct s_143619b00_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v9, v13, v17;
    bool v6, v11;
    uint32_t v7, v12, v15, v16;
    void *v10, *v14;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148ef9978));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = v1->f0x0_64;
            v10 = (void *)(v1->f0x8_32 * (uint32_t)v2 + v9);
            v11 = v9 == 0;
            if (__builtin_expect(!!(v11 || v1->f0x18_64 == 0), 0)) {
                if (v11) {
                    v2 = v9;
                    break;
                }
            } else {
                sub_14004c030(v1, v10);
            }
            *(uint32_u *)v10 = a2;
            *(uint64_u *)(((char *)(v10)) + 16) = 0x3f800000;
            *(uint64_u *)(((char *)(v10)) + 24) = 0;
            *(uint64_u *)(((char *)(v10)) + 32) = 0x3f80000000000000;
            *(uint64_u *)(((char *)(v10)) + 40) = 0;
            *(uint64_u *)(((char *)(v10)) + 48) = 0;
            *(uint64_u *)(((char *)(v10)) + 56) = 0x3f800000;
            *(uint64_u *)(((char *)(v10)) + 104) = 0;
            *(uint32_u *)(((char *)(v10)) + 96) = 0;
            *(v256_u *)(((char *)(v10)) + 64) = v256(0, 0, 0, 0);
            *(uint64_u *)(((char *)(v10)) + 112) = 0x7f7fffff7f7fffff;
            *(uint32_u *)(((char *)(v10)) + 120) = 0x3f800000;
            *(uint64_u *)(((char *)(v10)) + 124) = 0;
            *(uint64_u *)(((char *)(v10)) + 129) = 0;
            v12 = a1->f0x84_32;
            if (v12 != a1->f0x80_32) {
                v13 = v12;
                v14 = (void *)a1->f0x88_64;
            } else {
                v15 = (v12 > 1 ? v12 >> 1 : 1) + v12;
                v14 = (void *)sub_144d9c140(8, (uint64_t)v15 << 3);
                v16 = a1->f0x84_32;
                if (v16 != 0) {
                    memcpy(v14, ((void *)(a1->f0x88_64)), (uint64_t)v16 << 3);
                }
                v17 = a1->f0x88_64;
                if (v17 != 0) {
                    sub_144d9c130(v17);
                }
                a1->f0x88_64 = (uint64_t)v14;
                a1->f0x80_32 = v15;
                v13 = a1->f0x84_32;
            }
            a1->f0x84_32 = v13 + 1;
            v2 = (uint32_t)v13;
            *(ptr_u *)(((char *)(v14)) + (v2 << 3)) = v10;
            break;
        }
        v2 = v6 ? v2 : v5;
    }
    return v2;
}

uint64_t sub_143619c90(struct s_143619c90_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a1->f0x84_32;
    if (v1 == 0) {
        return sub_143619b00(a1, a2);
    }
    v2 = (void *)a1->f0x88_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        if (*(uint32_u *)*(uint64_u *)(((char *)(v2)) + v4) == a2) {
            return v3;
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    return sub_143619b00(a1, a2);
}

int8_t sub_143619cd0(struct s_143619cd0_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_143619cd0_32 *v5;
    uint8_t v6, v7;

    if (a1->f0xe1_8 != 1) {
        return 0;
    }
    v1 = a1->f0x84_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x88_64;
        v3 = ((uint64_t)v1 << 3) - 8;
        v4 = 0;
        for (;;) {
            v5 = ((struct s_1401648f0_34 *)(*(ptr_u *)(((char *)(v2)) + v4)));
            v6 = v5->f0x84_8;
            v7 = v6;
            if (v6 != 0) {
                return v7;
            }
            if (v3 == v4) {
                return v7;
            }
            v4 = v4 + 8;
        }
    }
    return 0;
}

uint64_t sub_143619d20(struct s_143619d20_0 *a1, uint32_t a2)
{
    uint64_t rax;
    struct s_143619d20_32 *v1;
    uint64_t v2, v5, v6;
    uint32_t v3;
    void *v4;
    struct s_143619d20_33 *v7;
    float v8, v9, v10, v12, v16, v17;
    uint128_t v11, v13, v14, v15, v18, v19;

    v1 = (struct s_143619d20_32 *)a1->f0x170_64;
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v2 = (rax & 0xffffffffffffff00) | 1;
    if (v1->f0x0_32 == a2) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = a1->f0x84_32;
    if (v3 == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = (void *)a1->f0x88_64;
    v5 = (uint64_t)v3 << 3;
    v6 = 0;
    for (;;) {
        v7 = ((struct s_143619d20_32 *)(*(ptr_u *)(((char *)(v4)) + v6)));
        if (v7->f0x0_32 == a2) break;
        v6 = v6 + 8;
        if (v5 == v6) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    if ((void *)v1 == v7) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v8 = v1->f0x70_f32 - v7->f0x70_f32;
    if (!(0.05f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v8) ^ u128(0x8000000080000000, 0x8000000080000000))), v8))) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v9 = v1->f0x74_f32 - v7->f0x74_f32;
    v10 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v9), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v11 = fmodf(v10 + v9, 6.2831855f);
    v12 = as_f32((uint32_t)v11) - v10;
    v13 = insert128(v11, as_u32(v12), 0, 32);
    if (-3.1415927f >= v12) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (!(0.17453292f > as_f32((uint32_t)(v13 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v14 = *(uint128_t *)(((char *)((void *)v1)) + 64);
    v15 = *(uint128_t *)(((char *)((void *)v7)) + 64);
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v14, u128(0xbdcccccdbfc00000, 0xbdcccccdbdcccccd)), v15) & v_fcmp_ole32x4(v15, v_fadd32x4(v14, u128(0x3dcccccd3fc00000, 0x3dcccccd3dcccccd)))) & 7) == 0) {
        v16 = v1->f0x60_f32 - v7->f0x60_f32;
        v17 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v16), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), 0xc0490fdb));
        v18 = fmodf(v17 + v16, 6.2831855f);
        v19 = insert128(v18, as_u32(as_f32((uint32_t)v18) - v17), 0, 32);
        v2 = (uint32_t)(v_fcmp_ugt32x4(v19, 0xc0490fdb) & v_fcmp_olt32x4(v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 0x3e32b8c2));
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int8_t sub_143619ed0(struct s_143619ed0_0 *a1, struct s_143619ed0_1 *a2)
{
    void *v1, *v4, *v6;
    v256_t v2, v3;
    uint128_t v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30;

    v1 = (void *)a1->f0x170_64;
    if (v1 != NULL) {
        v2 = *(v256_u *)(((char *)(v1)) + 16);
        v3 = *(v256_u *)(((char *)(v1)) + 48);
        v4 = ((char *)((void *)a2)) + 32;
        *(v256_u *)v4 = v3;
        *(v256_u *)a2 = v2;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 8))(a1, trunc128_256(v3))   != 0) {
            v5 = *(uint128_t *)a2;
            v6 = ((char *)((void *)a2)) + 16;
            v7 = *(uint128_t *)v6;
            v8 = *(uint128_t *)v4;
            v9 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
            v10 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
            v11 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
            v12 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
            v13 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
            v14 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
            v15 = v_fmuladd32x4(v_fneg32x4(v12), v11, v_fmul32x4(v9, v10));
            v16 = v_fmuladd32x4(v_fneg32x4(v9), v14, v_fmul32x4(v11, v13));
            v17 = v_fmuladd32x4(v_fneg32x4(v13), v10, v_fmul32x4(v12, v14));
            v18 = v_shuffle32x4(v_fmul32x4(v15, v8), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = rcpps(v20);
            v22 = v_shuffle32x4(v17, v15, 0, 4, 1, 5);
            v23 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v21, v20, u128(0xbf800000bf800000, 0xbf800000bf800000))), v21, v21);
            v24 = v_shuffle32x4(v16, 0, 0, 4, 1, 5);
            v25 = v_fmul32x4(v_shuffle32x4(v22, v24, 0, 4, 1, 5), v23);
            v26 = v_fmul32x4(v_shuffle32x4(v22, v24, 2, 6, 3, 7), v23);
            v27 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v17, v15, 2, 6, 3, 7), v_shuffle32x4(v16, 0, 2, 6, 3, 7), 0, 4, 1, 5), v23);
            *(uint128_t *)a2 = v25;
            *(uint128_t *)v6 = v26;
            *(uint128_t *)v4 = v27;
            v28 = a2->f0x30_32;
            v29 = a2->f0x34_32;
            v30 = a2->f0x38_32;
            *(uint128_t *)&a2->f0x30_32 = v_fmuladd32x4(v_fneg32x4(v27), v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v26, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v25))));
        }
    }
    return v1 != NULL;
}

int32_t sub_14361a010(struct s_140e534f0_0 *a1, void *a2, void *a3)
{
    uint64_t v1;
    uint8_t local_58[64];

    if ((uint8_t)sub_140e534f0(a1, ((struct s_140066da0_32 *)(local_58)), a3) == 0) {
        v1 = 0;
    } else {
        v1 = sub_140e54be0(a1, a2, ((struct s_14021df50_1 *)(local_58)), a3, 1);
    }
    return v1;
}

struct class_14647a890 *class_14647a890::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}

void class_14647a890::vf3(uint32_t a2)
{
    ((struct class_14647a810 *)((struct class_14647a810 *)this))->vf3(a2);
    if (this->f0x78_64 != 0) {
        sub_1402d9100(((struct s_140003c80_0 *)(((char *)((void *)this)) + 384)), this->f0x70_32, this->f0x158_32, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0xffff);
    }
    return;
}
