#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_140e06ec0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/weapons/weapons_144236d00.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96b80.h"
#include "americas/src/sub_story/game/weapons/weapons_145014060.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cd980.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/audio/audio_145220e30.h"
#include "americas/src/sub_story/game/scene/scene_14548ee10.h"

uint64_t class_1465be0a0::vf8()
{
    uint64_t v1, v2, v3;

    if (this->f0x45_8 != 0) {
        this->f0x45_8 = 0;
    } else if (((uint32_t (*)(FD_ANYARGS))this->vt->vf2)(this)   == 0) {
        if ((uint8_t)sub_1451cd980() != 0) {
            this->vt->vf9(this);
            this->vt->vf5(this);
        }
    }
    v1 = this->vt->vf12(this);
    v2 = this->f0x58_64;
    v3 = this->vt->vf2(this);
    if ((uint8_t)v1 == 0 || v2 != 0) {
        if ((uint32_t)v3 != 2) {
            sub_140e06f70(this);
            v3 = this->vt->vf2(this);
            if ((uint32_t)v3 == 2) {
                return sub_141484dd0(((struct s_140007f80_0 *)(this)));
            }
        }
    } else if ((uint32_t)v3 != 2) {
        return this->vt->vf9(this);
    }
    return v3;
}

void sub_140e06f70(struct class_1465be0a0 *a1)
{
    struct class_146646980 *v1;
    struct s_140e06f70_32 *v2;
    struct s_140e07540_0 *v3;
    v256_t v4;
    uint64_t v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v14, v15, v18, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44;
    uint8_t v13;
    float v16, v17;
    uint16_t v19;
    uint8_t local_c8[64];

    v1 = (struct class_146646980 *)a1->f0x48_64;
    v2 = (struct s_140e06f70_32 *)a1->f0x58_64;
    v3 = (struct s_140e07540_0 *)sub_140e07320(v1);
    if (v3 == NULL) {
        return;
    }
    v4 = *(v256_u *)(((char *)((void *)v3)) + 64);
    *(v256_u *)&local_c8[32] = *(v256_u *)(((char *)((void *)v3)) + 96);
    *(v256_u *)local_c8 = v4;
    v5 = sub_145220e30();
    if (v1->f0x38_8 == 1) {
        v6 = *(uint128_t *)&local_c8[32];
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = rsqrtps(v9);
        v11 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6);
    } else {
        v12 = *(uint128_t *)(v5 + 112);
        v13 = 1;
        v14 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
        v17 = as_f32(rsqrtss(as_u32(v16)));
        v18 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v16), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v17 * v17 * v16, -0.5f, 0.5f), v17, v17) * v16), 0, 32);
        if (v2->f0x18_32 != 0) {
            v19 = *(uint16_u *)(((v2->f0x29c_8 & 2) == 0 ? (uint64_t)v2 + 32 : (uint64_t)v2 + 208) + 164);
            if (((uint8_t)v19 & 4) == 0) {
                v13 = ((uint32_t)v19 & 8) >> 3;
            }
        }
        ((void (*)(FD_ANYARGS))sub_140e07370)(a1, local_c8, v3, v18, v13,   &v20);
        v21 = *(uint128_t *)&local_c8[16];
        v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = rsqrtps(v24);
        v26 = (uint128_t)as_u32(as_f32((uint32_t)v20) * 0.5f);
        v27 = (uint128_t)as_u32(as_f32((uint32_t)v20) * 0.31830987f);
        v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
        v29 = (v28 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v30 = v_ftosi_rtz32x4(v_fadd32x4(v28, v29));
        v31 = v_sitof32x4(v30);
        v32 = v_fmuladd32x4(v31, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v31, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v26, v26, 0, 0, 0, 0)));
        v33 = v_fmul32x4(v32, v32);
        v34 = v_fmuladd32x4(v_fmul32x4(v33, v32), v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v32);
        v35 = v30 & u128(0x100000001, 0x100000001);
        v36 = v_fmuladd32x4(v33, v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v37 = v_select32x4(v_eq32x4(v35, 0), v34, v36);
        v38 = v_select32x4(v_sub32x4(0, v35), v34, v36);
        v39 = v_select32x4(v_eq32x4(v_sub32x4(v30, v_eq32x4(v29, v29)) & u128(0x200000002, 0x200000002), 0), v38, v38 ^ u128(0x8000000080000000, 0x8000000080000000));
        v40 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v21), v_select32x4(v_eq32x4(v30 & u128(0x200000002, 0x200000002), 0), v37, v37 ^ u128(0x8000000080000000, 0x8000000080000000))), v39, 0, 1, 2, 7);
        v41 = v_shuffle32x4(v40, v40, 1, 2, 4, 7);
        v42 = v_shuffle32x4(v40, v40, 2, 0, 5, 7);
        v43 = v_fmuladd32x4(v42, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v41, 0x3f800000));
        v44 = v_fadd32x4(v43, v43);
        v11 = v_fadd32x4(v_fmuladd32x4(v44, v_shuffle32x4(v39, v39, 3, 3, 7, 7), u128(0x3f800000, 0x0)), v_fmuladd32x4(v_fneg32x4(v42), v_shuffle32x4(v44, v44, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v44, v44, 2, 0, 5, 7), v41)));
        v1 = (struct class_146646980 *)a1->f0x48_64;
    }
    *(uint128_t *)(((char *)((void *)a1)) + 128) = v11;
    a1->f0x90_8 = 0;
    if (v1->f0x39_8 == 1) {
        a1->f0x88_32 = 0x3f800000;
    }
    if (a1->f0x30_32 == 1) {
        if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 111, ((char *)((void *)a1)) + 96) == 0) {
            a1->f0x30_32 = 2;
        }
    }
    return;
}

