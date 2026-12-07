#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1424e2f10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14006ba10.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/physics/physics_1413b6dc0.h"
#include "americas/src/sub_story/game/scene/scene_14155a5c0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/scene/scene_145464ab0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1424e2f10(struct s_1424e2f10_0 *a1, struct s_1424e2f10_1 *a2)
{
    uint64_t v1, v2, v3, v12, v18, v22, v24, v26, v28, v30, v31, v32, v36, v38, v40, v41, v44, v48, v49,
        v51, v53, v65, v68, v70, v74, v80;
    uint32_t v4, v6, v17, v23, v27, v29, v35, v46, v47, v50, v52, v79;
    struct s_1424e2f10_38 *v5;
    uint128_t v7, v9, v10, v11, v61, v63, v64, v71, v72, v73, v82, v83, v84, v85, v86, v87, v88, v89;
    void *v8, *v78, *v81;
    uint8_t v13, v54, v55, v56, v57, v60, v67, v76;
    uint16_t v14, v16, v19, v20, v21, v25, v33, v34;
    struct s_1424e2f10_39 *v15;
    struct s_1424e2f10_40 *v37;
    struct s_1424e2f10_41 *v39;
    struct s_1424e2f10_42 *v42;
    int32_t v43;
    struct s_1424e2f10_43 *v45;
    struct s_1424e2f10_45 *v58;
    struct s_1424e2f10_44 *v59;
    bool v62;
    struct s_1424e2f10_46 *v66;
    struct s_1424e2f10_47 *v69;
    struct s_1424e2f10_48 *v75;
    struct s_1424e2f10_49 *v77;
    uint8_t local_9e8[48];
    uint128_t local_9b8;
    uint8_t local_9a8[128];
    uint8_t local_928[128];
    uint8_t local_8a8[1024];
    uint8_t local_4a8[1024];

    v1 = *(uint64_u *)(a2->f0x20_64 + 32);
    if (v1 != 0 && v1 == *(uint64_u *)(a2->f0x28_64 + 32)) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v3 = *(uint64_u *)v2;
    if (v3 == 0) {
        *(v256_u *)&local_9a8[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_9a8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_9a8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_9a8 = v256(0, 0, 0, 0);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        *(v256_u *)&local_928[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_928[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_928[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_928 = v256(0, 0, 0, 0);
    }
    v4 = a1->f0x9c_32;
    v5 = (struct s_1424e2f10_38 *)sub_14515d910(v4);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v6 = v5->f0x94_32;
    }
    sub_144e40a00(sub_1450bb780(v4), &local_9b8);
    if ((int32_t)v6 < 1) {
        return;
    }
    v7 = local_9b8;
    v8 = (void *)v5->f0x98_64;
    v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = 0;
    v13 = 0;
    v14 = v4;
    do {
        v15 = *(ptr_u *)(v8 + (v12 << 3));
        v16 = v15->f0x11a8_16;
        if (v16 != 0xffff) {
            v17 = (uint32_t)1 << ((uint8_t)v16 & 0x1f);
            v18 = (uint64_t)local_9e8 + ((uint64_t)((uint32_t)v16 >> 5) << 2) + 64;
            *(uint32_u *)v18 = *(uint32_u *)v18 | v17;
            v13 = 1;
        }
        v19 = v15->f0x11aa_16;
        if (v19 == 0xffff) {
            v20 = v15->f0x11ac_16;
            if (v20 == 0xffff) goto continue_b29;
            if (!(10.0f > as_f32((uint32_t)v11))) {
                v21 = v20;
                v22 = (uint64_t)local_9a8;
                v23 = (uint32_t)1 << ((uint8_t)v21 & 0x1f);
                v24 = v22 + ((uint64_t)((uint32_t)v21 >> 5) << 2);
                *(uint32_u *)v24 = *(uint32_u *)v24 | v23;
                v14 = v23;
                v13 = 1;
                goto continue_b29;
            }
            v25 = v20;
            v26 = (uint64_t)local_928;
            v27 = (uint32_t)1 << ((uint8_t)v25 & 0x1f);
            v28 = v26 + ((uint64_t)((uint32_t)v25 >> 5) << 2);
            *(uint32_u *)v28 = *(uint32_u *)v28 | v27;
            v14 = v27;
        } else {
            v29 = (uint32_t)1 << ((uint8_t)v19 & 0x1f);
            v30 = (uint32_t)v19 >> 5;
            if (10.0f > as_f32((uint32_t)v11)) {
                v31 = (uint64_t)local_9e8 + (v30 << 2) + 192;
                *(uint32_u *)v31 = *(uint32_u *)v31 | v29;
                v26 = (uint64_t)local_928;
            } else {
                v32 = (uint64_t)local_9e8 + (v30 << 2) + 64;
                *(uint32_u *)v32 = *(uint32_u *)v32 | v29;
                v26 = (uint64_t)local_9a8;
            }
            v33 = v15->f0x11ac_16;
            if (v33 != 0xffff) {
                v34 = v33;
                v35 = (uint32_t)1 << ((uint8_t)v34 & 0x1f);
                v36 = v26 + ((uint64_t)((uint32_t)v34 >> 5) << 2);
                *(uint32_u *)v36 = *(uint32_u *)v36 | v35;
                v14 = v35;
            } else {
                v14 = v29;
            }
        }
        v13 = 1;
    continue_b29:
        v12 = v12 + 1;
    } while (v6 != v12);
    if ((v13 & 1) == 0) {
        return;
    }
    v37 = *(ptr_u *)&g_14ab56e38;
    if (v37 == NULL) {
        v38 = 0;
    } else if ((uint8_t)sub_144e72540(v37->f0x9c_32) == 0) {
        v38 = 0;
    } else {
        v38 = v37->f0x38_64;
    }
    sub_145464ab0(a2);
    v39 = (struct s_1424e2f10_41 *)a2->f0x30_64;
    if (v39 == NULL) {
        v40 = 0;
        v41 = 0;
    } else {
        v41 = 0;
        v40 = 0;
        for (;;) {
            if (v38 != *(uint64_u *)((void *)a2 + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32)) {
                v42 = (struct s_1424e2f10_42 *)sub_144e25990(a1->f0x9c_32);
                v43 = a2->f0x0_32;
                if (lshr32(v39->f0x8c_32, (uint32_t)(v43 != 0)) & 1) {
                    v14 = 0xffff;
                } else {
                    v14 = *(uint16_u *)(a2->f0x38_64 + ((int64_t)v43 << 1) + 240);
                }
                v37 = (struct s_1424e2f10_40 *)v42->f0x18_64;
                v44 = sub_1401c0010(*(uint64_u *)((void *)a2 + ((int64_t)v43 << 3) + 32), *(uint16_u *)((void *)v39 + ((uint64_t)(uint32_t)v43 << 1) + 40));
                v45 = *(ptr_u *)((void *)a2 + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 32);
                if (v45 == NULL) {
                    v46 = 0;
                } else {
                    v47 = v45->f0x10_32;
                    v46 = v47 + (v47 == 0);
                }
                v48 = sub_140193d70(v37, v46 | (((uint64_t)(uint16_t)v44 << 32) | ((uint64_t)v14 << 48)), 1);
                v39 = (struct s_1424e2f10_41 *)a2->f0x30_64;
                if ((uint16_t)v48 != 0xffff) {
                    v49 = (uint64_t)local_9e8 + ((uint64_t)((uint32_t)(uint16_t)v48 >> 5) << 2);
                    if (!((*(uint32_u *)(v49 + 64) >> ((uint32_t)v48 & 0x1f)) & 1)) {
                        if ((*(uint32_u *)(v49 + 192) & ((uint32_t)1 << ((uint8_t)v48 & 0x1f))) == 0) goto L_b49;
                    }
                    if ((uint32_t)v41 > 127) goto L_b52;
                    v50 = v41;
                    v51 = (uint64_t)local_8a8;
                    v41 = (uint32_t)(v41 + 1);
                    *(ptr_u *)(v51 + ((uint64_t)v50 << 3)) = v39;
                    goto L_b52;
                }
            L_b49:
                if ((uint32_t)v40 <= 127) {
                    v52 = v40;
                    v53 = (uint64_t)local_4a8;
                    v40 = (uint32_t)(v40 + 1);
                    *(ptr_u *)(v53 + ((uint64_t)v52 << 3)) = v39;
                }
            L_b52:
                if (v39 == NULL) break;
            }
            v39 = (struct s_1424e2f10_41 *)v39->f0x20_64;
            a2->f0x30_64 = (uint64_t)v39;
            if (v39 == NULL) break;
            a2->f0x8_32 = 0;
            v54 = v39->f0x8b_8;
            a2->f0xc_32 = v54;
            if (v54 == 0) {
                v39 = (struct s_1424e2f10_41 *)v39->f0x20_64;
                if ((a2->f0x10_8 & 1) != 0) {
                    v55 = (uint8_t)(uint64_t)v37;
                    for (;;) {
                        if (v39 == NULL) break;
                        v56 = v39->f0x8b_8;
                        v55 = v56;
                        if (v56 != 0 && v39->f0x4c_8 != 1) {
                            v37 = (struct s_1424e2f10_40 *)(uint64_t)v55;
                            goto L_b64;
                        }
                        v39 = (struct s_1424e2f10_41 *)v39->f0x20_64;
                    }
                }
                for (;;) {
                    if (v39 == NULL) {
                        a2->f0x8_32 = v54;
                        a2->f0x30_64 = 0;
                        goto break_b66;
                    }
                    v57 = v39->f0x8b_8;
                    v37 = (struct s_1424e2f10_40 *)(((uint64_t)v37 & 0xffffffffffffff00) | v57);
                    if (v57 != 0) break;
                    v39 = (struct s_1424e2f10_41 *)v39->f0x20_64;
                }
            L_b64:
                v58 = (struct s_1424e2f10_45 *)sub_145165400();
                a2->f0x38_64 = v39->f0x70_16 * v58->f0x14_32 + v58->f0x8_64;
                a2->f0xc_32 = (uint8_t)(uint64_t)v37;
                a2->f0x30_64 = (uint64_t)v39;
            } else {
                v59 = (struct s_1424e2f10_44 *)sub_145165400();
                a2->f0x38_64 = v39->f0x70_16 * v59->f0x14_32 + v59->f0x8_64;
            }
        }
    }
break_b66:
    v60 = a1->f0xfa_8;
    if (v60 > 8 || !(((uint32_t)388 >> ((uint32_t)v60 & 0x1f)) & 1)) {
        v61 = u128(0xbe4ccccdbe4ccccd, 0xbe4ccccdbe4ccccd);
    } else {
        v61 = u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd);
    }
    v62 = a2->f0x20_64 == a1->f0x38_64;
    if ((uint32_t)v40 == 0) {
        return;
    }
    if ((uint32_t)v41 == 0) {
        return;
    }
    v63 = (uint32_t)-(int32_t)v62;
    *(uint64_u *)&local_9e8[40] = (uint32_t)v40;
    v64 = v_shuffle32x4(v63, v63, 0, 0, 0, 0);
    v65 = 0;
    do {
        v66 = *(ptr_u *)(local_9e8 + (v65 << 3) + 1344);
        v67 = v66->f0x8b_8;
        if (v67 == 0) goto continue_b83;
        v68 = 0;
        do {
            v69 = (struct s_1424e2f10_47 *)sub_145165400();
            v70 = v69->f0x8_64 + *(uint16_u *)((void *)v66 + (v68 << 1) + 112) * v69->f0x14_32;
            v71 = *(uint128_t *)(v70 + 64);
            v72 = v_select32x4(v64, *(uint128_u *)(v70 + 16), *(uint128_t *)v70);
            v73 = v_select32x4(v64, v71, v71 ^ u128(0x8000000080000000, 0x8000000080000000));
            v74 = 0;
            do {
                v75 = *(ptr_u *)(local_9e8 + (v74 << 3) + 320);
                v76 = v75->f0x8b_8;
                if (v76 == 0) goto continue_b81;
                v77 = (struct s_1424e2f10_49 *)sub_145165400();
                v78 = (void *)v77->f0x8_64;
                v79 = v77->f0x14_32;
                v80 = 0;
                for (;;) {
                    v81 = v78 + *(uint16_u *)((void *)v75 + (v80 << 1) + 112) * v79;
                    v82 = *(uint128_t *)(v81 + 64);
                    v83 = v_fsub32x4(v_select32x4(v64, *(uint128_u *)(v81 + 16), *(uint128_t *)v81), v72);
                    v84 = v_shuffle32x4(v_fmul32x4(v73, v_select32x4(v64, v82, v82 ^ u128(0x8000000080000000, 0x8000000080000000))), 0, 0, 1, 2, 7);
                    v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
                    v86 = v_shuffle32x4(v_fmul32x4(v83, v83), 0, 0, 1, 2, 7);
                    v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                    v88 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v73, v83), rsqrtps(v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7)))), 0, 0, 1, 2, 7);
                    v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
                    if ((v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7)), v61) & v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) break;
                    v80 = v80 + 1;
                    if (v76 == v80) goto continue_b81;
                }
                sub_1413b6dc0(v75);
            continue_b81:
                v74 = v74 + 1;
            } while (v74 != (uint32_t)v41);
            v68 = v68 + 1;
        } while (v68 != v67);
    continue_b83:
        v65 = v65 + 1;
    } while (v65 != *(uint64_u *)&local_9e8[40]);
    return;
}
