#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141c2c8a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1407d1750.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/renderer/renderer_141774140.h"
#include "americas/src/sub_story/game/renderer/renderer_141774370.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"

void sub_141c2c8a0(struct s_141c2c8a0_0 *a1, struct s_141c2c8a0_1 *a2, struct s_141c2c8a0_2 *a3)
{
    uint32_t v1, v3, v4, v10, v19, v22, v30, v33, v34, v38, v41, v42, v45, v46, v50, v52, v56;
    struct s_141c2c8a0_32 *v2;
    struct s_144ffa120_0 *v5;
    uint128_t v6, v7, v8;
    struct s_141c2c8a0_33 *v9;
    struct s_144ffa120_0 *v11;
    struct s_141c2c8a0_34 *v12;
    uint64_t v13, v15, v16, v23, v24, v26, v27, v31, v39, v43, v48, v54;
    void *v14, *v25, *v28, *v29, *v35, *v37, *v47;
    uint8_t v17, v20;
    struct s_141c2c8a0_35 *v18;
    struct s_141c2c8a0_36 *v21;
    struct s_141c2c8a0_37 *v32;
    struct s_141c2c8a0_39 *v36;
    struct s_141c2c8a0_40 *v40;
    struct s_141c2c8a0_41 *v44;
    int32_t v49, v51, v53;
    struct s_141c2c8a0_38 *v55;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint8_t local_218[228];
    uint8_t local_f8[20];

    v1 = *(uint32_u *)&g_146a1bfa8;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000) && v3 * v2->f0x8_32 + v2->f0x0_64 == (uint64_t)a3) {
                return;
            }
        }
    }
    v5 = (struct s_144ffa120_0 *)sub_144f20050(a1->f0x9c_32);
    if (v5 == NULL) {
        return;
    }
    local_238 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_238, local_218);
    local_248 = *(uint128_t *)((void *)a3 + 112);
    sub_144dc3790(&local_248, &local_228);
    v6 = v_fsub32x4(*(uint128_t *)local_218, local_228);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if (!(225.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))))) {
        v9 = (struct s_141c2c8a0_33 *)sub_144ffa120(v5, a3);
        if (v9 == NULL) {
            return;
        }
        if ((uint8_t)sub_144fd5390(v9->f0x50_32) == 0) {
            return;
        }
    }
    v10 = a2->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v10) == 0) {
        v11 = (struct s_144ffa120_0 *)sub_144f20050(a1->f0x9c_32);
        if (v11 == NULL) {
            return;
        }
        v12 = (struct s_141c2c8a0_34 *)sub_144ffa120(v11, a3);
        if (v12 == NULL) {
            return;
        }
        if ((v12->f0x215_8 & 2) == 0 || (int32_t)v12->f0x208_32 > 2) {
            return;
        }
        v13 = sub_144f3aef0(a1->f0x9c_32);
        if (v13 == 0) {
            return;
        }
        v14 = (void *)(v13 + 16);
        v15 = sub_1450e52e0(v14, 175);
        v16 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v15, 175);
        if ((uint32_t)v16 <= *(uint32_u *)&g_14a94b1a8) {
            return;
        }
        sub_1407d1e30(local_218);
        v17 = a2->f0x30_8;
        v18 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v17 << 3));
        v19 = (uint32_t)(((uint64_t)a2 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_218[56] = (((uint32_t)v17 & 0x1f) << 17) | v19 | ((*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) << 5) & 0xffc00000);
        v20 = a3->f0x30_8;
        v21 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v20 << 3));
        v22 = (uint32_t)(((uint64_t)a3 - v21->f0x0_64) / v21->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_218[60] = (((uint32_t)v20 & 0x1f) << 17) | v22 | ((*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) << 5) & 0xffc00000);
        *(uint32_u *)&local_f8[16] = 0xa85524b;
        if ((uint8_t)sub_141774370(a1, local_218, 0) != 0) {
            sub_145478af0(v14, 175, *(uint32_u *)&g_14abbef40);
        }
        sub_1403c9020(local_f8);
        if (*(uint16_u *)&local_218[226] == 0) {
            return;
        }
        v23 = *(uint64_u *)&local_218[216];
        if (v23 == 0) {
            return;
        }
        sub_144d9c130(v23);
        return;
    }
    if ((uint8_t)sub_142d49d70() == 0) {
        return;
    }
    if ((uint8_t)sub_142d49da0(v10) != 0) {
        if ((uint8_t)sub_142d49600(a1, a2, 0x38fb0776, a3) != 0) {
            sub_141774140(&g_147c320d8, *(uint32_u *)&g_14a94b2f4, *(uint32_u *)&g_14a94aff4);
            goto L_b40;
        }
    }
    v24 = sub_144f3aef0(a1->f0x9c_32);
    if (v24 == 0) {
        return;
    }
    v25 = (void *)(v24 + 16);
    v26 = sub_1450e52e0(v25, 175);
    if ((uint32_t)v26 != 0) {
        v27 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v26, 175);
        if ((uint32_t)v27 <= *(uint32_u *)&g_14a94b1a8) {
            return;
        }
    }
    sub_145454950(v5, local_218);
    v28 = *(ptr_u *)&local_218[8];
    v29 = *(ptr_u *)&local_218[16];
    while (v28 != v29) {
        v30 = *(uint32_u *)v28;
        v31 = (uint64_t)v30 & 0x1ffff;
        if (v31 == 0x1ffff) goto continue_b34;
        v32 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v30 >> 17) & 0x1f) << 3));
        if (v32 == NULL) goto continue_b34;
        v33 = *(uint32_u *)(v32->f0x28_64 + (v31 << 2));
        if (((v33 >> 17) & 0x3ff) != v30 >> 22) goto continue_b34;
        v34 = v32->f0x30_32;
        if ((v33 & v34) != v34) goto continue_b34;
        v35 = (void *)v32->f0x0_64;
        if (v35 == NULL) goto continue_b34;
        *(ptr_u *)local_218 = v28;
        v36 = v35 + (uint32_t)v31 * v32->f0x8_32;
        for (;;) {
            if ((uint8_t)sub_144e23920(v36->f0x9c_32) == 0) {
                if ((uint8_t)sub_1450a0e20(v36, 0) != 0) {
                    if ((uint8_t)sub_1407d1970(a2, v36) != 0) {
                        v37 = (void *)&g_146371fe0;
                        goto L_b38;
                    }
                }
            }
            v28 = v28 + 4;
            for (;;) {
                if (v28 == v29) goto break_b35;
                v38 = *(uint32_u *)v28;
                v39 = (uint64_t)v38 & 0x1ffff;
                if (v39 != 0x1ffff) {
                    v40 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v38 >> 17) & 0x1f) << 3));
                    if (v40 != NULL) {
                        v41 = *(uint32_u *)(v40->f0x28_64 + (v39 << 2));
                        if (((v41 >> 17) & 0x3ff) == v38 >> 22) {
                            v42 = v40->f0x30_32;
                            if ((v41 & v42) != v42) {
                                v43 = 0;
                                goto continue_b54;
                            }
                            v43 = v40->f0x8_32 * (uint32_t)v39 + v40->f0x0_64;
                            goto continue_b54;
                        }
                    }
                }
                v43 = 0;
            continue_b54:
                if (v43 != 0) {
                    if ((uint32_t)v39 == 0x1ffff) goto break_b35;
                    v44 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v38 >> 17) & 0x1f) << 3));
                    if (v44 == NULL) goto break_b35;
                    v45 = *(uint32_u *)(v44->f0x28_64 + (v39 << 2));
                    if (((v45 >> 17) & 0x3ff) != v38 >> 22) goto break_b35;
                    v46 = v44->f0x30_32;
                    if ((v45 & v46) != v46) goto break_b35;
                    break;
                }
                v28 = v28 + 4;
            }
            v47 = (void *)v44->f0x0_64;
            if (v47 == NULL) goto break_b35;
            v36 = v47 + v44->f0x8_32 * (uint32_t)v39;
        }
    continue_b34:
        v28 = v28 + 4;
    }
