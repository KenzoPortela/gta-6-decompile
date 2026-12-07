#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c4a1d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1400933f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_1409cd730.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4eb90.h"
#include "americas/src/sub_story/game/streaming/streaming_140da0070.h"
#include "americas/src/sub_story/game/vfx/vfx_140efa960.h"
#include "americas/src/sub_story/game/audio/audio_1411ae720.h"
#include "americas/src/sub_story/game/system/system_143136140.h"
#include "americas/src/sub_story/game/animation/animation_143149450.h"
#include "americas/src/sub_story/game/task/ai_14317f490.h"
#include "americas/src/sub_story/game/task/ai_14481f060.h"
#include "americas/src/sub_story/game/task/ai_144821d50.h"
#include "americas/src/sub_story/game/renderer/renderer_144822e20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_143c4a1d0(struct s_143c4a1d0_0 *a1)
{
    uint64_t v1, v3, v7, v8, v12, v13, v16, v17;
    void *v2, *v11, *v14, *v15, *v18;
    uint128_t v4;
    struct class_14667fdc0 *v5;
    uint32_t v6, v9, v10;
    uint128_t local_c8;
    uint64_t local_b8;
    uint8_t local_b0[17];

    v1 = 0;
    do {
        ((struct class_14667ffa0 *)((struct class_14667ffa0 *)&local_b8))->ctor();
        v2 = *(ptr_u *)(g_146536f60 + (v1 << 3));
        v3 = strlen(v2);
        sub_1401bd1f0(((struct s_140008d40_0 *)(&local_c8)), v2, (uint32_t)v3);
        sub_1403c9020(((struct s_140008d40_0 *)(local_b0)));
        v4 = local_c8;
        local_c8 = 0;
        *(uint128_u *)local_b0 = v4;
        sub_1403c9020(((struct s_140008d40_0 *)(&local_c8)));
        *(uint8_t *)&local_b0[16] = 1;
        v5 = (struct class_14667fdc0 *)sub_144f97130(40);
        if (v5 != NULL) {
            ((struct class_14667fdc0 *)(v5))->ctor_2(((struct s_144821d60_1 *)(&local_b8)));
        }
        v6 = a1->f0x4_32;
        if (v6 != a1->f0x0_32) {
            v7 = v6;
            v8 = a1->f0x8_64;
        } else {
            v9 = (v6 < 2 ? 1 : v6 >> 1) + v6;
            v8 = sub_144d9c140(8, (uint64_t)v9 << 3);
            v10 = a1->f0x4_32;
            v11 = (void *)a1->f0x8_64;
            if (v10 != 0) {
                v12 = (uint64_t)v10 << 3;
                v13 = 0;
                do {
                    v14 = (void *)(v8 + v13);
                    if (v14 != NULL) {
                        v15 = ((char *)(v11)) + v13;
                        v16 = *(uint64_u *)v15;
                        *(uint64_u *)v15 = 0;
                        *(uint64_u *)v14 = v16;
                    }
                    v13 = v13 + 8;
                } while (v12 != v13);
                v17 = 0;
                do {
                    v18 = *(ptr_u *)(((char *)(v11)) + v17);
                    if (v18 != NULL) {
                        VCALL(v18, 2)(v18, 1);
                    }
                    v17 = v17 + 8;
                } while (v12 != v17);
                v11 = (void *)a1->f0x8_64;
            }
            if (v11 != NULL) {
                sub_144d9c130(((uint64_t)(v11)));
            }
            a1->f0x8_64 = v8;
            a1->f0x0_32 = v9;
            v7 = a1->f0x4_32;
        }
        a1->f0x4_32 = v7 + 1;
        if (v8 != 0) {
            *(ptr_u *)(v8 + ((uint64_t)(uint32_t)v7 << 3)) = v5;
        }
        local_b8 = (uint64_t)&g_14667ffa0;
        sub_1403c9020(((struct s_140008d40_0 *)(local_b0)));
        v1 = v1 + 1;
    } while (v1 != 5);
    return;
}

