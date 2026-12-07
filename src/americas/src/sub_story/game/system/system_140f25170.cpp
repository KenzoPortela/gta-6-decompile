#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f25170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140004c80.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_140090890.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/camera/camera_14037ef50.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/task/ai_14058f250.h"
#include "americas/src/sub_story/game/script/script_14093dd60.h"
#include "americas/src/sub_story/game/control/control_140bb6790.h"
#include "americas/src/sub_story/game/scene/scene_140f130f0.h"
#include "americas/src/sub_story/game/system/system_140f23980.h"
#include "americas/src/sub_story/game/audio/audio_1420f6b80.h"
#include "americas/src/sub_story/game/audio/audio_1420f6bd0.h"
#include "americas/src/sub_story/game/system/system_1420f9890.h"
#include "americas/src/sub_story/game/renderer/renderer_144550180.h"
#include "americas/src/sub_story/game/system/system_1445501b0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e529a0.h"
#include "americas/src/sub_story/game/audio/audio_144e52aa0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144eed290.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/task/ai_1451c47e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/scene/scene_14530b540.h"
#include "americas/src/sub_story/game/renderer/renderer_145350910.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_140f25170(void)
{
    uint8_t local_1038[48];
    uint8_t local_1008[4096];

    __chkstk();
    sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_1038)), *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), ((uint64_t)(local_1008)), 4096);
    sub_140f251c0();
    sub_144e529a0(((struct s_1400ca9a0_35 *)(local_1038)));
    return 1;
}

void sub_140f251c0(void)
{
    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        return;
    }
    if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0 && *(uint8_t *)&g_149e58138 == 0 && *(uint8_t *)&g_149e2abd1 == 1) {
        sub_140f25ca0();
        sub_140f25210(); return;
    }
    return;
}

void sub_140f25210(void)
{
    uint128_t v1;
    uint32_t v2;
    uint64_t v3, v4, v6, v8, v10, v12, v13, v15, v17, v19;
    void *v5, *v7, *v9, *v11, *v14, *v16, *v18, *v20;

    v1 = *(uint32_u *)&g_149e2a960;
    v2 = *(uint32_u *)&g_149f13f40;
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_149e280a0 + 16))(&g_149e280a0);
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_149e289c0 + 16))(&g_149e289c0);
    if (*(uint32_u *)&g_149e2cff0 + 200 >= v2) {
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_149e280a0 + 24))(&g_149e280a0);
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_149e289c0 + 24))(&g_149e289c0); return;
    }
    if (*(uint8_t *)&g_149e289b4 == 1) {
        v3 = (uint32_t)!(0.0f > *(float_u *)&g_149e289a8) << 2;
        v4 = v3 * 24;
        v5 = ((char *)((void *)&g_149e2a820)) + v4;
        if (sub_144da31b0(((struct s_140837590_37 *)(v5))) == 0 && *(uint8_t *)(g_149e2a830 + v4) == 1) {
            if ((uint8_t)sub_140f26170(((struct s_140f26170_0 *)(v5)), &g_149e280a0, v1) != 0) {
                *(uint32_u *)&g_149e2cff0 = v2;
                goto L_b2;
            }
        }
        v6 = (v3 | 1) * 24;
        v7 = ((char *)((void *)&g_149e2a820)) + v6;
        if (sub_144da31b0(((struct s_140837590_37 *)(v7))) == 0 && *(uint8_t *)(g_149e2a830 + v6) == 1) {
            if ((uint8_t)sub_140f26170(((struct s_140f26170_0 *)(v7)), &g_149e280a0, v1) != 0) {
                *(uint32_u *)&g_149e2cff0 = v2;
                goto L_b2;
            }
        }
        v8 = (v3 | 2) * 24;
        v9 = ((char *)((void *)&g_149e2a820)) + v8;
        if (sub_144da31b0(((struct s_140837590_37 *)(v9))) == 0 && *(uint8_t *)(g_149e2a830 + v8) == 1) {
            if ((uint8_t)sub_140f26170(((struct s_140f26170_0 *)(v9)), &g_149e280a0, v1) != 0) {
                *(uint32_u *)&g_149e2cff0 = v2;
                goto L_b2;
            }
        }
        v10 = (v3 | 3) * 24;
        v11 = ((char *)((void *)&g_149e2a820)) + v10;
        if (sub_144da31b0(((struct s_140837590_37 *)(v11))) == 0 && *(uint8_t *)(g_149e2a830 + v10) == 1) {
            if ((uint8_t)sub_140f26170(((struct s_140f26170_0 *)(v11)), &g_149e280a0, v1) != 0) {
                *(uint32_u *)&g_149e2cff0 = v2;
            }
        }
    }
