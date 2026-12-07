#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1400.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/network/network_1400f9df0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013e470.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140473180.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3a9e0.h"
#include "americas/src/sub_story/game/scene/scene_144f82240.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/task/ai_1453bc3d0.h"

uint64_t sub_1400b1400(struct class_1461fb7d0 *a1)
{
    struct s_1400b1400_33 *v1;
    struct s_1400b1400_34 *v2;
    struct s_1400b1400_36 *v3;
    uint32_t v4;
    uint128_t v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25;
    struct s_1400b1400_37 *v6, *v26, *v37;
    uint64_t v27;
    void *v28, *v36;
    uint8_t v29, v30, v31, v32, v33, v34, v35;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];

    ((struct class_146300e48 *)((struct class_146300e48 *)local_78))->ctor_29();
    sub_14505b690(((struct class_1465eac40 *)(local_78)), ((void *)(*(uint64_u *)(a1->f0x10_64 + 16))));
    v1 = (struct s_1400b1400_33 *)a1->f0x20_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1400b1400_34 *)v1->f0x340_64;
    v1 = (struct s_1400b1400_33 *)sub_1453bc3d0(v2);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v3 = (struct s_1400b1400_36 *)sub_1403744e0(((void *)(*(uint64_u *)&local_78[8])));
    v4 = v3->f0x4_32;
    if (v4 != 3) {
        if (v4 == 2) {
            v5 = a1->f0x2c_32;
            local_98 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
            v6 = ((struct s_140006000_32 *)(*(ptr_u *)(((char *)((void *)v1)) + 8)));
            v1 = (struct s_1400b1400_33 *)sub_14013e470(((void *)(*(uint64_u *)v1)), ((void *)(v6->f0x0_64)), v6->f0x30_32, 0x7aaa9f60, v3->f0x0_32, ((uint64_t)(&local_98)));
        } else if (v4 == 1) {
            v7 = a1->f0x2c_32;
            v8 = v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v3)) + 16));
            v9 = v_fmul32x4(v8, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v10 = (v9 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v11 = v_ftosi_rtz32x4(v_fadd32x4(v9, v10));
            v12 = v_sitof32x4(v11);
            v13 = v_fmuladd32x4(v12, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v12, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v8, u128(0x3f0000003f000000, 0x3f0000003f000000))));
            v14 = v_fmul32x4(v13, v13);
            v15 = v_fmuladd32x4(v_fmul32x4(v14, v13), v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v13);
            v16 = v11 & u128(0x100000001, 0x100000001);
            v17 = v_fmuladd32x4(v14, v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v18 = v_select32x4(v_eq32x4(v16, 0), v15, v17);
            v19 = v_select32x4(v_sub32x4(0, v16), v15, v17);
            v20 = v_select32x4(v_eq32x4(v_sub32x4(v11, v_eq32x4(v10, v10)) & u128(0x200000002, 0x200000002), 0), v19, v19 ^ u128(0x8000000080000000, 0x8000000080000000));
            v21 = v_select32x4(v_eq32x4(v11 & u128(0x200000002, 0x200000002), 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000));
            v22 = (uint32_t)v20;
            v23 = (uint32_t)v21;
            v24 = v_shuffle32x4(v21, v20, 2, 2, 6, 6);
            v25 = v_shuffle32x4(v20, v21, 2, 2, 6, 6);
            local_88 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v21, v20, 1, 1, 5, 5), v_shuffle32x4(v22, v22, 0, 0, 0, 0)), v_shuffle32x4(v24, v24, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_shuffle32x4(v20, v21, 1, 1, 5, 5)), v_shuffle32x4(v25, v25, 0, 2, 5, 7)) ^ u128(0x8000000000000000, 0x0));
            v26 = ((struct s_140006000_32 *)(*(ptr_u *)(((char *)((void *)v1)) + 8)));
            v1 = (struct s_1400b1400_33 *)sub_140473180(((void *)(*(uint64_u *)v1)), ((void *)(v26->f0x0_64)), v26->f0x30_32, 0x98e1750c, v3->f0x0_32, ((uint64_t)(&local_88)));
        } else {
            if (v4 != 0 || v2 == NULL) {
                return (uint64_t)v3;
            }
            v1 = (struct s_1400b1400_33 *)sub_144d9fa40(v2->f0x9c_32);
            if (v1 == NULL) {
                return (uint64_t)v1;
            }
            v27 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
            v28 = ((char *)((void *)v1)) + v27;
            v29 = *(uint8_t *)(((char *)(v28)) + 24);
            if (v29 != 30) {
                v30 = v29;
            } else {
                v31 = *(uint8_t *)(((char *)(v28)) + 25);
                if (v31 != 30) {
                    v30 = v31;
                } else {
                    v32 = *(uint8_t *)(((char *)(v28)) + 26);
                    if (v32 != 30) {
                        v30 = v32;
                    } else {
                        v33 = *(uint8_t *)(((char *)(v28)) + 27);
                        if (v33 != 30) {
                            v30 = v33;
                        } else {
                            v34 = *(uint8_t *)(((char *)(v28)) + 28);
                            if (v34 != 30) {
                                v30 = v34;
                            } else {
                                v35 = *(uint8_t *)(((char *)(v28)) + 29);
                                if (v35 == 30) {
                                    return (uint64_t)v1;
                                }
                                v30 = v35;
                            }
                        }
                    }
                }
            }
            v36 = *(ptr_u *)(((char *)((void *)v1)) + ((uint64_t)v30 << 3) + 160);
            if (v36 != NULL) {
                v1 = (struct s_1400b1400_33 *)sub_144f82240(((struct s_1400716e0_0 *)(((char *)(v36)) + 168)), (uint64_t)v3->f0x0_32 | 0x2deefadd00000000, a1->f0x2c_32, 2);
            }
        }
    } else {
        v37 = ((struct s_140006000_32 *)(*(ptr_u *)(((char *)((void *)v1)) + 8)));
        v1 = (struct s_1400b1400_33 *)sub_1400f9df0(((void *)(*(uint64_u *)v1)), ((void *)(v37->f0x0_64)), v37->f0x30_32, 0x2deefadd, v3->f0x0_32, a1->f0x2c_32);
    }
    return (uint64_t)v1;
}