struct class_14667ffa0 *class_14667ffa0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14667ffa0_vtbl *)((void *)&g_14667ffa0));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

struct class_14659e650 *class_14667ffa0__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d7f400));
}

void sub_143c4a3d0(void *a1, struct s_140240750_0 *a2, struct s_143c4a3d0_2 *a3, void *a4)
{
    struct s_143c4a3d0_32 *v1;
    void *v2, *v27, *v32, *v35, *v45, *v49, *v51, *v54, *v56, *v57, *v66, *v70, *v71, *v74, *v75, *v80,
        *v87, *v90, *v93, *v95, *v98, *v100, *v101, *v103, *v105, *v109, *v111, *v113, *v115, *v118, *v121,
        *v132, *v137, *v141, *v142, *v145, *v149;
    uint32_t v3, v4, v16, v19, v24, v26, v28, v30, v31, v34, v36, v37, v38, v39, v40, v42, v46, v48, v64,
        v65, v67, v77, v79, v83, v84, v85, v86, v88, v91, v92, v108, v110, v114, v116, v117, v120, v125,
        v127, v129, v135, v136, v138, v146;
    uint64_t v5, v7, v10, v17, v43, v47, v50, v53, v55, v58, v59, v60, v68, v69, v72, v73, v89, v94, v97,
        v99, v102, v104, v112, v119, v122, v123, v124, v130, v139, v140, v143, v144, v147, v148;
    v256_t v6, v8, v9, v11, v12, v13, v15;
    uint128_t v14, v29, v33;
    struct s_143c4a3d0_36 *v18;
    struct s_143c4a3d0_37 *v20;
    struct s_1431388e0_0 *v21;
    struct s_143c4a3d0_38 *v22;
    struct s_143c4a3d0_40 *v23;
    struct s_143c4a3d0_39 *v25;
    struct s_143c4a3d0_41 *v41;
    struct s_143c4a3d0_42 *v44;
    struct s_140c4eb90_1 *v52;
    struct s_143c4a3d0_43 *v61;
    struct s_143c4a3d0_44 *v62;
    struct s_143c4a3d0_45 *v63;
    struct s_143c4a3d0_46 *v76;
    struct s_143c4a3d0_47 *v78;
    struct s_143c4a3d0_48 *v81;
    struct s_143c4a3d0_49 *v82;
    struct s_140c4eb90_1 *v96;
    float v106, v107;
    struct s_143c4a3d0_50 *v126;
    struct s_143c4a3d0_51 *v128;
    struct s_143c4a3d0_52 *v131;
    struct s_143c4a3d0_53 *v133;
    struct s_143c4a3d0_54 *v134;
    uint32_t local_2c4;
    uint64_t local_2c0;
    uint64_t local_2b8;
    uint64_t local_2b0;
    uint64_t local_2a8;
    uint64_t local_2a0;
    uint64_t local_298;
    uint64_t local_290;
    uint64_t local_288;
    uint64_t local_280;
    uint64_t local_278;
    uint64_t local_270;
    uint64_t local_268;
    uint64_t local_260;
    uint8_t local_258[16];
    uint32_t local_240;
    uint8_t local_231[89];
    uint8_t local_1d8[12];
    uint8_t local_1c8[8];
    uint8_t local_1b1[161];
    uint8_t local_110[124];

    if (a3 == NULL) {
        *(uint64_u *)a1 = 0;
        return;
    }
    v1 = (struct s_143c4a3d0_32 *)sub_143149450(a2, *(uint32_u *)a4);
    if (v1 == NULL) {
        *(uint64_u *)a1 = 0;
        return;
    }
    if (v1->f0x30_8 != 3) {
        *(uint64_u *)a1 = 0;
        return;
    }
    v2 = (void *)sub_144d9fa40(v1->f0x9c_32);
    if (v2 == NULL) {
        *(uint64_u *)a1 = 0;
        return;
    }
    local_298 = (uint64_t)a1;
    local_288 = (uint64_t)a2;
    *(uint128_t *)local_258 = 0;
    sub_143c4a1d0(((struct s_140003fc0_0 *)(local_258)));
    v3 = *(uint32_u *)&local_258[4];
    *(uint64_u *)local_1d8 = *(uint64_u *)&local_258[8];
    *(uint32_u *)&local_1d8[8] = v3;
    ((struct class_14667fd18 *)((struct class_14667fd18 *)local_110))->ctor_3(((struct s_14070f6b0_34 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(sub_144db7870(v2) + 128) + 64) + 24))), ((struct s_14001b020_1 *)(local_1d8)));
    v4 = (uint32_t)sub_140efa9a0(*(uint16_u *)&local_110[122]);
    local_280 = v4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = sub_144d9c140(4, v4 << 2);
        v6 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v7 = (v4 + 7) & 0xfffffff8;
        v8 = zext256_64((uint64_t)v4 - 1);
        v9 = xor256(v_shuffle64x4(v8, v8, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v10 = 0;
        do {
            v11 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
            v12 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v11, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v11, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
            v13 = xor256(v_shuffle64x4(v12, v12, 0, 2, 1, 3), v_eq32x8(v6, v6));
            v14 = ((uint128_t)v_truncsats32to16x4(extract128_256(v13, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v13));
            v15 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v14, v14, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=rw",   v10,   v5,   u128(0x3f8000003f800000, 0x3f8000003f800000),   trunc128_256(v15),   u128(0x3f8000003f800000, 0x3f8000003f800000),   extract128_256(v15, 128));
            v10 = v10 + 8;
        } while (v7 != v10);
    }
    v16 = a3->f0xc_32;
    if (v16 != 0) {
        v17 = local_288;
        v18 = (struct s_143c4a3d0_36 *)a3->f0x10_64;
        local_2c4 = 0;
        local_2c0 = 0;
        local_270 = v5;
        local_2b0 = (uint64_t)a4;
        local_268 = v17 + 144;
        local_290 = ((uint64_t)v16 << 6) + (uint64_t)v18;
        v19 = 0;
        for (;;) {
            local_260 = (uint64_t)v18;
            sub_1403b65a0(((struct s_14023da70_0 *)(local_268)), local_1c8, v18->f0x4_32);
            v20 = (struct s_143c4a3d0_37 *)local_288;
            sub_14023e330(v20->f0x93c_32, ((void *)(v20->f0x940_64)), local_1c8, *(uint32_u *)local_1c8, 0, 1, 0, 1);
            v21 = ((struct class_1463cdad0 *)(*(ptr_u *)local_1c8));
            if (v21 == NULL) break;
            v22 = (struct s_143c4a3d0_38 *)sub_1431388e0(v21, *(uint32_u *)a4);
            if (v22 == NULL) break;
            if (v22->f0x10_8 != 1) {
                v23 = (struct s_143c4a3d0_40 *)sub_140385050(v22->f0x8_32, v22->f0xc_32, __noarg, ((void *)(__noarg)));
            } else {
                v24 = v22->f0x8_32;
                if (v24 == 0) {
                    v23 = NULL;
                } else {
                    v25 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
                    v26 = v25->f0x20_32;
                    if (v26 == 0) {
                        v23 = NULL;
                    } else {
                        v27 = (void *)v25->f0x28_64;
                        v28 = v26 - 1;
                        v29 = (uint8_t)v24 & 0x7f;
                        v30 = v24 >> 7;
                        for (;;) {
                            v31 = v30 & v28;
                            v32 = ((char *)(v27)) + (uint64_t)v31 * 272;
                            v33 = *(uint128_t *)v32;
                            v34 = movemask8x16(v_eq8x16(v33, v_shuffle8x16(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v34 != 0) {
                                v35 = ((char *)(v32)) + 16;
                                v36 = (uint16_t)v34;
                                do {
                                    v37 = ctz32(v36);
                                    if (*(uint32_u *)(((char *)(v35)) + (v37 << 4)) != v24) goto continue_143c4a72b;
                                    v38 = (v31 << 4) | v37;
                                    if (v38 == -1) {
                                        v23 = NULL;
                                        goto L_b30;
                                    }
                                    local_240 = v22->f0xc_32;
                                    v23 = (struct s_143c4a3d0_40 *)sub_1403854c0(((struct s_140018d40_32 *)(((char *)(v27)) + (uint64_t)(v38 >> 4) * 272 + ((v37 & 0xf) << 4) + 20)), &local_240);
                                    goto L_b30;
                                continue_143c4a72b:
                                    v39 = (v36 - 1) & v36;
                                    v36 = v39;
                                } while (v36 != 0);
                            }
                            if (movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0)) != 0) break;
                            v30 = v31 + 1;
                        }
                        v23 = NULL;
                    }
                }
            }
        L_b30:
            if (v23 == NULL) break;
            v40 = local_2c4;
            local_2a0 = (uint64_t)v22;
            local_2b8 = (uint64_t)v23;
            if (v19 != v40) {
                v41 = (struct s_143c4a3d0_41 *)local_2c0;
                local_2a8 = v40;
                v42 = v19;
            } else {
                v43 = (v40 < 2 ? 1 : v40 >> 1) + v40;
                local_2a8 = v43;
                v41 = (struct s_143c4a3d0_41 *)sub_144d9c140(8, (v43 << 3) + (v43 << 5));
                if (v40 == 0) {
                    v42 = v40;
                } else {
                    v44 = (struct s_143c4a3d0_42 *)local_2c0;
                    local_278 = (uint64_t)v41;
                    v45 = ((char *)((void *)v44)) + (uint64_t)v40 * 40;
                    do {
                        if (v41 == NULL) goto continue_b50;
                        *(uint128_u *)v41 = 0;
                        v46 = v44->f0x4_32;
                        if (v46 != 0 && v44->f0x0_32 == 0) {
                            v41->f0x8_64 = 0;
                            v41->f0x0_32 = 0;
                            v47 = sub_144d9c140(8, ((uint64_t)v46 << 3) + ((uint64_t)v46 << 5));
                            v41->f0x8_64 = v47;
                            if (v47 == 0) {
                                __trap("bp");
                            }
                            v41->f0x0_32 = v46;
                            v48 = v44->f0x4_32;
                            if (v48 != 0) {
                                v49 = (void *)v44->f0x8_64;
                                v50 = ((uint64_t)v48 << 3) + ((uint64_t)v48 << 5);
                                v51 = (void *)v41->f0x8_64;
                                v52 = ((struct s_1409cd730_32 *)(((char *)(v49)) + 24));
                                v53 = v50;
                                do {
                                    if (v51 != NULL) {
                                        *(uint32_u *)(((char *)(v51)) + 16) = *(uint32_u *)(((char *)((void *)v52)) - 8);
                                        v54 = ((char *)(v51)) + 24;
                                        *(uint128_u *)v51 = *(uint128_u *)(((char *)((void *)v52)) - 24);
                                        *(uint128_u *)v54 = 0;
                                        sub_140c4eb90(((struct s_1409cd730_32 *)(v54)), v52);
                                    }
                                    v51 = ((char *)(v51)) + 40;
                                    v52 = ((struct s_1409cd730_32 *)(((char *)((void *)v52)) + 40));
                                    v53 = v53 - 40;
                                } while (v53 != 0);
                                v55 = 0;
                                do {
                                    v56 = ((char *)(v49)) + v55;
                                    *(uint32_u *)(((char *)(v56)) + 28) = 0;
                                    v57 = ((char *)(v56)) + 32;
                                    v58 = *(uint64_u *)v57;
                                    if (v58 != 0) {
                                        sub_144d9c130(v58);
                                    }
                                    *(uint32_u *)(((char *)(v56)) + 24) = 0;
                                    *(uint64_u *)v57 = 0;
                                    v55 = v55 + 40;
                                } while (v50 != v55);
                            }
                        }
                        v41->f0x0_64 = v44->f0x0_64;
                        v44->f0x0_64 = 0;
                        v59 = v41->f0x8_64;
                        if (v59 != 0) {
                            sub_144d9c130(v59);
                        }
                        v41->f0x8_64 = 0;
                        v41->f0x8_64 = v44->f0x8_64;
                        v44->f0x8_64 = 0;
                        v44->f0x0_32 = 0;
                        v41->f0x10_64 = v44->f0x10_64;
                        v44->f0x10_64 = 0;
                        v60 = v44->f0x18_64;
                        v41->f0x1e_64 = v44->f0x1e_64;
                        v41->f0x18_64 = v60;
                    continue_b50:
                        v44 = ((struct s_143c4a3d0_42 *)(((char *)((void *)v44)) + 40));
                        v41 = ((struct s_143c4a3d0_41 *)(((char *)((void *)v41)) + 40));
                    } while (v44 != v45);
                    v42 = local_2c4;
                    v41 = (struct s_143c4a3d0_41 *)local_278;
                    v61 = (struct s_143c4a3d0_43 *)local_2c0;
                    do {
                        v62 = (struct s_143c4a3d0_44 *)v61->f0x10_64;
                        if (v62 != NULL) {
                            v63 = (struct s_143c4a3d0_45 *)v62->f0x18_64;
                            v64 = atomic_add32((uint64_t)&v62->f0x10_32, 0xffffffff);
                            if (v64 == 1) {
                                VCALL(v62, 0)(v62, 1);
                            }
                            if (v63 != NULL) {
                                v65 = atomic_add32((uint64_t)&v63->f0x10_32, 0xffffffff);
                                if (v65 == 1) {
                                    VCALL(v63, 0)(v63, 1);
                                }
                            }
                        }
                        v66 = (void *)v61->f0x8_64;
                        v67 = v61->f0x4_32;
                        if (v67 != 0) {
                            v68 = ((uint64_t)v67 << 3) + ((uint64_t)v67 << 5);
                            v69 = 0;
                            do {
                                v70 = ((char *)(v66)) + v69;
                                *(uint32_u *)(((char *)(v70)) + 28) = 0;
                                v71 = ((char *)(v70)) + 32;
                                v72 = *(uint64_u *)v71;
                                if (v72 != 0) {
                                    sub_144d9c130(v72);
                                }
                                *(uint32_u *)(((char *)(v70)) + 24) = 0;
                                *(uint64_u *)v71 = 0;
                                v69 = v69 + 40;
                            } while (v68 != v69);
                            v66 = (void *)v61->f0x8_64;
                        }
                        v61->f0x4_32 = 0;
                        if (v66 != NULL) {
                            sub_144d9c130(((uint64_t)(v66)));
                        }
                        v61->f0x0_32 = 0;
                        v61->f0x8_64 = 0;
                        v61 = ((struct s_143c4a3d0_43 *)(((char *)((void *)v61)) + 40));
                    } while (v61 != v45);
                }
                v73 = local_2c0;
                if (v73 != 0) {
                    sub_144d9c130(v73);
                }
                v23 = (struct s_143c4a3d0_40 *)local_2b8;
                a4 = (void *)local_2b0;
            }
            local_2c4 = v42;
            v74 = ((char *)((void *)v41)) + (uint64_t)v42 * 40;
            if (v41 == NULL) {
                v75 = *(ptr_u *)(((char *)(v74)) + 16);
            } else {
                *(v256_u *)v74 = v256(0, 0, 0, 0);
                *(uint32_u *)(((char *)(v74)) + 32) = 0x404ccccd;
                *(uint16_u *)(((char *)(v74)) + 36) = 0;
                v75 = NULL;
            }
            v76 = (struct s_143c4a3d0_46 *)local_2a0;
            if (v75 != v23) {
                v77 = atomic_add32((uint64_t)&v23->f0x10_32, 1);
                v78 = (struct s_143c4a3d0_47 *)v23->f0x18_64;
                if (v78 != NULL) {
                    v79 = atomic_add32((uint64_t)&v78->f0x10_32, 1);
                }
                v80 = ((char *)(v74)) + 16;
                v81 = ((struct s_143c4a3d0_48 *)(*(ptr_u *)v80));
                if (v81 != NULL) {
                    v82 = (struct s_143c4a3d0_49 *)v81->f0x18_64;
                    v83 = atomic_add32((uint64_t)&v81->f0x10_32, 0xffffffff);
                    if (v83 == 1) {
                        VCALL(v81, 0)(v81, 1);
                        v23 = (struct s_143c4a3d0_40 *)local_2b8;
                    }
                    if (v82 != NULL) {
                        v84 = atomic_add32((uint64_t)&v82->f0x10_32, 0xffffffff);
                        if (v84 == 1) {
                            VCALL(v82, 0)(v82, 1);
                            v23 = (struct s_143c4a3d0_40 *)local_2b8;
                        }
                    }
                }
                *(ptr_u *)v80 = v23;
            }
            v85 = v76->f0x8_32;
            v86 = v76->f0xc_32;
            local_2c0 = (uint64_t)v41;
            *(uint32_u *)(((char *)(v74)) + 24) = v86;
            *(uint32_u *)(((char *)(v74)) + 28) = v85;
            *(uint8_t *)(((char *)(v74)) + 36) = 0;
            v87 = ((char *)(v74)) + 4;
            v88 = *(uint32_u *)v87;
            if (v88 != *(uint32_u *)v74) {
                v89 = v88;
                v90 = *(ptr_u *)(((char *)(v74)) + 8);
            } else {
                v91 = (v88 < 2 ? 1 : v88 >> 1) + v88;
                v90 = (void *)sub_144d9c140(8, ((uint64_t)v91 << 3) + ((uint64_t)v91 << 5));
                v92 = *(uint32_u *)v87;
                if (v92 != 0) {
                    v93 = *(ptr_u *)(((char *)(v74)) + 8);
                    v94 = ((uint64_t)v92 << 3) + ((uint64_t)v92 << 5);
                    v95 = v90;
                    v96 = ((struct s_1409cd730_32 *)(((char *)(v93)) + 24));
                    v97 = v94;
                    do {
                        if (v95 != NULL) {
                            *(uint32_u *)(((char *)(v95)) + 16) = *(uint32_u *)(((char *)((void *)v96)) - 8);
                            v98 = ((char *)(v95)) + 24;
                            *(uint128_u *)v95 = *(uint128_u *)(((char *)((void *)v96)) - 24);
                            *(uint128_u *)v98 = 0;
                            sub_140c4eb90(((struct s_1409cd730_32 *)(v98)), v96);
                        }
                        v95 = ((char *)(v95)) + 40;
                        v96 = ((struct s_1409cd730_32 *)(((char *)((void *)v96)) + 40));
                        v97 = v97 - 40;
                    } while (v97 != 0);
                    v76 = (struct s_143c4a3d0_46 *)local_2a0;
                    v99 = 0;
                    do {
                        v100 = ((char *)(v93)) + v99;
                        *(uint32_u *)(((char *)(v100)) + 28) = 0;
                        v101 = ((char *)(v100)) + 32;
                        v102 = *(uint64_u *)v101;
                        if (v102 != 0) {
                            sub_144d9c130(v102);
                        }
                        *(uint32_u *)(((char *)(v100)) + 24) = 0;
                        *(uint64_u *)v101 = 0;
                        v99 = v99 + 40;
                    } while (v94 != v99);
                }
                v103 = ((char *)(v74)) + 8;
                v104 = *(uint64_u *)v103;
                if (v104 != 0) {
                    sub_144d9c130(v104);
                }
                *(ptr_u *)v103 = v90;
                *(uint32_u *)v74 = v91;
                v89 = *(uint32_u *)v87;
                v23 = (struct s_143c4a3d0_40 *)local_2b8;
                a4 = (void *)local_2b0;
            }
            *(uint32_u *)v87 = v89 + 1;
            v105 = ((char *)(v90)) + (uint64_t)(uint32_t)v89 * 40;
            if (v90 != NULL) {
                *(uint64_u *)v105 = 0x3f80000000000000;
                *(uint64_u *)(((char *)(v105)) + 8) = 0xbf80000041f00000;
                *(uint32_u *)(((char *)(v105)) + 16) = 0;
                *(uint128_u *)(((char *)(v105)) + 24) = 0;
            }
            v106 = v76->f0x14_f32;
            v107 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v23, 4))(v23));
            v5 = local_270;
            v108 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v107) & (uint128_t)as_u32(v106 / v107);
            *(uint32_u *)v105 = v108;
            *(uint32_u *)(((char *)(v105)) + 4) = v108;
            *(uint32_u *)(((char *)(v105)) + 8) = 0x41f00000;
            v109 = ((char *)(v105)) + 28;
            v110 = *(uint32_u *)v109;
            v111 = ((char *)(v105)) + 24;
            if (v110 != *(uint32_u *)v111) {
                v112 = v110;
                v113 = *(ptr_u *)(((char *)(v105)) + 32);
                v114 = local_2a8;
                v115 = (void *)local_290;
            } else {
                v116 = (v110 < 2 ? 1 : v110 >> 1) + v110;
                v113 = (void *)sub_144d9c140(4, (uint64_t)v116 << 2);
                v117 = *(uint32_u *)v109;
                v114 = local_2a8;
                if (v117 != 0) {
                    memcpy(v113, ((void *)(*(uint64_u *)(((char *)(v105)) + 32))), (uint64_t)v117 << 2);
                }
                v118 = ((char *)(v105)) + 32;
                v119 = *(uint64_u *)v118;
                if (v119 != 0) {
                    sub_144d9c130(v119);
                }
                *(ptr_u *)v118 = v113;
                *(uint32_u *)v111 = v116;
                v112 = *(uint32_u *)v109;
                v115 = (void *)local_290;
            }
            *(uint32_u *)v109 = v112 + 1;
            if (v113 != NULL) {
                *(uint32_u *)(((char *)(v113)) + ((uint64_t)(uint32_t)v112 << 2)) = 0xe4df46d5;
            }
            v120 = local_2c4;
            v121 = (void *)local_260;
            local_2c4 = v114;
            v18 = ((struct s_140001550_33 *)(((char *)(v121)) + 64));
            v19 = v120 + 1;
            if (v18 == v115) goto L_b115;
        }
        *(uint64_u *)local_298 = 0;
        goto L_b124;
    }
    local_2c0 = 0;
    v19 = 0;
