#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1413cbca0.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/physics/physics_1400c3d00.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_14025e3c0.h"
#include "americas/src/sub_story/game/network/network_140283d30.h"
#include "americas/src/sub_story/game/stats/stats_1413cc740.h"
#include "americas/src/sub_story/game/frontend/frontend_141517290.h"
#include "americas/src/sub_story/game/camera/camera_145159190.h"
#include "americas/src/sub_story/game/camera/camera_145159860.h"
#include "americas/src/sub_story/game/camera/camera_14515ba70.h"
#include "americas/src/sub_story/game/physics/physics_1451889f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

uint128_t class_146636ac0::vf12(void *a2, uint64_t a3, uint128_t a4)
{
    struct class_146636ac0 *self = this;
    void *v1, *v2, *v4, *v10;
    v256_t v3, v8, v9;
    uint128_t v5, v11;
    float v6, v7, v17, v18;
    uint32_t v12, v13, v14, v15, v16;
    bool v19;
    struct class_14663e450 *v20;
    struct s_145159860_0 *v21;
    struct s_1413cbca0_32 *v22;
    struct s_1413cbca0_33 *v23;

    v1 = ((char *)(a2)) + 20;
    v2 = ((char *)((void *)self)) + 168;
    v3 = or256(xor256(*(v256_u *)a2, *(v256_u *)v2), xor256(*(v256_u *)v1, *(v256_u *)&self->f0xbc_32));
    if (__builtin_expect(!!(eq1_256(v3, v256(0, 0, 0, 0))), 1)) {
        return trunc128_256(v3);
    }
    v4 = ((char *)((void *)self)) + 176;
    v5 = *(uint128_t *)v4;
    v6 = self->f0xd4_f32;
    v7 = self->f0xd8_f32;
    self->f0x52d0_8 = self->f0x52d0_8 | 1;
    v8 = *(v256_u *)a2;
    v9 = *(v256_u *)v1;
    *(v256_u *)&self->f0xbc_32 = v9;
    *(v256_u *)v2 = v8;
    v10 = ((char *)((void *)self)) + 256;
    v11 = *(uint128_t *)v10;
    sub_1413cc090(self, trunc128_256(v9), a3, a4);
    if ((v_fcmp_une32x4(v11, *(uint128_u *)v10) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v12 = self->f0xf0_32;
        if (v12 != 0) {
            if (v12 == 2) goto L_b4;
            v13 = (uint32_t)(v5 >> 64);
            v14 = self->f0xb8_32;
            v15 = (uint32_t)(v5 >> 96);
            v16 = self->f0xbc_32;
            v17 = self->f0xd8_f32;
        } else {
            if (v5 != *(uint128_u *)v4) goto L_b3;
            if (v6 != self->f0xd4_f32) goto L_b3;
            v18 = self->f0xd8_f32;
            v19 = f32_unordered(v7, v18);
            if (f32_lessgreater(v7, v18) || v19) goto L_b3;
            v13 = (uint32_t)(v5 >> 64);
            v15 = (uint32_t)(v5 >> 96);
            v14 = v13;
            v16 = v15;
            v17 = v18;
        }
        if (__builtin_expect(!!(v13 == v14 && v15 == v16), 1)) {
            if (!f32_lessgreater(v7, v17)) {
                if (!f32_unordered(v7, v17)) goto L_b4;
            }
        }
    }
L_b3:
    v20 = (struct class_14663e450 *)self->f0x18_64;
    v20->vt->vf19(v20);
L_b4:
    sub_1413cbed0(((struct s_14025e3c0_34 *)(self->f0x90_64)), ((struct s_1413cbed0_1 *)(v2)));
    v21 = (struct s_145159860_0 *)self->f0x90_64;
    v22 = (struct s_1413cbca0_32 *)sub_145159620(v21);
    if (v22->f0xcc_32 != self->f0x21f0_32) {
        v23 = (struct s_1413cbca0_33 *)sub_14515ba70(v21, 4096);
        v23->f0xcc_32 = self->f0x21f0_32;
    }
    return ((uint128_t)(sub_145159860(((struct s_14025e3c0_34 *)(self->f0x90_64)), ((struct s_14012ea30_0 *)(((char *)((void *)self)) + 272)))));
}

void class_14663e450::vf19()
{
    sub_14518a130(((struct s_140007210_32 *)(this->f0x190_64)), 0x1000014); return;
}

void sub_1413cbed0(struct s_14515ba70_0 *a1, struct s_1413cbed0_1 *a2)
{
    struct s_1413cbed0_32 *v1;
    uint64_t v2;
    v256_t v3;

    v1 = (struct s_1413cbed0_32 *)sub_145159620(a1);
    if (v1->f0xa0_32 == a2->f0x0_32 && v1->f0xa4_32 == a2->f0x4_32 && v1->f0xa8_32 == a2->f0x8_32 && v1->f0xac_32 == a2->f0xc_32 && v1->f0xb0_32 == a2->f0x10_32 && v1->f0xb4_32 == a2->f0x14_32 && v1->f0xb8_32 == a2->f0x18_32 && v1->f0xbc_32 == a2->f0x1c_32 && v1->f0xc0_32 == a2->f0x20_32 && v1->f0xc4_32 == a2->f0x24_32) {
        if (v1->f0xc8_32 == a2->f0x28_32) {
            return;
        }
    }
    v2 = ((uint64_t)(sub_14515ba70(a1, 4096)));
    v3 = *(v256_u *)&a2->f0xc_32;
    *(v256_u *)(v2 + 160) = *(v256_u *)a2;
    *(v256_u *)(v2 + 172) = v3;
    return;
}

uint64_t class_146636ac0::vf16(uint32_t a2)
{
    uint128_t xmm3;
    uint32_t v1;
    uint64_t v2, v3;
    uint8_t local_34[52];

    this->f0xf4_32 = a2;
    v1 = this->f0xd0_32;
    *(uint32_u *)&local_34[40] = v1;
    *(v256_u *)local_34 = *(v256_u *)(((char *)((void *)this)) + 168);
    v2 = this->f0xc8_64;
    *(uint64_u *)&local_34[32] = v2;
    v3 = this->f0xd4_64;
    *(uint64_u *)&local_34[44] = v3;
    this->f0xd0_32 = v1 + 1;
    return this->vt->vf12__purecall(this, v3, local_34, v2, xmm3);
}

uint64_t class_146636ac0::vf14(uint64_t a2)
{
    uint128_t xmm3;
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;
    uint8_t local_44[52];

    v1 = (void *)this->f0x228_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        *(uint8_t *)&local_44[4] = 0;
        *(uint32_u *)local_44 = (uint32_t)((uint32_t)a2 == 0) + 24;
        VCALL(v1, 1)(v1, this, local_44);
        a2 = (uint32_t)a2;
        xmm3 = __clobbered_xmm3;
    }
    this->f0xf0_32 = a2;
    v2 = this->f0xd0_32;
    *(uint32_u *)&local_44[40] = v2;
    *(v256_u *)local_44 = *(v256_u *)(((char *)((void *)this)) + 168);
    v3 = this->f0xc8_64;
    *(uint64_u *)&local_44[32] = v3;
    v4 = this->f0xd4_64;
    *(uint64_u *)&local_44[44] = v4;
    this->f0xd0_32 = v2 + 1;
    return this->vt->vf12__purecall(this, v4, local_44, v3, xmm3);
}