break_b35:
    v48 = sub_144da6540(a2->f0x9c_32);
    if (v48 == 0) {
        v37 = (void *)&g_146371fe0;
    } else {
        v49 = *(uint32_u *)(v48 + 3480);
        if (v49 < 1) {
            v37 = (void *)&g_146371fe0;
        } else {
            v50 = *(uint32_u *)(v48 + 3476);
            v51 = v50 + v49;
            v52 = (v51 > -1 ? (uint32_t)v51 : (uint32_t)(v50 + (uint64_t)(uint32_t)v49 + 15)) & 0xfffffff0;
            v53 = v51 - v52;
            v54 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)(*(uint32_u *)(v48 + ((int64_t)v53 << 2) + 3408), (uint8_t)v53, (uint8_t)v52);
            v37 = (uint32_t)v54 > *(uint32_u *)&g_14a94b1ac ? (void *)&g_146371fe0 : (void *)&g_146371fe4;
        }
    }
L_b38:
    if ((uint8_t)sub_142d49600(a1, a2, *(uint32_u *)v37, a3) == 0) {
        return;
    }
    sub_145478af0(v25, 175, *(uint32_u *)&g_14abbef40);
L_b40:
    v55 = *(ptr_u *)&g_14abb6918;
    v56 = (uint32_t)(((uint64_t)a3 - v55->f0x0_64) / v55->f0x8_32) & 0x1ffff;
    *(uint32_u *)&g_146a1bfa8 = (*(uint32_u *)(v55->f0x28_64 + ((uint64_t)v56 << 2)) & 0xfffe0000) | v56;
    return;
}