L_b115:
    *(ptr_u *)local_1c8 = local_110;
    *(uint64_u *)&local_1b1[113] = 0;
    *(uint32_u *)&local_1b1[121] = 0;
    *(uint64_u *)&local_1b1[129] = 0;
    *(uint32_u *)&local_1b1[137] = 0;
    *(uint8_t *)&local_1b1[145] = 0;
    *(uint64_u *)&local_1b1[153] = 0;
    *(v256_u *)&local_1b1[65] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1b1[77] = v256(0, 0, 0, 0);
    sub_1448285e0(((struct s_1401457e0_40 *)(&local_240)));
    v122 = *(uint64_u *)&local_231[73];
    if (v122 != 0) {
        ((fn_t)v122)((uint64_t)local_1b1 & 0xfffffffffffffff0, (uint64_t)local_231 & 0xfffffffffffffff0);
    }
    v123 = *(uint64_u *)&local_231[81];
    *(uint64_u *)&local_1b1[65] = *(uint64_u *)&local_231[65];
    *(uint64_u *)&local_1b1[73] = v122;
    *(uint64_u *)&local_1b1[81] = v123;
    if (v123 != 0) {
        ((fn_t)v123)((uint64_t)local_231 & 0xfffffffffffffff0);
    }
    v124 = local_2c0;
    *(ptr_u *)&local_1b1[89] = (void *)&g_14ab6cf90;
    v125 = local_280;
    *(uint64_u *)&local_1b1[97] = v5;
    *(uint32_u *)&local_1b1[105] = v125;
    *(uint64_u *)&local_1b1[113] = v124;
    *(uint32_u *)&local_1b1[121] = v19;
    *(uint8_t *)&local_1b1[145] = 0;
    v126 = (struct s_143c4a3d0_50 *)sub_14482b620(((struct s_14482b620_0 *)(local_1c8)));
    *(ptr_u *)local_298 = v126;
    if (v126 != NULL) {
        v127 = atomic_add32((uint64_t)&v126->f0x10_32, 1);
        v128 = (struct s_143c4a3d0_51 *)v126->f0x18_64;
        if (v128 != NULL) {
            v129 = atomic_add32((uint64_t)&v128->f0x10_32, 1);
        }
    }
    v130 = *(uint64_u *)&local_1b1[81];
    if (v130 != 0) {
        ((fn_t)v130)((uint64_t)local_1b1 & 0xfffffffffffffff0);
    }