void sub_1413cc090(struct class_146636ac0 *a1, uint128_t a2, uint64_t a3, uint128_t a4)
{
    uint128_t xmm0;
    uint64_t rax;
    float v1, v2, v3, v4, v6, v8, v27, v29, v33, v34, v37, v38, v39, v41, v44, v45, v46, v47, v49, v51,
        v54, v56, v57;
    uint128_t v5, v10, v12, v13, v14, v16, v17, v19, v20, v21, v23, v24, v25, v26, v28, v30, v31, v32,
        v35, v36, v40, v42, v43, v48, v50;
    struct s_1413cc090_32 *v7;
    int32_t v9, v11;
    uint32_t v15, v22;
    struct s_1413cc090_35 *v18;
    bool v52, v55;
    uint8_t v53;

    v1 = a1->f0x10c_f32;
    v2 = a1->f0x108_f32;
    v3 = a1->f0x104_f32;
    v4 = a1->f0x100_f32;
    v5 = *(uint128_t *)&a1->f0xe0_32;
    v6 = a1->f0xdc_f32;
    v7 = (struct s_1413cc090_32 *)a1->f0x50_64;
    if (v7 == NULL) {
        *(uint64_u *)&a1->f0xe0_32 = 0x3f8000003f800000;
        a1->f0xe8_64 = 0;
        v8 = 1.0f;
    } else {
        v9 = a1->f0xb4_32;
        v10 = sub_145389d90(insert128(xmm0, as_u32((float)(int32_t)(a1->f0xbc_32 + v9)), 0, 32));
        v11 = a1->f0xb0_32;
        v12 = sub_145389d90(insert128(a2, as_u32((float)(int32_t)(a1->f0xb8_32 + v11)), 0, 32));
        v13 = sub_145389d90(insert128(a2, as_u32((float)v9), 0, 32));
        v14 = sub_145389d90(insert128(a2, as_u32((float)v11), 0, 32));
        v15 = a1->f0xf0_32;
        if (__builtin_expect(!!(v15 > 3), 1)) {
            v16 = v5;
            rax = v15;
        } else {
            v17 = v_fsub32x4(v_shuffle32x4(v12, v10, 0, 4, 2, 3), v_shuffle32x4(v14, v13, 0, 4, 2, 3));
            v18 = ((struct s_140150c90_32 *)(*(ptr_u *)(*(uint64_u *)(v7->f0x60_64 + 24) + 64)));
            v19 = v_fsub32x4((uint128_t)v18->f0x68_64, (uint128_t)v18->f0x60_64);
            switch ((uint64_t)v15) {
            case 0:
                v21 = *(uint128_u *)&a1->f0xd4_32;
                v20 = a1->f0xd4_32;
                v22 = a1->f0xf4_32;
                v23 = v_fmul32x4(insert128(v17, as_u32(as_f32((uint32_t)v17) * a1->f0xd8_f32), 0, 32), v_shuffle32x4(v20, v20, 0, 0, 0, 0));
                if (v22 > 8) {
                    v24 = (uint128_t)as_u32(v4);
                    v25 = (uint128_t)as_u32(v3);
                    rax = v22;
                } else {
                    rax = *(int32_u *)(g_1467697d4 + ((uint64_t)v22 << 2)) + (uint64_t)g_1467697d4;
                    switch ((uint64_t)v22) {
                    case 0:
                        v26 = v_fsub32x4(v19, v23);
                        v24 = insert128(a4, as_u32((float)(int32_t)sub_141517290(f32_to_i32_trunc(as_f32((uint32_t)v26) * 0.025f))), 0, 32);
                        v27 = as_f32((uint32_t)v_shuffle32x4(v26, v26, 1, 1, 3, 3));
                        goto L_b24;
                    case 1:
                        rax = sub_141517290(f32_to_i32_trunc((as_f32((uint32_t)v19) - as_f32((uint32_t)v23)) * 0.025f));
                        v24 = insert128(a4, as_u32((float)(int32_t)rax), 0, 32);
                        goto L_b32;
                    case 2:
                        v28 = v_fsub32x4(v19, v23);
                        rax = sub_141517290(f32_to_i32_trunc(as_f32((uint32_t)v28) * 0.025f));
                        v29 = (float)(int32_t)rax;
                        a1->f0x100_f32 = v29;
                        v25 = v_shuffle32x4(v28, v28, 1, 1, 3, 3);
                        v24 = insert128(a4, as_u32(v29), 0, 32);
                        a1->f0x104_32 = v25;
                        goto L_b7;
                    case 3:
                        v30 = v_fsub32x4(v19, v23);
                        a1->f0x100_32 = 0;
                        rax = sub_141517290(f32_to_i32_trunc(as_f32((uint32_t)v_shuffle32x4(v30, v30, 1, 1, 3, 3)) * 0.025f));
                        v25 = insert128(a4, as_u32((float)(int32_t)rax), 0, 32);
                        break;
                    case 4:
                        v24 = v_fsub32x4(v19, v23);
                        v27 = as_f32((uint32_t)v_shuffle32x4(v24, v24, 1, 1, 3, 3));
                        goto L_b24;
                    case 5:
                        a1->f0x100_64 = 0;
                        v24 = 0;
                        v25 = 0;
                        goto L_b7;
                    case 6:
                        v24 = insert128(v19, as_u32(as_f32((uint32_t)v19) - as_f32((uint32_t)v23)), 0, 32);
                        goto L_b32;
                    case 7:
                        v31 = v_fsub32x4(v19, v23);
                        a1->f0x100_32 = 0;
                        v25 = v_shuffle32x4(v31, v31, 1, 1, 3, 3);
                        break;
                    case 8:
                        v24 = v_fsub32x4(v19, v23);
                        a1->f0x100_64 = v24;
                        v25 = v_shuffle32x4(v24, v24, 1, 1, 3, 3);
                        goto L_b7;
                    default:
                        __unreachable();
                    }
                    a1->f0x104_32 = v25;
                    v24 = 0;
                    goto L_b7;
                L_b32:
                    a1->f0x100_32 = v24;
                    a1->f0x104_32 = 0;
                    v25 = 0;
                    goto L_b7;
                L_b24:
                    a1->f0x100_32 = v24;
                    rax = sub_141517290(f32_to_i32_trunc(v27 * 0.025f));
                    v25 = insert128(a4, as_u32((float)(int32_t)rax), 0, 32);
                    a1->f0x104_32 = v25;
                }
            L_b7:
                a1->f0x108_f32 = as_f32((uint32_t)v24) + as_f32((uint32_t)v23);
                a1->f0x10c_f32 = as_f32((uint32_t)v25) + as_f32((uint32_t)v_shuffle32x4(v23, v23, 1, 1, 3, 3));
                a1->f0xe8_64 = v_fmul32x4(v_shuffle32x4(v24, v25, 0, 4, 2, 3), u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd));
                v32 = v_fmul32x4(v21, v_shuffle32x4(v21, v21, 1, 1, 3, 3));
                a1->f0xe0_32 = v32;
                a1->f0xe4_32 = v21;
                v16 = v_shuffle32x4(v32, v21, 0, 4, -1, -1);
                break;
            case 1: case 3:
                v33 = a1->f0xd8_f32;
                v34 = v33 * as_f32((uint32_t)v17);
                if (__builtin_expect(!!(v15 != 1), 0)) {
                    if (v15 != 3) goto L_1413cc380;
                    v35 = v_fdiv32x4(v_shuffle32x4(v17, (uint128_t)as_u32(v34), 4, 1, 2, 3), v19);
                    v36 = v_shuffle32x4(v35, v35, 1, 1, 3, 3);
                } else {
                    v36 = v_fdiv32x4(v_shuffle32x4(v17, (uint128_t)as_u32(v34), 4, 1, 2, 3), v19);
                    v35 = v_shuffle32x4(v36, v36, 1, 1, 3, 3);
                }
                if (__builtin_expect(!!(as_f32((uint32_t)v35) > as_f32((uint32_t)v36)), 0)) {
                    a1->f0x100_32 = 0;
                    v37 = as_f32((uint32_t)v19) * as_f32((uint32_t)v_shuffle32x4(v17, v17, 1, 1, 3, 3)) / v34;
                    v38 = as_f32((uint32_t)v_shuffle32x4(v19, v19, 1, 1, 3, 3)) - v37;
                    v39 = v38 * 0.5f;
                    a1->f0x104_f32 = v39;
                    a1->f0x108_32 = v19;
                    a1->f0x10c_f32 = v39 + v37;
                    a1->f0xe8_32 = 0;
                    a1->f0xec_f32 = v38 * 0.025f;
                    v40 = insert128(v17, (uint32_t)-(int32_t)(as_f32((uint32_t)v17) != 0.0f), 0, 32) & insert128(v19, as_u32(as_f32((uint32_t)v19) / as_f32((uint32_t)v17)), 0, 32);
                    v41 = as_f32((uint32_t)v40) / v33;
                    a1->f0xe0_32 = v40;
                    a1->f0xe4_f32 = v41;
                    v16 = v_shuffle32x4(v40, insert128(v40, as_u32(v41), 0, 32), 0, 4, 2, 3);
                    rax = 0;
                    break;
                }
            L_1413cc380:
                v42 = v_shuffle32x4(v17, v17, 1, 1, 3, 3);
                v43 = v_shuffle32x4(v19, v19, 1, 1, 3, 3);
                v44 = 1.0f / as_f32((uint32_t)v42);
                v45 = v34 * v44 * as_f32((uint32_t)v43);
                v46 = as_f32((uint32_t)v19) - v45;
                v47 = v46 * 0.5f;
                a1->f0x100_f32 = v47;
                a1->f0x104_32 = 0;
                a1->f0x108_f32 = v47 + v45;
                a1->f0x10c_32 = v43;
                a1->f0xe8_f32 = v46 * 0.025f;
                a1->f0xec_32 = 0;
                v48 = insert128(v42, (uint32_t)-(int32_t)(as_f32((uint32_t)v42) != 0.0f), 0, 32) & insert128(v43, as_u32(as_f32((uint32_t)v43) * v44), 0, 32);
                v49 = v33 * as_f32((uint32_t)v48);
                a1->f0xe4_32 = v48;
                a1->f0xe0_f32 = v49;
                v16 = v_shuffle32x4((uint128_t)as_u32(v49), v48, 0, 4, 2, 3);
                rax = 0;
                break;
            case 2:
                *(uint128_t *)&a1->f0x100_32 = insert128(0, (uint64_t)v19, 64, 64);
                v16 = v_fcmp_une32x4(v17, 0) & v_fdiv32x4(v19, v17);
                *(uint64_u *)&a1->f0xe0_32 = v16;
                a1->f0xe8_64 = 0;
                rax = v15;
                break;
            default:
                __unreachable();
            }
        }
        v50 = v_select32x4(v_fcmp_oeq32x4(v16, 0), u128(0x3ba3d70a3ba3d70a, 0x3ba3d70a3ba3d70a), v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v16));
        v8 = f32_max_x86(as_f32((uint32_t)v50), as_f32((uint32_t)v_shuffle32x4(v50, v50, 1, 1, 3, 3)));
    }
    a1->f0xdc_f32 = v8;
    sub_1413cc740(a1);
    v51 = a1->f0x100_f32;
    v52 = f32_unordered(v4, v51);
    v53 = 1;
    if (__builtin_expect(!!(!f32_lessgreater(v4, v51) && !v52), 1)) {
        v54 = a1->f0x108_f32;
        v55 = f32_unordered(v2, v54);
        if (!f32_lessgreater(v2, v54) && !v55) {
            v56 = a1->f0x104_f32;
            if (v3 == v56) {
                v53 = v1 != a1->f0x10c_f32;
            }
        }
    }
    if (__builtin_expect(!!(v53 != 0), 1)) {
        sub_1413cc6d0(a1); return;
    }
    if ((uint8_t)movemask32x4(v_fcmp_une32x4(v5, *(uint128_u *)&a1->f0xe0_32)) == 0) {
        v57 = a1->f0xdc_f32;
        if (v6 == v57) {
            return;
        }
    }
    sub_1413cc6d0(a1); return;
}

void sub_1413cc6d0(struct class_146636ac0 *a1)
{
    float v1, v2, v4, v5;
    bool v3;
    uint64_t v6, v7;
    uint32_t v8;
    void *v9, *v10;

    v1 = a1->f0x108_f32;
    v2 = a1->f0x100_f32;
    v3 = f32_unordered(v1, v2);
    if (__builtin_expect(!!(!f32_lessgreater(v1, v2) && !v3), 0)) {
        v4 = a1->f0x10c_f32;
        v5 = a1->f0x104_f32;
        if (v4 == v5) {
            return;
        }
    }
    v6 = a1->f0x68_64;
    if (v6 == 0) {
        return;
    }
    v7 = 0;
    v8 = 1;
    for (;;) {
        v9 = (void *)a1->f0x60_64;
        v10 = *(ptr_u *)(((char *)(v9)) + (v7 << 4) + 8);
        if (v10 != NULL) {
            VCALL(v10, 13)(v10, v9);
            v6 = a1->f0x68_64;
        }
        v7 = v8;
        if (v6 <= v7) {
            return;
        }
        v8 = v8 + 1;
    }
}
