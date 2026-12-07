#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1415a39e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/system/system_140679b40.h"
#include "americas/src/sub_story/game/animation/animation_1415a3990.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"

struct s_1403c2660_1 *class_1463376a0::vf1(struct s_1403c2660_1 *a2)
{
    struct s_1415a39e0_32 *v1;
    struct s_1415a39e0_33 *v2;
    uint32_t v3;
    struct s_1415a39e0_34 *v4;
    uint64_t v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26;
    v256_t v27;

    v1 = (struct s_1415a39e0_32 *)this->f0x8_64;
    if (v1 == NULL) {
        v2 = (struct s_1415a39e0_33 *)this->f0x10_64;
    } else {
        v2 = (struct s_1415a39e0_33 *)v1->f0x10_64;
    }
    if (v2 != NULL) {
        v3 = v2->f0x9c_32;
        v4 = (struct s_1415a39e0_34 *)sub_144d9f7c0(v3);
        v5 = sub_1415a3c50(v3);
        if (v4 != NULL && v4->f0x13fc_8 == 1) {
            v6 = (uint128_t)as_u32((float)(int32_t)(uint32_t)(uint8_t)v5);
            v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
            v8 = v_fmul32x4(v7, *(uint128_u *)(((char *)((void *)v4)) + 4992));
            v9 = v_fmul32x4(v7, *(uint128_u *)(((char *)((void *)v4)) + 4960));
            v10 = v_fmul32x4(v8, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v11 = (v10 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v12 = v_ftosi_rtz32x4(v_fadd32x4(v10, v11));
            v13 = v_sitof32x4(v12);
            v14 = v_fmuladd32x4(v13, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v13, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v8, u128(0x3f0000003f000000, 0x3f0000003f000000))));
            v15 = v_fmul32x4(v14, v14);
            v16 = v_fmuladd32x4(v_fmul32x4(v15, v14), v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v14);
            v17 = v12 & u128(0x100000001, 0x100000001);
            v18 = v_fmuladd32x4(v15, v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v19 = v_select32x4(v_eq32x4(v17, 0), v16, v18);
            v20 = v_select32x4(v_sub32x4(0, v17), v16, v18);
            v21 = v_select32x4(v_eq32x4(v_sub32x4(v12, v_eq32x4(v11, v11)) & u128(0x200000002, 0x200000002), 0), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000));
            v22 = v_select32x4(v_eq32x4(v12 & u128(0x200000002, 0x200000002), 0), v19, v19 ^ u128(0x8000000080000000, 0x8000000080000000));
            v23 = (uint32_t)v21;
            v24 = (uint32_t)v22;
            v25 = v_shuffle32x4(v22, v21, 2, 2, 6, 6);
            v26 = v_shuffle32x4(v21, v22, 2, 2, 6, 6);
            *(uint128_u *)a2 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v22, v21, 1, 1, 5, 5), v_shuffle32x4(v23, v23, 0, 0, 0, 0)), v_shuffle32x4(v25, v25, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_shuffle32x4(v21, v22, 1, 1, 5, 5)), v_shuffle32x4(v26, v26, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
            a2->f0x10_64 = v9;
            a2->f0x18_32 = (uint32_t)(v9 >> 64);
            *(uint64_u *)(((char *)((void *)a2)) + 28) = 0x3f80000000000000;
            *(uint64_u *)(((char *)((void *)a2)) + 36) = 0x3f8000003f800000;
            a2->f0x2c_32 = 0;
            return a2;
        }
    }
    v27 = *(v256_u *)&g_145fc6f18;
    *(v256_u *)&a2->f0x10_64 = *(v256_u *)&g_145fc6f28;
    *(v256_u *)a2 = v27;
    return a2;
}

int32_t sub_1415a3c50(uint32_t a1)
{
    struct s_1415a3c50_32 *v1;
    uint64_t v2;
    void *v3;
    uint8_t v4, v5, v7, v8, v9, v10, v11;
    uint32_t v6;

    v1 = (struct s_1415a3c50_32 *)sub_144d9fa40(a1);
    if (v1 == NULL) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
    v3 = ((char *)((void *)v1)) + v2;
    v4 = *(uint8_t *)(((char *)(v3)) + 24);
    if (v4 != 30) {
        v5 = v4;
        v1 = ((struct s_140201750_32 *)(*(ptr_u *)(((char *)((void *)v1)) + ((uint64_t)v5 << 3) + 160)));
        if (v1 == NULL) {
            return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        }
        v6 = v1->f0x114_32;
        return v6 + ((uint8_t)v6 == 0);
    }
    v7 = *(uint8_t *)(((char *)(v3)) + 25);
    if (v7 != 30) {
        v5 = v7;
    } else {
        v8 = *(uint8_t *)(((char *)(v3)) + 26);
        if (v8 != 30) {
            v5 = v8;
        } else {
            v9 = *(uint8_t *)(((char *)(v3)) + 27);
            if (v9 != 30) {
                v5 = v9;
            } else {
                v10 = *(uint8_t *)(((char *)(v3)) + 28);
                if (v10 != 30) {
                    v5 = v10;
                } else {
                    v11 = *(uint8_t *)(((char *)(v3)) + 29);
                    if (v11 == 30) {
                        return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
                    }
                    v5 = v11;
                }
            }
        }
    }
    v1 = ((struct s_140201750_32 *)(*(ptr_u *)(((char *)((void *)v1)) + ((uint64_t)v5 << 3) + 160)));
    if (v1 != NULL) {
        v6 = v1->f0x114_32;
        return v6 + ((uint8_t)v6 == 0);
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
}