L_b124:
    if (v19 != 0) {
        v131 = (struct s_143c4a3d0_52 *)local_2c0;
        v132 = ((char *)((void *)v131)) + (uint64_t)v19 * 40;
        do {
            v133 = (struct s_143c4a3d0_53 *)v131->f0x10_64;
            if (v133 != NULL) {
                v134 = (struct s_143c4a3d0_54 *)v133->f0x18_64;
                v135 = atomic_add32((uint64_t)&v133->f0x10_32, 0xffffffff);
                if (v135 == 1) {
                    VCALL(v133, 0)(v133, 1);
                }
                if (v134 != NULL) {
                    v136 = atomic_add32((uint64_t)&v134->f0x10_32, 0xffffffff);
                    if (v136 == 1) {
                        VCALL(v134, 0)(v134, 1);
                    }
                }
            }
            v137 = (void *)v131->f0x8_64;
            v138 = v131->f0x4_32;
            if (v138 != 0) {
                v139 = ((uint64_t)v138 << 3) + ((uint64_t)v138 << 5);
                v140 = 0;
                do {
                    v141 = ((char *)(v137)) + v140;
                    *(uint32_u *)(((char *)(v141)) + 28) = 0;
                    v142 = ((char *)(v141)) + 32;
                    v143 = *(uint64_u *)v142;
                    if (v143 != 0) {
                        sub_144d9c130(v143);
                    }
                    *(uint32_u *)(((char *)(v141)) + 24) = 0;
                    *(uint64_u *)v142 = 0;
                    v140 = v140 + 40;
                } while (v139 != v140);
                v137 = (void *)v131->f0x8_64;
            }
            v131->f0x4_32 = 0;
            if (v137 != NULL) {
                sub_144d9c130(((uint64_t)(v137)));
            }
            v131->f0x0_32 = 0;
            v131->f0x8_64 = 0;
            v131 = ((struct s_143c4a3d0_52 *)(((char *)((void *)v131)) + 40));
        } while (v131 != v132);
    }
    v144 = local_2c0;
    if (v144 != 0) {
        sub_144d9c130(v144);
    }
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    ((struct class_146209118 *)((struct class_146209118 *)local_110))->dtor_3();
    v145 = *(ptr_u *)&local_258[8];
    v146 = *(uint32_u *)&local_258[4];
    if (v146 != 0) {
        v147 = (uint64_t)v146 << 3;
        v148 = 0;
        do {
            v149 = *(ptr_u *)(((char *)(v145)) + v148);
            if (v149 != NULL) {
                VCALL(v149, 2)(v149, 1);
            }
            v148 = v148 + 8;
        } while (v147 != v148);
    }
    if (v145 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v145)));
    return;
}
