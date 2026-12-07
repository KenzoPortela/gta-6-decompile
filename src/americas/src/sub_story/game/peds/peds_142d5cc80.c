#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d5cc80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b5bec0.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/task/ai_14257f800.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_144ed28b0.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"

int32_t sub_142d5cc80(struct s_142d5cc80_0 *a1, struct s_142d5cc80_1 *a2)
{
    struct s_142d5cc80_32 *v1;
    uint32_t v2, v14, v19, v28, v31, v35, v36, v37, v49, v52, v55, v65, v66;
    struct s_142d5cc80_34 *v3;
    struct s_142d5cc80_35 *v4;
    uint8_t v5, v6, v7, v8, v10, v18, v20, v42, v56;
    uint128_t v9, v11, v13, v21, v22, v23, v24, v25, v26, v41, v43, v45, v57, v58, v59, v60, v61, v62,
        v63;
    float v12, v15, v44, v46;
    uint64_t v16, v27, v53, v54, v64;
    struct s_142d5cc80_33 *v17;
    struct s_142d5cc80_38 *v29;
    int16_t v30;
    struct s_142d5cc80_39 *v32;
    struct s_142d5cc80_40 *v33;
    struct s_142d5cc80_41 *v34;
    struct s_142d5cc80_42 *v38;
    struct s_142d5cc80_43 *v39;
    struct s_142d5cc80_44 *v40;
    struct s_142d5cc80_46 *v47;
    struct s_142d5cc80_47 *v48;
    struct s_142d5cc80_48 *v50;
    struct s_144ef62d0_0 *v51;
    uint8_t local_164[28];
    uint8_t local_148[16];
    uint128_t local_138;
    uint32_t local_11c;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (struct s_142d5cc80_32 *)sub_145226dc0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_142d5cc80_34 *)sub_140d01e10(v2);
    if (v3 == NULL) {
        return 0;
    }
    sub_140019da0(v3->f0xcc00_32, &local_11c);
    v4 = (struct s_142d5cc80_35 *)sub_140081740(v3, local_11c);
    v5 = v4->f0x197_8;
    v6 = v5;
    v7 = v5 & 4;
    if (((v7 >> 2) & v5) == 0) {
        v8 = v1->f0xb7a_8;
        if ((v1->f0xb79_8 | v8) != 0) {
            v9 = *(uint128_t *)((void *)a2 + 112);
            *(ptr_u *)&local_164[20] = a1;
            local_e8 = v9;
            sub_144dc3790(&local_e8, &local_138);
            v10 = a2->f0x30_8;
            if ((uint8_t)sub_144dd12a0(v10, v2, local_148) == 0) {
                v11 = 0;
            } else {
                v11 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v10 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_148 << 4));
            }
            if (v1->f0x8b0_32 != 0) {
                v12 = *(float_u *)&g_14a94b6c0;
                v13 = local_138;
                *(ptr_u *)&local_164[12] = v4;
                *(ptr_u *)&local_164[4] = a2;
                v14 = v8 > 1 ? (uint32_t)0x3128d69d : 0xe752a6be;
                v15 = v12 * v12;
                v16 = 0;
                do {
                    v17 = (struct s_142d5cc80_33 *)sub_1439a0700(v1, (uint32_t)v16);
                    if (v17 == NULL) goto continue_b19;
                    v18 = v17->f0xfa_8;
                    if (v18 == 0) {
                        a2 = (struct s_142d5cc80_1 *)(((uint64_t)a2 & 0xffffffffffffff00) | 4);
                        if (v7 != 0) goto continue_b19;
                        v19 = v14;
                    } else {
                        if (v18 != 9 || (v5 & 1) != 0) goto continue_b19;
                        v19 = 0xc1bf4537;
                        a2 = (struct s_142d5cc80_1 *)(((uint64_t)a2 & 0xffffffffffffff00) | 1);
                    }
                    local_108 = *(uint128_t *)((void *)v17 + 112);
                    sub_144dc3790(&local_108, local_148);
                    v20 = v17->f0x30_8;
                    if ((uint8_t)sub_144dd12a0(v20, v17->f0x9c_32, local_164) == 0) {
                        v21 = 0;
                    } else {
                        v21 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v20 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_164 << 4));
                    }
                    v22 = v_fsub32x4(v13, *(uint128_u *)local_148);
                    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                    if (v15 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)))) goto continue_b19;
                    v25 = v_shuffle32x4(v_fmul32x4(v22, v_fsub32x4(v21, v11)), 0, 0, 1, 2, 7);
                    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                    if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)))) goto continue_b19;
                    if ((uint8_t)sub_142d49600(*(uint64_u *)&local_164[20], *(uint64_u *)&local_164[4], v19, v17) != 0) {
                        v27 = *(uint64_u *)&local_164[12] + 407;
                        *(uint8_t *)v27 = *(uint8_t *)v27 | (uint8_t)(uint64_t)a2;
                        return (v16 & 0xffffffffffffff00) | 1;
                    }
                continue_b19:
                    v28 = (uint32_t)v16 + 1;
                    v16 = v28;
                } while (v28 < v1->f0x8b0_32);
                v4 = *(ptr_u *)&local_164[12];
                v6 = v4->f0x197_8;
                a2 = *(ptr_u *)&local_164[4];
            }
            a1 = *(ptr_u *)&local_164[20];
        }
    }
    if ((v6 & 2) != 0) {
        return 0;
    }
    v29 = (struct s_142d5cc80_38 *)sub_145311f50(a1->f0x9c_32);
    if (v29 == NULL) {
        return 0;
    }
    v30 = v29->f0x2d8_16;
    *(ptr_u *)&local_164[20] = a1;
    if (v30 < 1) {
        return 0;
    }
    v31 = 0;
    do {
        v32 = (struct s_142d5cc80_39 *)sub_1452cd160(v29, v31);
        if (v32 == NULL) goto continue_142d5cfa2;
        v33 = (struct s_142d5cc80_40 *)sub_140b5c2a0(v32->f0x18_32);
        if (v33 == NULL) goto continue_142d5cfa2;
        v34 = (struct s_142d5cc80_41 *)sub_144fab120(v33->f0x9c_32);
        if (v34 == NULL) goto continue_142d5cfa2;
        if ((uint8_t)sub_14062de20(*(uint32_u *)v34->f0x1a0_64) == 0) goto continue_142d5cfa2;
        v35 = v31 + 1;
        *(uint32_u *)&local_164[4] = 0xa66d954;
        v36 = v30;
        for (v37 = v35; v35 != v36; v36 = v37 + 1, v35 = v30, v37 = v36) {
            v38 = (struct s_142d5cc80_42 *)sub_1452cd160(v29, v37);
            if (v38 == NULL) continue;
            v39 = (struct s_142d5cc80_43 *)sub_140b5c2a0(v38->f0x18_32);
            if (v39 == NULL) continue;
            v40 = (struct s_142d5cc80_44 *)sub_144fab120(v39->f0x9c_32);
            if (v40 == NULL) continue;
            if ((uint8_t)sub_14062de20(*(uint32_u *)v40->f0x1a0_64) != 0) {
                *(uint32_u *)&local_164[4] = v37 < (uint32_t)v30 ? (uint32_t)0xa75ac210 : 0xa66d954;
                break;
            }
        }
        v41 = *(uint128_t *)((void *)a2 + 112);
        *(ptr_u *)&local_164[12] = v4;
        local_f8 = v41;
        sub_144dc3790(&local_f8, &local_138);
        v42 = a2->f0x30_8;
        if ((uint8_t)sub_144dd12a0(v42, a2->f0x9c_32, local_148) == 0) {
            v43 = 0;
        } else {
            v43 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v42 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_148 << 4));
        }
        v44 = *(float_u *)&g_14a94b6c0;
        v45 = local_138;
        v46 = v44 * v44;
        v16 = 0;
        do {
            v47 = (struct s_142d5cc80_46 *)sub_1452cd160(v29, (uint32_t)v16);
            if (v47 == NULL) goto continue_b55;
            v48 = (struct s_142d5cc80_47 *)sub_140b5c2a0(v47->f0x18_32);
            if (v48 == NULL) goto continue_b55;
            v49 = v48->f0x9c_32;
            v50 = (struct s_142d5cc80_48 *)sub_144fab120(v49);
            if (v50 == NULL) goto continue_b55;
            if ((uint8_t)sub_14062de20(*(uint32_u *)v50->f0x1a0_64) == 0) goto continue_b55;
            v51 = (struct s_144ef62d0_0 *)sub_144e59150(v49);
            if ((uint8_t)sub_144ef62d0(v51, 0) == 0) {
                v52 = 0xf73ca92f;
            } else {
                v53 = *(uint64_u *)&g_146df5b88;
                v54 = (uint64_t)(uint32_t)v53 * 0x5cdcfaa7 + (v53 >> 32);
                *(uint64_u *)&g_146df5b88 = v54;
                if (!(0.5f > 3.051851e-5f * (float)(int32_t)((uint32_t)v54 & 0x7fff))) {
                    v52 = 0xf73ca92f;
                } else {
                    v52 = *(uint32_u *)&local_164[4];
                }
            }
            v55 = v48->f0x9c_32;
            if ((uint8_t)sub_144ed28b0(v55) == 0) goto continue_b55;
            local_118 = *(uint128_t *)((void *)v48 + 112);
            sub_144dc3790(&local_118, local_148);
            v56 = v48->f0x30_8;
            if ((uint8_t)sub_144dd12a0(v56, v55, local_164) == 0) {
                v57 = 0;
            } else {
                v57 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v56 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_164 << 4));
            }
            v58 = v_fsub32x4(v45, *(uint128_u *)local_148);
            v59 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
            v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
            if (v46 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7)))) goto continue_b55;
            v61 = v_shuffle64x2(v58, v58, 1, 2);
            if (f32_max_x86(as_f32((uint32_t)(v61 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v61)) > 40.0f) goto continue_b55;
            v62 = v_shuffle32x4(v_fmul32x4(v58, v_fsub32x4(v57, v43)), 0, 0, 1, 2, 7);
            v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
            if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7)))) goto continue_b55;
            if ((uint8_t)sub_142d49600(*(uint64_u *)&local_164[20], a2, v52, v48) != 0) {
                v64 = *(uint64_u *)&local_164[12] + 407;
                *(uint8_t *)v64 = *(uint8_t *)v64 | 2;
                return (v16 & 0xffffffffffffff00) | 1;
            }
        continue_b55:
            v65 = (uint32_t)v16 + 1;
            v16 = v65;
        } while ((uint32_t)v30 != v65);
        break;
    continue_142d5cfa2:
        v66 = v31 + 1;
        v31 = v66;
    } while ((uint32_t)v30 != v31);
    return 0;
}
