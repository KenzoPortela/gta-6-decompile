#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a3840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1402297e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/vfx/vfx_14516e760.h"
#include "americas/src/sub_story/game/vfx/vfx_14516eed0.h"

void sub_1402a3840(struct s_1402a3840_0 *a1, uint128_t a2, uint8_t a3, uint8_t a4)
{
    uint64_t r14;
    struct s_1402a3840_32 *v1, *v28, *v36;
    uint32_t v2, v5, v14, v23, v26, v29, v34, v43, v45;
    float v3, v6, v7, v8, v9, v11, v12, v13, v19, v21, v22, v38, v39;
    uint128_t v4, v10, v20, v40;
    uint64_t v15, v16, v17, v24, v25, v30, v31, v32, v33, v37, v41, v42, v44;
    uint8_t v18, v27, v35;
    void *v46;
    int32_t v47;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[12];
    uint8_t local_78[12];
    uint8_t local_68[16];

    v1 = (struct s_1402a3840_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        v2 = v1->f0x54_32 & 1;
        if (v2 != 0) {
            if (!(0.0f > as_f32((uint32_t)a2))) {
                if (1.0f > as_f32((uint32_t)a2)) goto L_b16;
            }
            v3 = as_f32((uint32_t)a2) - f32_round_trunc(as_f32((uint32_t)a2));
            v4 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(v3 < 0.0f), 0, 32), insert128(a2, as_u32(v3 + 1.0f), 0, 32), insert128(a2, as_u32(v3), 0, 32));
            a2 = insert128(v4, (uint32_t)-(int32_t)!(as_f32((uint32_t)v4) < 0.0f), 0, 32) & (insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= as_f32((uint32_t)v4)), 0, 32) & v4);
        L_b16:
            if (a4 == 0) {
                v5 = (r14 & 0xffffffffffffff00) | 1;
                goto L_b17;
            }
            v6 = as_f32((uint32_t)a2) - a1->f0x1a8_f32;
            a1->f0x19c_f32 = v6;
            v7 = v6 - f32_round_floor(v6);
            v8 = v7;
            if (!(0.0f > v7)) {
                if (1.0f > v7) goto L_b25;
            }
            v9 = v7 - f32_round_trunc(v7);
            v10 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(v9 < 0.0f), 0, 32), insert128(a2, as_u32(v9 + 1.0f), 0, 32), insert128(a2, as_u32(v9), 0, 32));
            v8 = as_f32((uint32_t)(insert128(v10, (uint32_t)-(int32_t)!(as_f32((uint32_t)v10) < 0.0f), 0, 32) & (insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= as_f32((uint32_t)v10)), 0, 32) & v10)));
        } else {
            a2 = ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32);
            if (a4 == 0) {
                v5 = 0;
                a1->f0x19c_32 = a2;
                v11 = as_f32((uint32_t)a2);
                goto L_b5;
            }
            v12 = as_f32((uint32_t)a2) - a1->f0x1a8_f32;
            v13 = as_f32((uint32_t)(~insert128(a2, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32)));
            a1->f0x19c_f32 = v13;
            v8 = f32_max_x86(0.0f, v13);
        }
    L_b25:
        a1->f0x198_f32 = v8;
        v14 = a1->f0x7c_32;
        v15 = ((int64_t)(int32_t)a1->f0x78_32 << 2) + a1->f0x90_64;
        *(uint32_u *)local_a8 = v14;
        *(uint64_u *)&local_a8[8] = v15;
        v16 = a1->f0x80_64;
        v17 = a1->f0xc0_64;
        *(uint64_u *)local_b8 = v16;
        *(uint32_u *)&local_b8[8] = v14;
        VCALL(v1, 9)(v1, local_a8, local_b8, v16, v17);
        sub_14516e760(a1->f0x7c_32, ((void *)(((int64_t)(int32_t)a1->f0x78_32 << 4) + a1->f0x90_64)), ((void *)(*(uint64_u *)&local_a8[8])));
        a1->f0x1a0_32 = a1->f0x198_32;
        v1 = (struct s_1402a3840_32 *)a1->f0x18_64;
        if (v1 == NULL) {
            v11 = as_f32((uint32_t)a2);
            v18 = v2;
            goto L_b26;
        }
        v5 = v2;
    L_b17:
        if ((((uint8_t)v5 ^ 1) | a3) == 1) {
            a1->f0x19c_32 = a2;
            v11 = as_f32((uint32_t)a2);
        } else {
            v19 = as_f32((uint32_t)a2) - a1->f0x198_f32;
            v20 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v19), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v21 = as_f32((uint32_t)v_select32x4(insert128(0x3f000000, (uint32_t)-(int32_t)(0.5f < as_f32(as_u32(v19) & 0x7fffffff)), 0, 32), insert128(v20, as_u32(as_f32((uint32_t)v20) + v19), 0, 32), insert128(a2, as_u32(v19), 0, 32))) + a1->f0x19c_f32;
            v22 = (float)(int64_t)(uint64_t)(uint32_t)((uint64_t (*)(FD_ANYARGS))sub_1402a3e80)(v1, a1->f0xc0_64);
            a1->f0x19c_32 = (uint32_t)as_u128(fmodf(v21, v22));
            v1 = (struct s_1402a3840_32 *)a1->f0x18_64;
            v11 = as_f32((uint32_t)a2);
        }
    L_b5:
        v23 = a1->f0x7c_32;
        v24 = ((int64_t)(int32_t)a1->f0x78_32 << 2) + a1->f0x90_64;
        *(uint32_u *)local_a8 = v23;
        *(uint64_u *)&local_a8[8] = v24;
        v25 = a1->f0xc0_64;
        *(uint64_u *)local_b8 = a1->f0x80_64;
        *(uint32_u *)&local_b8[8] = v23;
        VCALL(v1, 9)(v1, local_a8, local_b8, v25, v25);
        v18 = v5;
        goto L_b6;
    }
    v11 = as_f32((uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f) & as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))));
    v18 = 0;