L_b2:
    if (*(uint8_t *)&g_149e292d4 != 1) {
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_149e280a0 + 24))(&g_149e280a0);
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_149e289c0 + 24))(&g_149e289c0); return;
    }
    v12 = (uint32_t)!(0.0f > *(float_u *)&g_149e292c8) << 2;
    v13 = v12 * 24;
    v14 = ((char *)((void *)&g_149e2a820)) + v13;
    if (sub_144da31b0(((struct s_140837590_37 *)(v14))) == 0 && *(uint8_t *)(g_149e2a830 + v13) == 1) {
        if ((uint8_t)sub_140f26170(((struct s_140f26170_0 *)(v14)), &g_149e289c0, v1) != 0) {
            *(uint32_u *)&g_149e2cff0 = v2;
            ((fn_t)*(uint64_u *)(*(uint64_u *)&g_149e280a0 + 24))(&g_149e280a0);
            ((fn_t)*(uint64_u *)(*(uint64_u *)&g_149e289c0 + 24))(&g_149e289c0); return;
        }
    }
    v15 = (v12 | 1) * 24;
    v16 = ((char *)((void *)&g_149e2a820)) + v15;
    if (sub_144da31b0(((struct s_140837590_37 *)(v16))) == 0 && *(uint8_t *)(g_149e2a830 + v15) == 1) {
        if ((uint8_t)sub_140f26170(((struct s_140f26170_0 *)(v16)), &g_149e289c0, v1) != 0) {
            *(uint32_u *)&g_149e2cff0 = v2;
            ((fn_t)*(uint64_u *)(*(uint64_u *)&g_149e280a0 + 24))(&g_149e280a0);
            ((fn_t)*(uint64_u *)(*(uint64_u *)&g_149e289c0 + 24))(&g_149e289c0); return;
        }
    }
    v17 = (v12 | 2) * 24;
    v18 = ((char *)((void *)&g_149e2a820)) + v17;
    if (sub_144da31b0(((struct s_140837590_37 *)(v18))) == 0 && *(uint8_t *)(g_149e2a830 + v17) == 1) {
        if ((uint8_t)sub_140f26170(((struct s_140f26170_0 *)(v18)), &g_149e289c0, v1) != 0) {
            *(uint32_u *)&g_149e2cff0 = v2;
            ((fn_t)*(uint64_u *)(*(uint64_u *)&g_149e280a0 + 24))(&g_149e280a0);
            ((fn_t)*(uint64_u *)(*(uint64_u *)&g_149e289c0 + 24))(&g_149e289c0); return;
        }
    }
    v19 = (v12 | 3) * 24;
    v20 = ((char *)((void *)&g_149e2a820)) + v19;
    if (sub_144da31b0(((struct s_140837590_37 *)(v20))) == 0 && *(uint8_t *)(g_149e2a830 + v19) == 1) {
        if ((uint8_t)sub_140f26170(((struct s_140f26170_0 *)(v20)), &g_149e289c0, v1) != 0) {
            *(uint32_u *)&g_149e2cff0 = v2;
        }
    }
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_149e280a0 + 24))(&g_149e280a0);
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_149e289c0 + 24))(&g_149e289c0); return;
}

void class_146629ec0::vf2()
{
    this->sub_140f25530(); return;
}

void class_146629ec0::vf3()
{
    this->sub_140f25880(); return;
}

