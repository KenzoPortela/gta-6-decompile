#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14542fc20.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1410c6480.h"
#include "americas/src/sub_story/game/network/network_142f33360.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_145430100.h"

void sub_14542fc20(struct s_14542fc20_0 *a1, struct s_14542fc20_1 *a2, void *a3, struct s_14542fc20_3 *a4)
{
    uint32_t v1, v7, v11, v17, v24, v26, v27, v30, v33, v38, v39, v40, v46, v48, v50, v51, v52, v56, v57,
        v63;
    int32_t v2;
    uint128_t v3, v4, v18, v19, v20;
    void *v5, *v13, *v29, *v31, *v32, *v36, *v43, *v44, *v45, *v47, *v53, *v55, *v59, *v61, *v64, *v65,
        *v67, *v68;
    uint64_t v6, v8, v9, v10, v12, v14, v15, v16, v22, v28, v41, v42, v49, v54, v58, v60, v62, v69, v70,
        v71;
    float v21, v35, v37, v66;
    struct s_14542fc20_32 *v23;
    bool v25;
    struct s_14542fc20_33 *v34;
    uint64_t local_f0;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint64_t local_d8;
    uint8_t local_d0[40];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a1->f0x1844_32;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x0_32;
    v3 = *(uint128_t *)a3;
    local_e0 = v2;
    local_dc = 0;
    local_d8 = sub_144f97130(v2 > -2 ? ((int64_t)v2 << 4) + 16 : -1);
    local_98 = v3;
    sub_144dc3790(&local_98, &local_88);
    v4 = local_88;
    v5 = (void *)a1 + 64;
    *(ptr_u *)&local_d0[32] = a4;
    *(uint64_u *)&local_d0[16] = v1;
    local_f0 = v2;
    *(ptr_u *)&local_d0[8] = a2;
    v6 = 0;
    v7 = v2;
    v8 = 0;
    v9 = v1;
    do {
        v10 = (uint64_t)a1 + v6 + 6216;
        sub_144fa06a0(v5 + ((uint32_t)((uint64_t)*(uint8_t *)v10 * 3) << 5) + 16, &local_a8);
        v11 = a4->f0x8_32;
        v12 = *(uint8_t *)v10;
        if (v11 != 0) {
            v13 = (void *)a4->f0x0_64;
            v14 = (uint64_t)v11 << 3;
            v15 = ((uint32_t)(v12 * 3) << 5) + (uint64_t)v5;
            v16 = 0;
            do {
                if (*(uint64_u *)(v13 + v16) == v15) goto continue_b10;
                v16 = v16 + 8;
            } while (v14 != v16);
        }
        if ((uint8_t)sub_145430100(v5 + ((uint32_t)(v12 * 3) << 5)) != 0) {
            v17 = a2->f0x4_32;
            v18 = v_fsub32x4(local_a8, v4);
            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = 50000.0f - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
            if (v17 < v7) {
                v22 = v17;
            } else {
                v23 = (struct s_14542fc20_32 *)local_d8;
                v24 = local_dc;
                v25 = v24 == 0;
                v8 = v8 != 0 ? v8 : (v25 ? (uint64_t)v24 : (uint64_t)&v23->f0x10_32);
                if (!(v21 > *(float_u *)v8)) goto continue_b10;
                if (!v25) {
                    v26 = v23->f0x14_32;
                    v27 = v23->f0x10_32;
                    v28 = v23->f0x18_64;
                    v29 = (void *)v23 + ((uint64_t)v24 << 4);
                    v30 = *(uint32_u *)v29;
                    local_e4 = v26;
                    v23->f0x10_32 = v30;
                    v31 = v29 + 4;
                    v23->f0x14_32 = *(uint32_u *)v31;
                    v32 = v29 + 8;
                    v23->f0x18_64 = *(uint64_u *)v32;
                    *(uint32_u *)v29 = v27;
                    *(uint32_u *)v31 = v26;
                    *(uint64_u *)v32 = v28;
                    *(ptr_u *)v23->f0x18_64 = (void *)v23 + 16;
                    *(ptr_u *)*(uint64_u *)v32 = v29;
                    v33 = v24 - 1;
                    local_dc = v33;
                    if (v24 < 3) {
                        a2 = *(ptr_u *)&local_d0[8];
                        v7 = local_f0;
                    } else {
                        v34 = (struct s_14542fc20_33 *)local_d8;
                        v35 = v34->f0x10_f32;
                        v36 = (void *)v34->f0x18_64;
                        v37 = v34->f0x20_f32;
                        *(uint32_u *)&local_d0[28] = v34->f0x14_32;
                        v38 = (uint32_t)(v35 > v37) + 1;
                        if (v33 >= 3) {
                            if (*(float_u *)((void *)v34 + (v38 << 4)) > v34->f0x30_f32) {
                                v39 = 3;
                                goto L_b17;
                            }
                        }
                        if (!(v35 > v37)) {
                            a2 = *(ptr_u *)&local_d0[8];
                            v7 = local_f0;
                            goto L_b29;
                        }
                        v39 = v38;
                    L_b17:
                        a2 = *(ptr_u *)&local_d0[8];
                        v40 = 1;
                        for (;;) {
                            v41 = v39;
                            v42 = v41 << 4;
                            v43 = (void *)v34 + v42;
                            v44 = (void *)v34 + ((uint64_t)v40 << 4);
                            *(uint32_u *)v44 = *(uint32_u *)v43;
                            *(uint32_u *)(v44 + 4) = *(uint32_u *)(v43 + 4);
                            v45 = *(ptr_u *)(v43 + 8);
                            *(ptr_u *)(v44 + 8) = v45;
                            *(ptr_u *)v45 = v44;
                            v46 = v39 << 1;
                            v34 = (struct s_14542fc20_33 *)local_d8;
                            v47 = (void *)v34 + v42;
                            *(float_u *)v47 = v35;
                            if (v46 <= v33) {
                                if (!(v35 > *(float_u *)((void *)v34 + ((uint64_t)v46 << 4)))) {
                                    v48 = v41;
                                } else {
                                    v48 = v46;
                                }
                            } else {
                                v48 = v41;
                            }
                            if (v46 < v33) {
                                v49 = (uint32_t)((v41 << 1) + 1);
                                a4 = *(ptr_u *)&local_d0[32];
                                if (*(float_u *)((void *)v34 + ((uint64_t)v48 << 4)) > *(float_u *)((void *)v34 + (v49 << 4))) {
                                    v48 = v49;
                                }
                            }
                            if (v48 == v39) break;
                            v39 = v48;
                            v40 = v41;
                        }
                        if (v39 != 1) {
                            *(uint32_u *)(v47 + 4) = *(uint32_u *)&local_d0[28];
                            *(ptr_u *)(v47 + 8) = v36;
                            *(ptr_u *)v36 = v47;
                        }
                        v9 = *(uint64_u *)&local_d0[16];
                        v7 = local_f0;
                    }
                }
            L_b29:
                v50 = local_e4;
                v51 = v17 - 1;
                if (v51 == v50) {
                    v52 = v50;
                } else {
                    v53 = (void *)a2->f0x8_64;
                    *(uint64_u *)(v53 + ((uint64_t)local_e4 << 3)) = *(uint64_u *)(v53 + ((uint64_t)v51 << 3));
                    v52 = a2->f0x4_32 - 1;
                }
                a2->f0x4_32 = v52;
                v22 = v52;
            }
            v54 = *(uint8_t *)v10;
            v55 = (void *)a2->f0x8_64;
            a2->f0x4_32 = v22 + 1;
            *(ptr_u *)(v55 + ((uint64_t)(uint32_t)v22 << 3)) = v5 + ((uint32_t)(v54 * 3) << 5);
            v56 = local_dc + 1;
            v57 = a2->f0x4_32 - 1;
            local_dc = v56;
            v58 = local_d8 + ((uint64_t)v56 << 4);
            *(float_u *)v58 = v21;
            *(uint32_u *)(v58 + 4) = v57;
            v59 = (void *)(v58 + 8);
            *(ptr_u *)v59 = local_d0;
            *(uint64_u *)local_d0 = v58;
            if (v56 < 2) {
                v60 = v56;
            } else {
                v61 = *(ptr_u *)v59;
                v62 = v56;
                v63 = v56;
                for (;;) {
                    v64 = (void *)local_d8;
                    v62 = (uint32_t)v62 >> 1;
                    v65 = v64 + (v62 << 4);
                    v66 = *(float_u *)v65;
                    if (!(v66 > v21)) {
                        v62 = v63;
                        break;
                    }
                    v67 = v64 + ((uint64_t)v63 << 4);
                    *(float_u *)v67 = v66;
                    *(uint32_u *)(v67 + 4) = *(uint32_u *)(v65 + 4);
                    v9 = *(uint64_u *)&local_d0[16];
                    v68 = *(ptr_u *)(v65 + 8);
                    *(ptr_u *)(v67 + 8) = v68;
                    *(ptr_u *)v68 = v67;
                    a4 = *(ptr_u *)&local_d0[32];
                    v7 = local_f0;
                    if (v63 <= 3) break;
                    v63 = v62;
                }
                if ((uint32_t)v62 == v56) {
                    v60 = v56;
                } else {
                    v60 = (uint32_t)v62;
                    v69 = local_d8 + (v60 << 4);
                    *(float_u *)v69 = v21;
                    *(uint32_u *)(v69 + 4) = v57;
                    *(ptr_u *)(v69 + 8) = v61;
                    *(uint64_u *)v61 = v69;
                }
            }
            v70 = local_d8 + (v60 << 4);
            *(uint64_u *)*(uint64_u *)(v70 + 8) = v70;
        }
    continue_b10:
        v6 = v6 + 1;
    } while (v6 != v9);
    v71 = local_d8;
    if (v71 != 0) {
        sub_144d9c130(v71);
    }
    return;
}
