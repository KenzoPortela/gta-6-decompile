#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145330dd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/animation/animation_1404a22b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/physics/physics_1407f26e0.h"
#include "americas/src/sub_story/game/scene/scene_14102dcd0.h"
#include "americas/src/sub_story/game/physics/physics_142fffca0.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/task/ai_1453bbaf0.h"

void sub_145330dd0(uint64_t a1, struct s_145330dd0_1 *a2, struct s_145330dd0_2 *a3)
{
    int32_t v1, v12;
    struct s_145330dd0_32 *v2, *v45;
    struct s_145330dd0_33 *v3, *v6, *v13;
    uint64_t v4, v8, v9, v15, v16, v19, v20;
    uint32_t v5, v10, v17, v18, v27, v29, v30, v31, v32, v33, v35, v36, v39, v40, v41, v42, v43, v44;
    void *v7, *v14, *v28, *v37;
    struct s_145330dd0_34 *v11;
    int16_t v21, v61;
    struct s_1405f0b70_0 *v22;
    struct s_145330dd0_35 *v23, *v25;
    bool v24;
    struct s_145330dd0_37 *v26;
    uint128_t v34, v38, v47, v49, v54, v56, v58, v60;
    struct s_1405f0760_0 *v46;
    struct s_145330dd0_38 *v48;
    struct s_145330dd0_39 *v50;
    float v51, v52, v65, v66, v67;
    struct s_1405f0760_0 *v53;
    struct s_145330dd0_40 *v55;
    struct s_1405f0760_0 *v57;
    struct s_145330dd0_41 *v59;
    uint16_t v62, v63;
    struct s_145330dd0_44 *v64;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint32_t local_7c;

    v1 = a2->f0x0_32;
    v2 = (struct s_145330dd0_32 *)a3->f0x20_64;
    v3 = *(ptr_u *)&g_1493f35d0;
    if (v3 == NULL) {
        local_98 = 0;
    } else {
        v4 = v2->f0x60_64;
        if (v4 == 0) {
            local_98 = 0;
        } else {
            if (v3->f0x20_8 != 1 || v3->f0x21_8 == 1) {
                v5 = v3->f0x14_32;
                if (v5 == 0) {
                    local_98 = 0;
                    goto L_b9;
                }
                v6 = (struct s_145330dd0_33 *)v3->f0x18_64;
                v7 = *(ptr_u *)&g_14ab83ec0;
                v8 = (uint64_t)v5 << 2;
                v9 = 0;
                for (;;) {
                    v10 = *(uint32_u *)((void *)v6 + v9);
                    v11 = v7 + v10;
                    if (*(uint64_u *)((v10 != 0 ? (uint64_t)v11 : (uint64_t)v10) + 32) == v4) break;
                    v9 = v9 + 4;
                    if (v8 == v9) {
                        local_98 = 0;
                        goto L_b9;
                    }
                }
            } else {
                v12 = v3->f0x14_32 - 1;
                if (v12 < 0) {
                    local_98 = 0;
                    goto L_b9;
                }
                v13 = (struct s_145330dd0_33 *)v3->f0x18_64;
                v14 = *(ptr_u *)&g_14ab83ec0;
                v15 = 0;
                v16 = (uint32_t)v12;
                for (;;) {
                    v17 = (uint32_t)(v15 + v16) >> 1;
                    v18 = *(uint32_u *)((void *)v13 + ((uint64_t)v17 << 2));
                    v11 = v14 + v18;
                    v19 = *(uint64_u *)((v18 != 0 ? (uint64_t)v11 : (uint64_t)v18) + 32);
                    if (v19 == v4) break;
                    if (v19 > v4) {
                        v16 = v17 - 1;
                    } else {
                        v15 = v17 + 1;
                    }
                    if ((int32_t)v15 > (int32_t)v16) {
                        local_98 = 0;
                        goto L_b9;
                    }
                }
            }
            if (v11 == NULL) {
                local_98 = 0;
            } else {
                local_98 = v11->f0x19_8 != 0 ? (uint64_t)v11 : 0;
            }
        }
    }
L_b9:
    v20 = sub_144e4c850(v2->f0x58_32, v2->f0x84_8);
    v21 = *(uint16_u *)(*(uint64_u *)v2->f0xf8_64 + ((int64_t)v1 << 1));
    if (v21 == -1) {
        return;
    }
    v22 = (struct s_1405f0b70_0 *)VCALL(a3, 82)(a3);
    if (v22 == NULL) {
        return;
    }
    local_7c = 0;
    sub_1405f0b70(v22, (uint32_t)v21, &local_7c);
    v23 = (struct s_145330dd0_35 *)sub_144fe37f0(a3->f0x9c_32);
    local_90 = a1;
    local_88 = v20;
    v24 = v23 == NULL;
    v25 = (struct s_145330dd0_35 *)(v24 ? (uint64_t)v23 : (uint64_t)v23 + 16);
    if (v24) {
        v26 = NULL;
    } else {
        v27 = v23->f0x30_32;
        if (v27 == 0) {
            v26 = NULL;
        } else {
            v28 = (void *)v23->f0x38_64;
            v29 = v27 - 1;
            v30 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
            v31 = ((v30 >> 16) ^ v30) * 0x85ebca6b;
            v32 = ((v31 >> 13) ^ v31) * 0xc2b2ae35;
            v33 = (v32 >> 16) ^ v32;
            v34 = (uint8_t)v33 & 0x7f;
            v35 = v33 >> 7;
            for (;;) {
                v36 = v35 & v29;
                v37 = v28 + (uint64_t)v36 * 144;
                v38 = *(uint128_t *)v37;
                v39 = movemask8x16(v_eq8x16(v38, v_shuffle8x16(v34, v34, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v39 != 0) {
                    v40 = (uint16_t)v39;
                    do {
                        v41 = ctz32(v40);
                        if (*(uint32_u *)(v37 + ((uint64_t)v41 << 3) + 16) != v30) goto continue_145330f7d;
                        v42 = (v36 << 4) | v41;
                        if (v42 == -1) {
                            v26 = NULL;
                            goto L_b22;
                        }
                        v26 = *(ptr_u *)(v25->f0x18_64 + ((uint64_t)*(uint32_u *)((uint64_t)(v42 >> 4) * 144 + v25->f0x28_64 + ((uint64_t)(v41 & 0xf) << 3) + 20) << 3));
                        goto L_b22;
                    continue_145330f7d:
                        v43 = (v40 - 1) & v40;
                        v40 = v43;
                    } while (v40 != 0);
                }
                if (movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0)) != 0) break;
                v35 = v36 + 1;
            }
            v26 = NULL;
        }
    }
L_b22:
    v44 = local_7c;
    v45 = (struct s_145330dd0_32 *)a3->f0x20_64;
    v46 = (struct s_1405f0760_0 *)local_98;
    v47 = sub_1405f0790(v45, v46, a2->f0x8_8, v44);
    v48 = (struct s_145330dd0_38 *)local_90;
    v48->f0x0_32 = v47;
    ((uint64_t (*)(FD_ANYARGS))sub_1405f0760)(v46, v44,   &v49);
    v48->f0x10_32 = v49;
    if (((uint32_t)v1 & 0xfffffffe) != 34 || v26 == NULL) {
        v50 = (struct s_145330dd0_39 *)local_88;
        v51 = as_f32((uint32_t)v47);
        v52 = as_f32((uint32_t)v49);
    } else {
        v50 = (struct s_145330dd0_39 *)local_88;
        if (v26->f0x1b0_8 != 1) {
            v51 = as_f32((uint32_t)v47);
            v52 = as_f32((uint32_t)v49);
        } else {
            v53 = (struct s_1405f0760_0 *)local_98;
            v54 = sub_1405f0790(v45, v53, 1, v44);
            v55 = (struct s_145330dd0_40 *)local_90;
            v55->f0x0_32 = v54;
            ((uint64_t (*)(FD_ANYARGS))sub_1405f0760)(v53, v44,   &v56);
            v55->f0x10_32 = v56;
            v51 = as_f32((uint32_t)v54);
            v52 = as_f32((uint32_t)v56);
        }
    }
    if (a2->f0xa_8 == 1) {
        v57 = (struct s_1405f0760_0 *)local_98;
        v58 = sub_1405f07f0(v45->f0x1fc_32, v57, v44);
        v59 = (struct s_145330dd0_41 *)local_90;
        if (as_f32((uint32_t)v58) > 0.0f) {
            v59->f0x0_32 = v58;
            ((uint64_t (*)(FD_ANYARGS))sub_1405f0760)(v57, v44,   &v60);
            v59->f0x10_32 = v60;
            v51 = as_f32((uint32_t)v58);
            v52 = as_f32((uint32_t)v60);
        }
    } else {
        v59 = (struct s_145330dd0_41 *)local_90;
    }
    v59->f0x4_64 = 0;
    v61 = (uint16_t)sub_1453bbaf0(v50, (uint32_t)v21);
    if (v61 != -1) {
        v62 = *(uint16_u *)(v50->f0x20_64 + (int64_t)v61 * 112 + 26);
        if (v62 != 0xffff) {
            v63 = *(uint16_u *)(v50->f0x28_64 + ((uint32_t)((uint64_t)v62 * 5) << 4) + 74);
            if (v63 != 0xffff) {
                v64 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(v50->f0x10_64 + 32) + 112) + ((uint64_t)v63 << 3));
                if (v64 != NULL) {
                    v59->f0xc_32 = v64->f0x28_32;
                    v65 = v64->f0x20_f32;
                    v66 = v65 + v65;
                    goto L_b34;
                }
            }
        }
    }
    v67 = f32_max_x86(v51, 0.05f);
    v59->f0xc_f32 = v67;
    v59->f0x0_f32 = f32_max_x86(v67 + -0.1f, 0.04f);
    v66 = 0.25f;
L_b34:
    v59->f0x14_32 = as_u32(v66);
    if (v52 == 0.0f) {
        v59->f0x10_f32 = v66;
    }
    return;
}