void class_146629ec0::sub_140f25530()
{
    float v1, v9, v25, v26, v28;
    struct s_140f25530_32 *v2, *v14, *v36;
    uint128_t v3, v4, v5, v6, v8, v15, v17, v18, v19, v20, v21, v23, v24, v27, v29, v30, v31, v32, v33,
        v34, v35;
    uint32_t v7;
    uint64_t v10, v13, v16, v37, v38, v39;
    struct s_14058f6b0_0 *v11;
    struct s_14530b970_0 *v12;
    void *v22;

    if (this->f0x8e0_32 != 4) {
        return;
    }
    if (this->f0x8e8_32 != 1) {
        return;
    }
    v1 = *(float_u *)&g_149e2a960;
    if (this->f0x8de_16 != 0) {
        v2 = (struct s_140f25530_32 *)this->f0x8c0_64;
        if (v2 != NULL) {
            v3 = *(uint128_t *)(((char *)((void *)v2)) + 16);
            v4 = v_shuffle32x4(v_fmul32x4(v3, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v6) > -1.0f)) {
                v7 = 0x43340000;
            } else {
                if (!(1.0f > as_f32((uint32_t)v6))) goto L_b3;
                v8 = acosf(v6);
                v9 = as_f32((uint32_t)v8) * 57.295776f;
                if (!(v9 > 60.0f)) goto L_b3;
                v7 = as_u32(v9);
            }
            v10 = ((uint64_t)v2->f0xc_32 << 32) | (uint32_t)(v3 >> 96);
            v11 = (struct s_14058f6b0_0 *)sub_14540d1f0(v2->f0x20_32);
            v12 = (struct s_14530b970_0 *)sub_145124a90(v11, v10, *(uint64_u *)(this->f0x8c0_64 + 32));
            if (this->f0x910_32 == 0) {
                v13 = *(uint64_u *)(this->f0x8c0_64 + 32);
                if ((uint8_t)sub_14058f6b0(v11, v13, v13 >> 32) != 0) goto L_140f2567a;
            }
            if ((uint8_t)sub_14530b970(v12) == 0) goto L_b3;
        L_140f2567a:
            this->f0x40_64 = (uint64_t)v12;
            v14 = (struct s_140f25530_32 *)this->f0x8c0_64;
            v15 = *(uint128_t *)v14;
            v16 = ((uint64_t)(sub_144febb80(((char *)((void *)this)) + 80)));
            v17 = *(uint128_t *)(v16 + 48);
            this->f0x90c_32 = v7;
            this->f0x914_8 = 1;
            if (this->f0x910_32 != 0) {
                v18 = *(uint128_t *)v14;
                goto L_b15;
            }
            v19 = v_fsub32x4(v17, v15);
            goto L_b14;
        }
    }
L_b3:
    v16 = ((uint64_t)(sub_144febb80(((char *)((void *)this)) + 80)));
    v20 = *(uint128_t *)(v16 + 48);
    v21 = *(uint128_t *)(v16 + 64);
    this->f0x914_8 = 0;
    if (this->f0x910_32 == 0) {
        v19 = v_fsub32x4(v20, v21);
    L_b14:
        v22 = ((char *)((void *)this)) + 2284;
        v23 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
        v26 = as_f32(rsqrtss(as_u32(v25)));
        v27 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v25), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v26 * v26 * v25, -0.5f, 0.5f), v26, v26) * v25), 0, 32);
        v28 = f32_max_x86(v1 * 0.001f, 1.0f);
        sub_144ef0d70(((struct s_14007b770_0 *)(v22)), v28, v28);
        ((int8_t (*)(FD_ANYARGS))sub_145350910)(v22, v27, *(uint32_u *)&g_14abbef40,   &v29);
        v30 = (uint32_t)v29;
        v31 = v_fsub32x4(*(uint128_t *)(v16 + 64), *(uint128_u *)(v16 + 48));
        v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = rsqrtps(v34);
        v18 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v_fmul32x4(v31, v_shuffle32x4(v30, v30, 0, 0, 0, 0)), *(uint128_u *)&g_149e2a920);
    L_b15:
        *(uint128_t *)(((char *)((void *)this)) + 32) = v18;
    }
    this->f0x10_64 = ((uint64_t)(sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), 0x3425d5ff, 146)));
    sub_144e71130(this->f0x8d8_32);
    this->f0x8de_16 = 0;
    this->f0x8e0_32 = 0;
    v36 = (struct s_140f25530_32 *)this->f0x8c0_64;
    if (v36 != NULL) {
        memset(v36, 0, (uint32_t)this->f0x8dc_16 << 6);
        if (this->f0x8dc_16 != 0) {
            v37 = 0;
            v38 = 42;
            do {
                v37 = v37 + 1;
                v39 = this->f0x8c0_64 + v38;
                *(uint64_u *)(v39 - 10) = 0xffffffff00000000;
                *(uint8_t *)v39 = 0;
                *(uint16_u *)(v39 - 2) = 0xffff;
                v38 = v38 + 64;
            } while (v37 < this->f0x8dc_16);
        }
    }
    this->f0x8e8_32 = 2;
    return;
}

