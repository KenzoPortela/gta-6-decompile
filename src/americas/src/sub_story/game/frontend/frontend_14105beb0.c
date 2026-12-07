#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14105beb0.h"
#include "americas/src/sub_story/game/control/control_1400c3df0.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/audio/audio_14076ff70.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa5ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69900.h"
#include "americas/src/sub_story/game/camera/camera_1414d7220.h"

void sub_14105beb0(struct s_14105beb0_0 *a1, uint64_t a2, uint64_t a3, float a4, uint8_t a5, uint32_t a6, uint32_t a7, uint8_t a8)
{
    uint32_t v1, v2, v8;
    uint8_t v3, v4, v11;
    uint64_t v5, v10;
    void *v6, *v7, *v9;
    uint8_t local_c8[64];

    v1 = a7;
    v2 = a6;
    v3 = a1->f0x12e0_8;
    v4 = a5;
    v5 = sub_1400c3df0(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x89c_8);
    v6 = (void *)a1 + 1880;
    v7 = (void *)a1 + 2392;
    v8 = *(uint32_u *)a1->f0x2b0_64;
    v9 = (void *)a1->f0x20_64;
    v10 = VCALL(v9, 4)(v9);
    v11 = a8;
    *(uint64_u *)local_c8 = v10;
    *(ptr_u *)&local_c8[8] = v7;
    *(ptr_u *)&local_c8[16] = v6;
    *(uint64_u *)&local_c8[24] = a2;
    *(uint64_u *)&local_c8[32] = a3;
    *(float_u *)&local_c8[40] = a4;
    *(uint32_u *)&local_c8[44] = v2;
    *(uint32_u *)&local_c8[48] = v1;
    *(uint8_t *)&local_c8[52] = v5;
    *(uint32_u *)&local_c8[56] = v8;
    *(uint8_t *)&local_c8[60] = v4;
    *(uint8_t *)&local_c8[61] = v11;
    *(uint8_t *)&local_c8[62] = 0;
    *(uint8_t *)&local_c8[63] = v3;
    sub_14105bfd0((void *)a1 + 3472, local_c8);
    return;
}

void sub_14105bfd0(struct s_14105bfd0_0 *a1, struct s_14105bfd0_1 *a2)
{
    struct s_14105bfd0_32 *rax;
    float v1, v5, v7, v8, v10, v11, v13, v14, v15, v16, v17, v18, v21, v23, v24;
    uint128_t v2, v3, v6, v22;
    uint64_t v4;
    uint8_t v9, v12, v19, v20;

    v1 = a1->f0x364_f32;
    if (a2->f0x3e_8 == 1) {
        a1->f0x364_32 = a2->f0x30_32;
        v2 = 0;
    } else {
        a1->f0x364_f32 = f32_min_x86(a2->f0x30_f32, a1->f0x8_f32);
        v2 = a2->f0x28_32;
    }
    if (a2->f0x3f_8 != 0) {
        v3 = 0;
    } else {
        v4 = (uint8_t)sub_140aa6380(a1->f0x94_32, a1->f0x98_64) != 0 ? (uint64_t)20 : 120;
        rax = (struct s_14105bfd0_32 *)a1->f0x0_64;
        v3 = *(uint32_u *)((void *)rax + (1e-6f > as_f32((uint32_t)v2) ? v4 : 116));
    }
    v5 = a1->f0x24_f32;
    if ((a1->f0x3a8_8 & 2) != 0 && a2->f0x3d_8 != 1) {
        v6 = (uint128_t)as_u32(v5);
    } else {
        ((void (*)(FD_ANYARGS))sub_140b6a2b0)((void *)a1 + 36, v2, v3, *(uint32_u *)(a1->f0x0_64 + 124), 1,   &rax,   &v6);
    }
    if (as_f32((uint32_t)v6) >= 1e-6f) {
        rax = (struct s_14105bfd0_32 *)a1->f0x0_64;
        if (rax->f0x40_8 == 1) {
            if (!(v5 > 1e-6f)) {
                v7 = a1->f0x364_f32;
            } else {
                v8 = a1->f0x364_f32;
                v9 = ~a1->f0x3a8_8;
                rax = (struct s_14105bfd0_32 *)(((uint64_t)rax & 0xffffffffffffff00) | v9);
                if ((v9 & 0x18) == 0) {
                    a1->f0x364_f32 = v8 + v5;
                    sub_14076ff70((void *)a1 + 36, v5);
                    goto L_b7;
                }
                v7 = v8;
            }
            v10 = v7 + as_f32((uint32_t)v6);
            a1->f0x364_f32 = v10;
        } else {
            v11 = a1->f0x364_f32 - as_f32((uint32_t)v6);
            a1->f0x364_f32 = v11;
        }
    }
L_b7:
    if (a2->f0x3f_8 == 0) {
        v12 = a1->f0x3a8_8;
        rax = (struct s_14105bfd0_32 *)(((uint64_t)rax & 0xffffffffffffff00) | v12);
        if ((v12 & 0x10) != 0 && a2->f0x3e_8 == 0) {
            if (a2->f0x3d_8 != 0 || (v12 & 1) == 0) {
                if ((v12 & 2) != 0) {
                    v13 = a1->f0x364_f32;
                    if (a1->f0x3aa_8 != 0) {
                        v14 = a1->f0x378_f32;
                    } else {
                        v14 = 0.0f;
                    }
                    a1->f0x364_f32 = f32_min_x86(v13, v1 + v14);
                    if (a2->f0x3c_8 == 0) {
                        rax = (struct s_14105bfd0_32 *)a1->f0x0_64;
                        if (rax->f0x1c_f32 > a2->f0x2c_f32) {
                            rax = (struct s_14105bfd0_32 *)sub_1414d76f0(a1);
                        }
                    }
                } else if ((v12 & 1) == 0) {
                    rax = (struct s_14105bfd0_32 *)sub_1414d76f0(a1);
                }
            } else {
                v15 = a1->f0x378_f32;
                if (!(v15 > 0.0f)) {
                    v16 = f32_max_x86(a1->f0x364_f32, v1 + v15);
                    a1->f0x364_f32 = v16;
                } else {
                    v17 = f32_max_x86(a1->f0x364_f32, v1);
                    a1->f0x364_f32 = v17;
                }
            }
        }
    }
    v18 = a1->f0x364_f32 - v1;
    if (1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v18) ^ u128(0x8000000080000000, 0x8000000080000000))), v18)) {
        sub_14076ff70((void *)a1 + 36, v5);
    }
    v19 = a2->f0x3d_8;
    v20 = v19;
    if (v19 == 1) {
        v21 = a2->f0x30_f32;
        if (-1e-6f > v21 - a1->f0x8_f32) {
            v22 = (uint128_t)as_u32(v21);
            goto L_b18;
        }
    }
    if (a2->f0x3e_8 != 1) {
        a1->f0x3ab_8 = (a1->f0x3ab_8 & 0xfe) | v20;
        return;
    }
    v22 = a2->f0x30_32;
L_b18:
    sub_14076ff70((void *)a1 + 8, v22);
    v23 = a2->f0x30_f32;
    a1->f0x368_f32 = v23;
    v24 = a1->f0x370_f32;
    a1->f0x36c_32 = v_select32x4(insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < v24), 0, 32), (uint128_t)as_u32(v23 / v24), u128(0x3f8000003f800000, 0x3f8000003f800000));
    sub_1414d76f0(a1);
    v20 = a2->f0x3d_8;
    a1->f0x3ab_8 = (a1->f0x3ab_8 & 0xfe) | v20;
    return;
}
