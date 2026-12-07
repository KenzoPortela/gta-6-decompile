#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140008b80.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/physics/physics_140065ec0.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/network/network_140d660f0.h"
#include "americas/src/sub_story/game/system/system_140f3de40.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/peds/peds_144db6460.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/task/ai_144e4f7f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

void sub_144db5e10(struct s_144db5e10_0 *a1, uint64_t a2, struct s_144db5e10_2 *a3, uint8_t a4)
{
    uint64_t v1, v2, v3, v33, v37, v44;
    void *v4, *v39, *v42;
    struct s_144db5e10_32 *v5;
    float v6, v10, v11, v16, v17, v18;
    uint128_t v7, v8, v9, v13, v14, v15, v19, v20, v21, v22, v23, v24, v25, v26, v27, v35, v36;
    struct s_144db5e10_33 *v12;
    uint32_t v28, v30, v40;
    uint8_t v29, v31, v32, v34, v43, v45;
    struct s_144db5e10_34 *v38;
    struct s_144db6460_1 *v41;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a2 + 64;
    sub_144db6270(a2, a3->f0xfc_f32 * *(float_u *)v1);
    sub_144db6400(a1->f0x8_64, a2, a3->f0xa0_32);
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (*(uint64_u *)&g_14ab760c8 != v2) {
        v3 = sub_144e24670(*(uint32_u *)(v2 + 156));
        if (v3 != 0) {
            v4 = (void *)(v3 + 96);
            v5 = (struct s_144db5e10_32 *)sub_140008bd0(v4, 17);
            if (v5 == NULL) {
                v6 = 0.0f;
            } else {
                local_98 = *(uint128_t *)((void *)v5 + 112);
                sub_144dc3790(&local_98, &local_d8);
                local_a8 = *(uint128_t *)(v2 + 112);
                sub_144dc3790(&local_a8, &local_78);
                v7 = v_fsub32x4(local_78, local_d8);
                v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
                v11 = as_f32(rsqrtss(as_u32(v10)));
                v6 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v10), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10), 0, 32)));
            }
            v12 = (struct s_144db5e10_33 *)sub_140008bd0(v4, 18);
            if (v12 != NULL) {
                local_b8 = *(uint128_t *)((void *)v12 + 112);
                sub_144dc3790(&local_b8, &local_e8);
                local_c8 = *(uint128_t *)(v2 + 112);
                sub_144dc3790(&local_c8, &local_88);
                v13 = v_fsub32x4(local_88, local_e8);
                v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
                v17 = as_f32(rsqrtss(as_u32(v16)));
                v18 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v16), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v17 * v17 * v16, -0.5f, 0.5f), v17, v17) * v16), 0, 32)));
            } else {
                v18 = 0.0f;
            }
        } else {
            v5 = NULL;
            v12 = NULL;
            v6 = 0.0f;
            v18 = 0.0f;
        }
        v19 = *(uint128_t *)(v2 + 80);
        v20 = *(uint128_t *)(a2 + 32);
        v21 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = rsqrtps(v23);
        v25 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v19);
        v26 = v_shuffle32x4(v_fmul32x4(v25, v20), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        if (v5 != NULL) {
            v28 = *(uint32_u *)(v5->f0x20_64 + 476) - 9;
            v29 = v28 < 0xfffffffe;
        } else {
            v29 = 0;
        }
        if (v12 != NULL) {
            v30 = *(uint32_u *)(v12->f0x20_64 + 476) - 9;
            v31 = v30 < 0xfffffffe;
        } else {
            v31 = 0;
        }
        v32 = v6 > 0.0f;
        if ((v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            if ((v32 & v29) != 0) {
                v33 = 68;
                sub_144db6270(a2, f32_min_x86(*(float_u *)v1, v6 + *(float_u *)(g_14763b808 + v33)));
                goto L_b39;
            }
        }
        v34 = v18 > 0.0f;
        v35 = v_shuffle32x4(v_fmul32x4(v25, v20 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            if ((v34 & v31) != 0) {
                v37 = 72;
                sub_144db6270(a2, f32_min_x86(*(float_u *)v1, v18 + *(float_u *)(g_14763b808 + v37)));
            }
        }
    }
L_b39:
    if ((*(uint8_t *)(a2 + 129) & 0x10) != 0) {
        sub_144db6460(a2, a1->f0x8_64 & 0xfffffffffffffff0);
        v38 = (struct s_144db5e10_34 *)sub_144eb3780(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v38 != NULL) {
            v39 = (void *)v38 + 64;
            v40 = 0;
            for (;;) {
                if (v40 >= (uint32_t)sub_144db6280(v38->f0x8_64)) break;
                v41 = (struct s_144db6460_1 *)sub_144db6390(v39, v40);
                if (v41 != NULL) {
                    sub_144db6460(a2, v41);
                }
                v40 = v40 + 1;
            }
        }
    }
    v42 = *(ptr_u *)&g_14ab7f990;
    if (*(uint8_t *)(v42 + 397) != 1) {
        v43 = 0;
        v44 = 0;
    } else {
        v43 = *(uint8_t *)(v42 + 354);
        if (a4 == 0) {
            v44 = 0;
        } else {
            v44 = *(uint8_t *)(v42 + 355);
        }
    }
    v45 = v43 | (uint8_t)v44;
    if (__builtin_expect(!!(((uint32_t)*(uint16_u *)(a2 + 124) & 0x1c0) != 0), 0)) {
        if (v45 == 1) {
            sub_140008b80(a1, a2, a3, v44); return;
        }
    } else if (v45 == 1) {
        if ((*(uint32_u *)(a2 + 128) & 0x200008) != 0) {
            sub_140008b80(a1, a2, a3, v44); return;
        }
    }
    return;
}

void sub_144db6270(struct s_144e50c60_0 *a1, uint128_t a2)
{
    sub_144e50c60(a1, a2); return;
}

int32_t sub_144db6280(uint64_t a1)
{
    struct s_144db6280_32 *v1;
    uint32_t v2;

    v1 = (struct s_144db6280_32 *)sub_144db62a0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x83d_8;
    }
    return v2;
}