void class_146629ec0::sub_140f25880()
{
    float v1, v6, v24;
    uint32_t v2, v3, v44;
    bool v4, v23;
    uint128_t v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v36, v37, v38, v39, v40, v41, v42;
    uint64_t v25, v35, v45, v46;
    void *v43;
    uint8_t local_a8[16];
    uint64_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if (this->f0x8e0_32 == 3) {
        return;
    }
    v1 = *(float_u *)&g_149e2a960;
    v2 = this->f0x8e8_32;
    if (v2 == 2 || v2 == 0) {
        this->f0x914_8 = 0;
        v3 = this->f0x910_32;
        v4 = v3 == 0;
        if (!v4 && !(v1 > 6.0f)) {
            return;
        }
        v5 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e2cf18)), v1);
        sub_140f25c30(v3, local_a8, v1);
        v6 = as_f32((uint32_t)v_fmul32x4(insert128(0x3c8efa35, as_u32(f32_fma(as_f32((uint32_t)v5), 0.017453292f, 1.5707964f)), 0, 32), *(uint128_u *)(((char *)((void *)this)) + 2312)));
        v7 = (uint128_t)as_u32(v6 * 0.63661975f);
        v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        v9 = (v8 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v10 = v_ftosi_rtz32x4(v_fadd32x4(v8, v9));
        v11 = v_sitof32x4(v10);
        v12 = v_fmuladd32x4(v11, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v11, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0)));
        v13 = v_fmul32x4(v12, v12);
        v14 = v_fmuladd32x4(v_fmul32x4(v13, v12), v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v12);
        v15 = v10 & u128(0x100000001, 0x100000001);
        v16 = v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v17 = v_select32x4(v_eq32x4(v15, 0), v14, v16);
        v18 = v_select32x4(v_sub32x4(0, v15), v14, v16);
        v19 = v_select32x4(v_eq32x4(v_sub32x4(v10, v_eq32x4(v9, v9)) & u128(0x200000002, 0x200000002), 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000));
        v20 = v_fmul32x4(v_select32x4(v_eq32x4(v10 & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
        v21 = v_fmul32x4(v_shuffle32x4(v19, v19, 1, 0, 7, 7), 0x3f800000);
        v22 = v_shuffle32x4(v_fsub32x4(v21, v20), v_fadd32x4(v20, v21), 4, 1, 2, 3);
        v23 = v3 == 1;
        if (v23) {
            v24 = 2.0f;
        } else {
            v24 = 0.0f;
        }
        v25 = (uint32_t)v23 << 2;
        v26 = *(uint128_t *)&g_149e2a920;
        v27 = *(uint32_u *)local_a8;
        v28 = *(uint128_t *)&g_149e2a900;
        v29 = *(uint32_u *)&local_a8[4];
        v30 = *(uint128_t *)&g_149e2a910;
        v31 = *(uint32_u *)&local_a8[8];
        v32 = *(uint32_u *)(g_146161818 + v25);
        v33 = v_fmuladd32x4(v_shuffle32x4(v22, v22, 1, 0, 7, 7), v_shuffle32x4(v32, v32, 0, 0, 0, 0), *(uint128_u *)local_a8);
        v34 = *(uint128_t *)&g_149e2a8f0;
        v35 = ((uint64_t)v4 << 52) | 0x98000000;
        v36 = (uint32_t)v33;
        v37 = v_fmuladd32x4(v30, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v34, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v26)));
        v38 = v_fmuladd32x4(v30, v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v28, v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmuladd32x4(v34, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v26)));
        v39 = v_shuffle64x2(v38, v38, 1, 2);
        v40 = v_shuffle32x4(v38, insert128(v39, as_u32(as_f32((uint32_t)v39) + *(float_u *)(g_14616c448 + v25)), 0, 32), 0, 1, 4, 3);
        v41 = v_shuffle64x2(v37, v37, 1, 2);
        v42 = v_shuffle32x4(v37, insert128(v41, as_u32(as_f32((uint32_t)v41) + v24), 0, 32), 0, 1, 4, 3);
        v43 = (void *)sub_144febb80(((char *)((void *)this)) + 80);
        local_78 = v42;
        local_88 = v40;
        sub_1451ae4b0(v43, &local_78, &local_88);
        this->f0x4c0_64 = 0x4002084;
        v44 = this->f0x910_32;
        if (v44 != 0) {
            *(uint64_u *)(this->f0x50_64 + 8) = v35;
            if (v44 != 1) goto L_b10;
            local_98 = 0;
            v45 = (uint64_t)sub_1420f6bd0;
            v46 = (uint64_t)&local_98;
        } else {
            this->f0x4d0_64 = 0x80000;
            this->f0x4c8_64 = 0x800000;
            *(uint64_u *)(this->f0x50_64 + 8) = v35;
            local_98 = 0;
            v45 = (uint64_t)sub_1420f6b80;
            v46 = (uint64_t)&local_98;
        }
        *(uint64_u *)(v46 + 8) = v45;
        sub_1451ae490(((struct s_140095710_0 *)(((char *)((void *)this)) + 80)), ((void *)(v46)));
    L_b10:
        sub_1400d0610(((struct s_140095710_0 *)(((char *)((void *)this)) + 80)), 1);
        this->f0x8e8_32 = 1;
    }
    return;
}