L_b26:
    v26 = a1->f0x7c_32;
    if (v26 != 0) {
        memset(((void *)(((int64_t)(int32_t)a1->f0x78_32 << 2) + a1->f0x90_64)), 0, (uint64_t)v26 << 2);
        a1->f0x19c_f32 = v11;
    } else {
        a1->f0x19c_f32 = v11;
    }
L_b6:
    a1->f0x198_f32 = v11;
    v27 = a1->f0x1be_8;
    v28 = (struct s_1402a3840_32 *)a1->f0x18_64;
    if ((v27 & 4) != 0) {
        v29 = a1->f0x7c_32;
        v30 = a1->f0x90_64;
        *(uint64_u *)local_a8 = v30;
        *(uint32_u *)&local_a8[8] = v29;
        v31 = (int32_t)a1->f0x78_32;
        *(uint32_u *)local_b8 = v29;
        *(uint32_u *)local_98 = v29;
        *(uint64_u *)&local_b8[8] = v30 + v31 * 12;
        *(uint64_u *)&local_98[8] = v30 + (v31 << 2);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v28, 20))(v28, ((char *)((void *)a1)) + 168, local_98, ((char *)((void *)a1)) + 120, local_b8, local_a8, a1->f0xc0_64, v27 & 1)   != 0) {
            v32 = (int32_t)a1->f0x78_32;
            v33 = a1->f0x90_64;
            v34 = a1->f0x7c_32;
            v35 = a1->f0x1be_8;
            v36 = (struct s_1402a3840_32 *)a1->f0x18_64;
            v37 = a1->f0xc0_64;
            *(uint32_u *)local_68 = v34;
            *(uint64_u *)&local_68[8] = v33 + v32 * 12;
            *(uint64_u *)local_78 = v33;
            *(uint32_u *)&local_78[8] = v34;
            *(uint64_u *)local_88 = a1->f0x80_64;
            *(uint32_u *)&local_88[8] = v34;
            a1->f0x198_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(v36, 16))(v36, local_98, local_88, local_78, local_68, 0, v37, v35 & 1, ((char *)((void *)a1)) + 412);
        }
        v28 = (struct s_1402a3840_32 *)a1->f0x18_64;
    }
    if (((v28 == NULL) | (~a4 & a3)) != 1) {
        v38 = a1->f0x198_f32 - a1->f0x1a0_f32;
        if (v18 == 0) {
            v39 = v38;
        } else {
            v40 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v38), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v39 = as_f32((uint32_t)v_select32x4(insert128(0x3f000000, (uint32_t)-(int32_t)(0.5f < as_f32(as_u32(v38) & 0x7fffffff)), 0, 32), insert128(v40, as_u32(as_f32((uint32_t)v40) + v38), 0, 32), (uint128_t)as_u32(v38)));
        }
        a1->f0x1a8_f32 = v39;
        v41 = a1->f0x90_64;
        v42 = (int32_t)a1->f0x78_32;
        v43 = a1->f0x7c_32;
        *(uint32_u *)local_a8 = v43;
        *(uint64_u *)&local_a8[8] = v41 + (v42 << 3);
        v44 = a1->f0xc0_64;
        *(uint32_u *)local_b8 = v43;
        *(uint32_u *)local_98 = v43;
        *(uint64_u *)&local_b8[8] = v41 + (v42 << 2);
        *(uint64_u *)&local_98[8] = (v42 << 4) + v41;
        VCALL(v28, 14)(v28, local_a8, ((char *)((void *)a1)) + 120, local_98, local_b8, v39 >= 0.0f, v44);
    } else {
        a1->f0x1a8_32 = 0;
        v45 = a1->f0x7c_32;
        v46 = (void *)a1->f0x90_64;
        v47 = a1->f0x78_32;
        if (v45 != 0) {
            memset(((char *)(v46)) + ((int64_t)(v47 << 1) << 2), 0, (uint64_t)v45 << 2);
        }
        sub_14516e760(v45, ((char *)(v46)) + ((int64_t)v47 << 4), ((char *)(v46)) + ((int64_t)v47 << 2));
        a1->f0x1a0_32 = a1->f0x198_32;
    }
    if (a3 == 0) {
        if (a1->f0x18_64 == 0) {
            a1->f0x1a4_32 = a1->f0x19c_32;
        }
    } else {
        a1->f0x1a4_32 = a1->f0x19c_32;
        a1->f0x1be_8 = a1->f0x1be_8 | 2;
    }
    return;
}

void class_14667eec0::vf14(struct s_140001140_32 *a2, struct s_1400095e0_32 *a3, struct s_140001140_32 *a4, uint64_t a5, uint8_t a6)
{
    sub_14516f060(a2, ((char *)((void *)this)) + 96, a3, a4, a5, a6, this->f0x54_8 & 1);
    return;
}

uint64_t sub_1402a3e80(void *a1)
{
    if ((uint8_t)sub_140299090(a1) == 0) {
        return 1;
    }
    return VCALL(a1, 17)(a1);
}