uint64_t sub_144db62a0(uint64_t a1)
{
    return sub_144db62b0(a1 & 0xfffffffffffffff0);
}

uint64_t sub_144db62b0(struct s_144db62b0_0 *a1)
{
    uint8_t v1;
    struct s_144db62b0_32 *v2;

    v1 = a1->f0x30_8;
    v2 = (struct s_144db62b0_32 *)sub_144db6310(v1, a1->f0x9c_32);
    if (v2 == NULL) {
        return sub_140562160(a1->f0x20_64, v1);
    }
    return sub_144db6300(v2->f0x8_64, v2->f0x10_64);
}

void *sub_144db6300(uint64_t a1, uint64_t a2)
{
    return (void *)(a2 != 0 ? a2 : a1);
}

void *sub_144db6310(uint8_t a1, uint32_t a2)
{
    uint64_t v1;

    if (a1 == 2) {
        v1 = sub_144db6340(a2);
        if (v1 != 0) {
            return (void *)(v1 + 1632);
        }
    }
    return NULL;
}

void *sub_144db6340(uint32_t a1)
{
    uint16_t v1;
    struct s_144db6340_32 *v2;

    if ((a1 & 0x3e0000) == 0x40000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 13) << 1));
        if (v1 != 0xffff) {
            v2 = *(ptr_u *)&g_14abbe000;
            return (void *)(v1 * v2->f0xd8_64 + v2->f0xd0_64);
        }
    }
    return NULL;
}

void *sub_144db6390(void *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v6, v7;
    struct s_144db6390_32 *v2;
    bool v8, v9;

    if (a2 > 15) {
        return NULL;
    }
    v1 = *(uint32_u *)(a1 + ((uint64_t)a2 << 2) + 68);
    if (v1 == 0x1ffff) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v4 = v1 & 0x1ffff;
    v3 = v1 & 0xfffe0000;
    v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2));
    v6 = ~v5 & v2->f0x30_32;
    v7 = v5 & 0x7fe0000;
    v8 = v7 == v3;
    v9 = v6 == 0;
    if ((v6 == 0 && v7 == v3) || (v9 & v8) == 1) {
        return (void *)(v4 * v2->f0x8_32 + v2->f0x0_64);
    }
    return NULL;
}

__regs_t sub_144db6400(uint64_t a1, struct s_144db6400_1 *a2, uint32_t a3)
{
    uint128_t xmm0;
    uint32_t v1;
    void *v2;

    v1 = (a3 >> 22) & 7;
    if (v1 > 5) {
        return __regs(  v1,   xmm0);
    }
    if ((*(uint8_t *)&g_14763b891 & (*(uint64_u *)&g_14ab760c8 == (a1 & 0xfffffffffffffff0))) == 0) {
        v2 = (void *)&g_146544c30;
    } else {
        v2 = (void *)&g_146544c10;
    }
    return __tailcall(sub_144db6270(a2, a2->f0x40_f32 * *(float_u *)(g_14ab48d40 + ((int64_t)*(int32_u *)(v2 + ((uint64_t)v1 << 2)) << 2))));
}