void sub_140f25c30(uint32_t a1, void *a2, uint128_t a3)
{
    uint32_t v1;
    struct s_144d9ff70_0 *v2, *v3;

    if (a1 != 0) {
        if (a1 != 1) {
            v1 = 0x3f800000;
        } else {
            v2 = (struct s_144d9ff70_0 *)&g_149e2cf88;
            v1 = (uint32_t)sub_144d9ff70(v2, a3);
        }
    } else {
        v3 = (struct s_144d9ff70_0 *)&g_149e2cf50;
        v1 = (uint32_t)sub_144d9ff70(v3, a3);
    }
    if (*(uint8_t *)&g_149e2abd0 != 0) {
        v1 = v1 ^ 0x80000000;
    }
    *(uint128_t *)a2 = v_fmul32x4(v_shuffle32x4((uint128_t)v1, (uint128_t)v1, 0, 0, 0, 0), 0x3f80000000000000);
    return;
}

void sub_140f25ca0(void)
{
    uint32_t v1, v2, v5, v13, v29, v31, v33;
    bool v3, v30, v35, v39;
    uint64_t v4, v10, v11, v12, v26, v28;
    struct s_140f25ca0_34 *v6;
    uint128_t v7, v8, v9, v18, v19, v20, v21, v22, v23, v24, v25;
    struct s_140f25ca0_35 *v14;
    uint8_t v15, v16;
    struct s_1420f9890_0 *v17;
    void *v27;
    int64_t v32, v34, v36, v37, v38;
    uint8_t local_478[1024];
    uint128_t local_78;
    uint64_t local_60;

    v1 = *(uint32_u *)&g_149e2cfc0;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149e2cfc0, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            sub_145271620(*(uint32_u *)(*(uint64_u *)&g_149e2a8e0 + 2004), 0, 1029, 1.0f);
            sub_145271620(*(uint32_u *)(*(uint64_u *)&g_149e2a8e0 + 2004), 0, 1030, *(uint32_u *)&g_14abbef4c);
            __chkstk();
            v4 = 0;
            v5 = 0;
            do {
                v6 = ((struct s_140006000_32 *)(*(ptr_u *)(g_149e26a58 + v4)));
                if (v6 != NULL) {
                    VCALL(v6, 2)(v6);
                    v7 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v6)) + 32), *(uint128_u *)&g_149e2a920);
                    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                    v6->f0x30_32 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                    *(ptr_u *)(local_478 + ((uint64_t)v5 << 3)) = v6;
                    v5 = v5 + 1;
                }
                v4 = v4 + 8;
            } while (v4 != 1024);
            v10 = v5;
            qsort(local_478, v10, 8, sub_144550180);
            if (v5 != 0) {
                v11 = v10 << 3;
                v12 = 0;
                v13 = 0;
                do {
                    v14 = ((struct s_1400535c0_34 *)(*(ptr_u *)(local_478 + v12)));
                    v15 = ((uint8_t (*)(FD_ANYARGS))VCALL(v14, 1))(v14);
                    v16 = (v15 ^ 1) | (v13 > 7);
                    v17 = (struct s_1420f9890_0 *)sub_1445501b0(v14);
                    if (((v17 != NULL) | v16) == 0) {
                        if (*(uint64_u *)&g_149e265a0 == 0) {
                            v17 = (struct s_1420f9890_0 *)&g_149e26518;
                        } else if (*(uint64_u *)&g_149e26640 == 0) {
                            v17 = (struct s_1420f9890_0 *)&g_149e265b8;
                        } else if (*(uint64_u *)&g_149e266e0 == 0) {
                            v17 = (struct s_1420f9890_0 *)&g_149e26658;
                        } else if (*(uint64_u *)&g_149e26780 == 0) {
                            v17 = (struct s_1420f9890_0 *)&g_149e266f8;
                        } else if (*(uint64_u *)&g_149e26820 == 0) {
                            v17 = (struct s_1420f9890_0 *)&g_149e26798;
                        } else if (*(uint64_u *)&g_149e268c0 == 0) {
                            v17 = (struct s_1420f9890_0 *)&g_149e26838;
                        } else if (*(uint64_u *)&g_149e26960 == 0) {
                            v17 = (struct s_1420f9890_0 *)&g_149e268d8;
                        } else {
                            if (*(uint64_u *)&g_149e26a00 != 0) goto continue_b36;
                            v17 = (struct s_1420f9890_0 *)&g_149e26978;
                        }
                    } else {
                        if (((v16 ^ 1) | (v17 == NULL)) != 0) goto continue_b36;
                        v14 = NULL;
                    }
                    sub_1420f9890(v17, ((struct s_140f130f0_32 *)(v14)));
                continue_b36:
                    v12 = v12 + 8;
                    v13 = v13 + v15;
                } while (v11 != v12);
            }
            v18 = *(uint32_u *)&g_149e2a964;
            local_78 = *(uint128_t *)&g_149e2a920;
            sub_140f130f0(((struct s_140f130f0_0 *)(&g_149e26518)), &local_78, v18);
            v19 = *(uint32_u *)&g_149e2a964;
            local_78 = *(uint128_t *)&g_149e2a920;
            sub_140f130f0(((struct s_140f130f0_0 *)(&g_149e265b8)), &local_78, v19);
            v20 = *(uint32_u *)&g_149e2a964;
            local_78 = *(uint128_t *)&g_149e2a920;
            sub_140f130f0(((struct s_140f130f0_0 *)(&g_149e26658)), &local_78, v20);
            v21 = *(uint32_u *)&g_149e2a964;
            local_78 = *(uint128_t *)&g_149e2a920;
            sub_140f130f0(((struct s_140f130f0_0 *)(&g_149e266f8)), &local_78, v21);
            v22 = *(uint32_u *)&g_149e2a964;
            local_78 = *(uint128_t *)&g_149e2a920;
            sub_140f130f0(((struct s_140f130f0_0 *)(&g_149e26798)), &local_78, v22);
            v23 = *(uint32_u *)&g_149e2a964;
            local_78 = *(uint128_t *)&g_149e2a920;
            sub_140f130f0(((struct s_140f130f0_0 *)(&g_149e26838)), &local_78, v23);
            v24 = *(uint32_u *)&g_149e2a964;
            local_78 = *(uint128_t *)&g_149e2a920;
            sub_140f130f0(((struct s_140f130f0_0 *)(&g_149e268d8)), &local_78, v24);
            v25 = *(uint32_u *)&g_149e2a964;
            local_78 = *(uint128_t *)&g_149e2a920;
            sub_140f130f0(((struct s_140f130f0_0 *)(&g_149e26978)), &local_78, v25);
            v26 = 0;
            do {
                v27 = *(ptr_u *)(g_149e26a58 + v26);
                if (v27 != NULL) {
                    VCALL(v27, 3)(v27);
                }
                v26 = v26 + 8;
            } while (v26 != 1024);
            sub_140465670(((struct s_14002cd70_36 *)(&g_149e2cfc0)));
            return;
        }
        v28 = v1;
        v29 = atomic_cas32((uint64_t)&g_149e2cfc0, v1, v1 + 0x10000);
        v30 = v1 == v29;
        if (v1 != v29) {
            v1 = v30 ? v28 : (uint64_t)v29;
            continue;
        }
        v31 = ((uint32_t)*(uint64_u *)&g_149e2cfd0 >> 7) & 0xffffff;
        v32 = *(uint64_u *)&g_149e2cfd0;
        v33 = v31;
        while (v33 != 0) {
            if (v32 < 4294967296) {
                pause();
                v32 = *(uint64_u *)&g_149e2cfd0;
            } else {
                v34 = atomic_cas64((uint64_t)&g_149e2cfd0, (uint64_t)v32, (uint64_t)(v32 + -4294967296));
                v35 = v32 == v34;
                v36 = v35 ? v32 : v34;
                if (v32 == v36) goto L_b17;
                v32 = v36;
            }
            v33 = v33 - 1;
        }
        v37 = *(uint64_u *)&g_149e2cfd0;
        do {
            local_60 = v37;
            for (; v37 <= 4294967295; v37 = local_60) {
                if ((uint8_t)sub_140006180(&g_149e2cfd0, 1, &local_60) != 0) goto L_b17;
            }
            v38 = atomic_cas64((uint64_t)&g_149e2cfd0, (uint64_t)v37, (uint64_t)(v37 + -4294967296));
            v39 = v37 == v38;
            v37 = v39 ? v37 : v38;
        } while (local_60 != (uint64_t)v37);
    L_b17:
        v1 = v28;
    }
}