void *sub_140e07320(struct class_146646980 *a1)
{
    void *v1;
    uint32_t v2, v3;

    v1 = (void *)sub_14520d610();
    v2 = a1->f0x10_32;
    if (v2 <= 2) {
        return v1;
    }
    if (v2 < 11) {
        v3 = v2 & 0x1f;
        if (lshr32(1632, v3) & 1) {
            return v1;
        }
        if (lshr32(152, v3) & 1) {
            return sub_144f96b80();
        }
    }
    return NULL;
}

void sub_140e07370(struct class_1465be0a0 *a1, struct s_140e07370_1 *a2, struct s_140e07540_0 *a3, float a4, uint8_t a5)
{
    uint8_t v1;
    struct class_146646980 *v2;
    void *v3;
    uint128_t v4, v5, v7, v18;
    float v6, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint32_t v17;

    v1 = a5;
    v2 = (struct class_146646980 *)a1->f0x48_64;
    v3 = (void *)a1->f0x58_64;
    if (VCALL(v3, 4)(v3)   == 0) {
        v4 = 0;
    } else if ((uint8_t)sub_140e07540(a3) == 0) {
        v4 = 0;
    } else {
        v5 = atan2f((uint128_t)a2->f0x8_32 ^ u128(0x8000000080000000, 0x8000000080000000), a2->f0x28_32);
        v6 = a2->f0x18_f32;
        v7 = sinf(~(uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6) + -1.0f) & v5);
        v8 = v2->f0x14_f32;
        v9 = v2->f0x18_f32;
        v10 = v9 - v8;
        if (!(v10 >= 1e-6f)) {
            if (!(a4 >= v9)) {
                v11 = 0.5f;
            } else {
                v11 = -0.5f;
            }
        } else {
            v12 = (a4 - v8) / v10;
            if (!(0.0f > v12)) {
                v13 = f32_min_x86(1.0f, v12);
                if (!(v13 > 0.0f)) {
                    v11 = 0.5f;
                } else if (!(1.0f > v13)) {
                    v11 = -0.5f;
                } else {
                    v11 = as_f32((uint32_t)as_u128(cosf(v13 * 3.1415927f))) * 0.5f;
                }
            } else {
                v11 = 0.5f;
            }
        }
        v14 = as_f32((uint32_t)v7) * 1.5707964f * v2->f0x1c_f32 * (0.5f - v11);
        v15 = v2->f0x20_f32;
        v16 = f32_fma(-v15, 0.017453292f, -0.0f);
        v4 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(v14 < v16), 0, 32), (uint128_t)as_u32(v16), (uint128_t)as_u32(f32_min_x86(v15 * 0.017453292f, v14)));
    }
    v17 = v2->f0x28_32;
    if (v1 != 0) {
        v18 = 0;
    } else {
        v18 = v2->f0x24_32;
    }
    sub_14548ee10(((struct s_1408e4d10_0 *)(((char *)((void *)a1)) + 168)), v4, v18, v17, 0);
    return;
}

int8_t sub_140e07540(struct s_140e07540_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    v1 = a1->f0x30_8;
    if (v1 != 3) {
        if (v1 != 2) {
            return 1;
        }
        v2 = sub_144236df0(((struct s_140d80780_35 *)(a1)));
    } else {
        v2 = sub_140e07570(a1->f0x9c_32);
    }
    return (uint8_t)v2 ^ 1;
}

int8_t sub_140e07570(uint32_t a1)
{
    struct s_140e07570_32 *v1;
    uint8_t v2;

    v1 = (struct s_140e07570_32 *)sub_144e63d10(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x234_8 & 0x10) >> 4;
    }
    return v2;
}