int32_t sub_140f26170(struct s_140f26170_0 *a1, void *a2, uint128_t a3)
{
    struct s_1451c5ee0_0 *v1;
    uint32_t v2;
    void *v3;
    uint8_t local_3e8[12];
    uint128_t local_3d8;
    uint8_t local_3c8[752];
    uint8_t local_4e[38];

    v1 = (struct s_1451c5ee0_0 *)a1->f0x8_64;
    if (v1 == NULL || !(as_f32((uint32_t)a3) > 6.0f)) {
        v2 = 0;
    } else {
        v3 = ((char *)(a2)) + 32;
        local_3d8 = *(uint128_t *)v3;
        sub_1451c5ee0(v1, &local_3d8);
        sub_1452b3070(((struct s_1402232b0_2 *)(local_3c8)));
        *(uint128_t *)local_3c8 = *(uint128_t *)v3;
        sub_144ec37c0(local_3e8);
        *(uint32_u *)&local_3c8[8] = *(uint32_u *)&local_3e8[8];
        *(uint64_u *)&local_3c8[744] = a1->f0x8_64;
        sub_14544b920(((struct s_1402232b0_2 *)(local_3c8)), 0x4ddbfbfa, a3, 1);
        v2 = (uint32_t)sub_140bb6790(((struct class_146627820 *)(&g_149e26430)), 0xd08a086b, ((struct s_1409d8bb0_32 *)(a1)), ((uint64_t)(local_3c8)));
        sub_144de1380(local_4e);
    }
    return v2;
}
