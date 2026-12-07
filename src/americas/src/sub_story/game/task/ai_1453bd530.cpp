#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453bd530.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/physics/physics_1400c3d00.h"
#include "americas/src/sub_story/game/physics/physics_140771450.h"
#include "americas/src/sub_story/game/physics/physics_1407716e0.h"
#include "americas/src/sub_story/game/audio/audio_140b27800.h"
#include "americas/src/sub_story/game/network/network_1416670a0.h"
#include "americas/src/sub_story/game/task/ai_143bb9ce0.h"
#include "americas/src/sub_story/game/system/system_144daa200.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/network/network_1453bdff0.h"
#include "americas/src/sub_story/game/peds/peds_145ef7b40.h"

void sub_1453bd530(struct s_1453bd530_0 *a1, struct s_1453bd530_1 *a2, struct s_1453bd530_2 *a3)
{
    uint64_t v1, v9, v18, v23, v24, v26, v27, v31, v32, v36, v40, v45, v50, v51, v61, v66, v67, v82, v87,
        v88, v89, v90, v95, v98, v102;
    uint32_t v2, v10, v11, v12, v13, v14, v15, v16, v17, v33, v39, v56, v57, v72, v73, v74, v75, v76,
        v77, v78, v79, v80, v81, v101, v106, v107, v108, v111, v112, v113;
    void *v3, *v19, *v20, *v38, *v52, *v53, *v55, *v68, *v69, *v71, *v83, *v84, *v100, *v103;
    struct s_1453bdff0_0 *v4, *v25, *v43, *v59;
    uint128_t v5, v6, v7, v8, v35, v46, v47, v48, v49, v62, v63, v64, v65, v97;
    uint16_t v21, v22, v44, v60, v85, v86;
    struct s_1453bd530_32 *v28, *v91;
    uint8_t v29, v30, v92, v93, v94;
    bool v34, v96, v105, v110;
    struct s_1453bd530_33 *v37;
    struct s_1453bd530_34 *v41;
    float v42, v58, v104, v109;
    struct s_1453bd530_1 *v54, *v70;
    struct s_1453bd530_35 *v99;
    uint64_t local_208;
    uint64_t local_200;
    uint32_t local_1f4;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint8_t local_1b8[64];
    uint8_t local_178[24];
    uint8_t local_160[40];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    if (a1->f0xb0_16 == 0) {
        return;
    }
    v1 = ((uint64_t)(((struct class_146636ac0 *)((struct class_146636ac0 *)a1))->vf24()));
    a2->f0x40_64 = (uint64_t)a1 + 80;
    local_200 = (uint64_t)&a2->f0x4_32;
    if (a2->f0x4_32 != 0) {
        *(uint32_u *)local_200 = 0;
    }
    a2->f0x8_64 = 0;
    v2 = a2->f0x1c_32;
    local_1f0 = (uint64_t)&a2->f0x1c_32;
    if (v2 != 0) {
        *(uint32_u *)local_1f0 = 0;
    }
    a2->f0x20_64 = 0;
    local_208 = (uint64_t)&a2->f0x18_32;
    v3 = (void *)a1->f0xa8_64;
    *(uint16_u *)local_1b8 = 0;
    v4 = (struct s_1453bdff0_0 *)a2->f0x30_64;
    v5 = *(uint128_u *)(((char *)(v3)) + 32);
    v6 = v_shuffle32x4(v5, v5, 0, 1, 2, 0);
    v7 = *(uint128_u *)(((char *)(v3)) + 48);
    v8 = v_shuffle32x4(v7, v7, 0, 1, 2, 0);
    local_98 = v8;
    local_88 = v6;
    v9 = sub_1407716e0(&local_88, &local_98, v4);
    local_1c8 = (uint64_t)a1;
    local_1e8 = v1;
    if ((uint8_t)v9 == 0) {
        local_1d0 = (uint64_t)&a3->f0x4_32;
    } else {
        local_a8 = v6;
        if ((uint8_t)sub_1453bdff0(v4, &local_a8) != 0) {
            local_b8 = v8;
            if ((uint8_t)sub_1453bdff0(v4, &local_b8) != 0) {
                sub_145ef7b40(((struct s_1406668d0_32 *)(local_208)), local_1b8);
                v10 = *(uint32_u *)local_200;
                goto L_b7;
            }
        }
        if (a2->f0x0_32 == 0) {
            __trap("bp");
        }
        *(uint16_u *)a2->f0x10_64 = 0;
        v11 = a2->f0xc_32;
        v12 = a2->f0x0_32;
        v13 = a2->f0x4_32 + 1;
        a2->f0xc_32 = v11 + (uint64_t)-(v11 + 1 >= v12 ? v12 : 0) + 1;
        a2->f0x4_32 = v13;
        v10 = v13;
    L_b7:
        local_1d0 = (uint64_t)&a3->f0x4_32;
        if (v10 != 0) {
            local_1d8 = (uint64_t)&a2->f0xc_32;
            *(ptr_u *)&local_1b8[48] = ((char *)((void *)a2)) + 36;
            *(ptr_u *)&local_1b8[56] = ((char *)((void *)a2)) + 16;
            *(ptr_u *)&local_178[16] = ((char *)((void *)a3)) + 8;
            while (a3->f0x4_32 != a3->f0x0_32) {
                v14 = a2->f0x8_32;
                v15 = a2->f0x0_32;
                v16 = v14 + 1;
                v17 = *(uint16_u *)(a2->f0x10_64 + ((uint64_t)v14 << 1));
                a2->f0x8_32 = v16 - (v16 < v15 ? 0 : v15);
                a2->f0x4_32 = v10 - 1;
                v18 = v17 << 6;
                v19 = (void *)a1->f0xa8_64;
                local_1c0 = v18;
                v20 = ((char *)(v19)) + v18;
                v21 = f32_to_i32_trunc(*(float_u *)(((char *)(v20)) + 28));
                local_1e0 = (uint64_t)v19;
                v22 = f32_to_i32_trunc(*(float_u *)(((char *)(v20)) + 12));
                if (v22 < v21) {
                    v23 = (uint64_t)((uint32_t)v22 << 5) * 5;
                    v24 = v22;
                    while (a3->f0x4_32 != a3->f0x0_32) {
                        v25 = (struct s_1453bdff0_0 *)a2->f0x30_64;
                        v26 = *(uint64_u *)v1 + v23;
                        *(uint128_t *)local_178 = *(uint128_u *)(v26 + 56);
                        if ((uint8_t)sub_1453bdff0(v25, local_178) == 0) goto continue_b14;
                        v27 = a2->f0x40_64;
                        *(uint64_u *)local_1b8 = v26;
                        *(uint128_u *)&local_1b8[8] = *(uint128_u *)(((char *)((void *)a2)) + 72);
                        *(uint8_t *)&local_1b8[24] = *(uint8_t *)&local_1b8[24] & 0xfe;
                        *(uint64_u *)&local_1b8[32] = v27;
                        *(uint16_u *)&local_1b8[40] = v24;
                        v28 = (struct s_1453bd530_32 *)a2->f0x38_64;
                        v29 = v28->f0x28_8;
                        v30 = v29;
                        if ((v29 & 1) == 0) {
                            v31 = 0;
                        } else {
                            v31 = ((fn_t)*(uint64_u *)v28->f0x0_64)(local_1b8, local_178);
                            v28 = (struct s_1453bd530_32 *)a2->f0x38_64;
                            v30 = v28->f0x28_8;
                            v18 = __clobbered_r9;
                        }
                        if ((v30 & 4) != 0) {
                            local_1f4 = v31;
                            v32 = sub_143bbfad0(((struct s_140004ce0_1 *)(*(uint64_u *)(v28->f0x10_64 + 16))), *(uint16_u *)&local_1b8[40], __noarg, v18);
                            v33 = local_1f4;
                            local_1f4 = ((uint64_t)v33 & 0xffffffffffffff00) | ((uint8_t)v33 | (uint8_t)v32);
                            v31 = local_1f4;
                            v18 = __clobbered_r9;
                        }
                        if ((v30 & 8) != 0) {
                            v34 = ((uint8_t)v31 | (uint8_t)sub_143bbe5f0(((struct s_140001550_33 *)(v28->f0x18_64)), ((struct s_14006dc20_33 *)(local_1b8)))) == 0;
                            v18 = __clobbered_r9;
                        } else {
                            v34 = (uint8_t)v31 == 0;
                        }
                        v1 = local_1e8;
                        if (v34) goto continue_b14;
                        *(uint64_u *)local_160 = v26;
                        v35 = *(uint128_u *)&a2->f0x40_64;
                        *(uint128_u *)&local_160[8] = v_shuffle32x4(v35, v35, 2, 3, 0, 1);
                        *(uint8_t *)&local_160[24] = 0;
                        *(uint64_u *)&local_160[32] = 0;
                        sub_140771450(((struct s_140771450_0 *)(local_1b8)), ((struct s_1406afb50_1 *)(local_160)));
                        v36 = sub_144eae720(((struct s_1400854e0_0 *)(local_1b8)));
                        if (v36 == 0) {
                            v18 = __clobbered_r9;
                            goto continue_b14;
                        }
                        v37 = ((struct s_140b27800_39 *)(*(ptr_u *)v36));
                        if (v37 == NULL) {
                            v18 = __clobbered_r9;
                            goto continue_b14;
                        }
                        if (v37->f0x18_32 == -1 || (v37->f0x1c_32 == -1 && v37->f0x10_64 == -1)) {
                            if (v37->f0x28_32 == -1) {
                                v18 = __clobbered_r9;
                                goto continue_b14;
                            }
                            if (v37->f0x2c_32 == -1 && v37->f0x20_64 == -1) {
                                v18 = __clobbered_r9;
                                goto continue_b14;
                            }
                        }
                        v38 = (void *)local_1d0;
                        v39 = *(uint32_u *)v38;
                        *(uint32_u *)v38 = v39 + 1;
                        v40 = *(uint64_u *)&local_178[16] + (uint64_t)v39 * 40;
                        *(uint64_u *)(v40 + 32) = *(uint64_u *)&local_1b8[32];
                        *(v256_u *)v40 = *(v256_u *)local_1b8;
                        v18 = __clobbered_r9;
                    continue_b14:
                        v24 = v24 + 1;
                        if (v21 == v24) break;
                        v23 = v23 + 160;
                    }
                }
                v41 = (struct s_1453bd530_34 *)(local_1e0 + local_1c0);
                a1 = (struct s_1453bd530_0 *)local_1c8;
                v42 = v41->f0x2c_f32;
                if (v42 != -1.0f) {
                    v43 = (struct s_1453bdff0_0 *)a2->f0x30_64;
                    v44 = f32_to_i32_trunc(v42);
                    v45 = a1->f0xa8_64 + ((uint32_t)v44 << 6);
                    v46 = *(uint128_u *)(v45 + 32);
                    v47 = v_shuffle32x4(v46, v46, 0, 1, 2, 0);
                    v48 = *(uint128_u *)(v45 + 48);
                    v49 = v_shuffle32x4(v48, v48, 0, 1, 2, 0);
                    local_d8 = v49;
                    local_c8 = v47;
                    if ((uint8_t)sub_1407716e0(&local_c8, &local_d8, v43) != 0) {
                        local_1e0 = (uint64_t)v41;
                        local_e8 = v47;
                        if ((uint8_t)sub_1453bdff0(v43, &local_e8) != 0) {
                            local_f8 = v49;
                            if ((uint8_t)sub_1453bdff0(v43, &local_f8) == 0) {
                                v50 = (uint64_t)&a2->f0x4_32;
                                v51 = (uint64_t)a2;
                                v52 = *(ptr_u *)&local_1b8[56];
                                v53 = (void *)local_1d8;
                                v54 = a2;
                                v55 = (void *)local_200;
                            } else {
                                v50 = (uint64_t)&a2->f0x1c_32;
                                v51 = (uint64_t)&a2->f0x18_32;
                                v52 = ((char *)((void *)a2)) + 40;
                                v53 = *(ptr_u *)&local_1b8[48];
                                v54 = (struct s_1453bd530_1 *)local_208;
                                v55 = (void *)local_1f0;
                            }
                        } else {
                            v50 = (uint64_t)&a2->f0x4_32;
                            v51 = (uint64_t)a2;
                            v52 = *(ptr_u *)&local_1b8[56];
                            v53 = (void *)local_1d8;
                            v54 = a2;
                            v55 = (void *)local_200;
                        }
                        if (*(uint32_u *)v50 == *(uint32_u *)v51) {
                            __trap("bp");
                        }
                        *(uint16_u *)(*(uint64_u *)v52 + ((uint64_t)*(uint32_u *)v53 << 1)) = v44;
                        v56 = *(uint32_u *)v53;
                        v57 = v54->f0x0_32;
                        *(uint32_u *)v53 = v56 + (uint64_t)-(v56 + 1 < v57 ? 0 : v57) + 1;
                        *(uint32_u *)v55 = *(uint32_u *)v55 + 1;
                        v41 = (struct s_1453bd530_34 *)local_1e0;
                    }
                }
                v58 = v41->f0x3c_f32;
                if (v58 == -1.0f) goto continue_b36;
                v59 = (struct s_1453bdff0_0 *)a2->f0x30_64;
                v60 = f32_to_i32_trunc(v58);
                v61 = a1->f0xa8_64 + ((uint32_t)v60 << 6);
                v62 = *(uint128_u *)(v61 + 32);
                v63 = v_shuffle32x4(v62, v62, 0, 1, 2, 0);
                v64 = *(uint128_u *)(v61 + 48);
                v65 = v_shuffle32x4(v64, v64, 0, 1, 2, 0);
                local_118 = v65;
                local_108 = v63;
                if ((uint8_t)sub_1407716e0(&local_108, &local_118, v59) == 0) goto continue_b36;
                local_128 = v63;
                if ((uint8_t)sub_1453bdff0(v59, &local_128) != 0) {
                    local_138 = v65;
                    if ((uint8_t)sub_1453bdff0(v59, &local_138) == 0) {
                        v66 = (uint64_t)&a2->f0x4_32;
                        v67 = (uint64_t)a2;
                        v68 = *(ptr_u *)&local_1b8[56];
                        v69 = (void *)local_1d8;
                        v70 = a2;
                        v71 = (void *)local_200;
                    } else {
                        v66 = (uint64_t)&a2->f0x1c_32;
                        v67 = (uint64_t)&a2->f0x18_32;
                        v68 = ((char *)((void *)a2)) + 40;
                        v69 = *(ptr_u *)&local_1b8[48];
                        v70 = (struct s_1453bd530_1 *)local_208;
                        v71 = (void *)local_1f0;
                    }
                } else {
                    v66 = (uint64_t)&a2->f0x4_32;
                    v67 = (uint64_t)a2;
                    v68 = *(ptr_u *)&local_1b8[56];
                    v69 = (void *)local_1d8;
                    v70 = a2;
                    v71 = (void *)local_200;
                }
                if (*(uint32_u *)v66 == *(uint32_u *)v67) {
                    __trap("bp");
                }
                a1 = (struct s_1453bd530_0 *)local_1c8;
                *(uint16_u *)(*(uint64_u *)v68 + ((uint64_t)*(uint32_u *)v69 << 1)) = v60;
                v72 = *(uint32_u *)v69;
                v73 = v70->f0x0_32;
                *(uint32_u *)v69 = v72 + (uint64_t)-(v72 + 1 < v73 ? 0 : v73) + 1;
                *(uint32_u *)v71 = *(uint32_u *)v71 + 1;
            continue_b36:
                v1 = local_1e8;
                v74 = *(uint32_u *)local_200;
                if (v74 == 0) break;
                v10 = v74;
            }
        }
    }
    v75 = *(uint32_u *)local_1f0;
    if (v75 == 0) {
        a2->f0x40_64 = 0;
        return;
    }
    local_1e0 = (uint64_t)a3 + 8;
    v76 = v75;
    do {
        if (a3->f0x4_32 == a3->f0x0_32) break;
        v77 = a2->f0x20_32;
        v78 = a2->f0x18_32;
        v79 = *(uint16_u *)(a2->f0x28_64 + ((uint64_t)v77 << 1));
        v80 = v77 + 1;
        v81 = v76 - 1;
        a2->f0x20_32 = v80 - (v80 < v78 ? 0 : v78);
        a2->f0x1c_32 = v81;
        v82 = v79 << 6;
        v83 = (void *)a1->f0xa8_64;
        v84 = ((char *)(v83)) + v82;
        v85 = f32_to_i32_trunc(*(float_u *)(((char *)(v84)) + 12));
        v86 = f32_to_i32_trunc(*(float_u *)(((char *)(v84)) + 28));
        if (v85 >= v86) {
            v76 = v81;
        } else {
            local_1c0 = (uint64_t)v83;
            local_1d8 = v82;
            local_200 = v86;
            v87 = (uint64_t)((uint32_t)v85 << 5) * 5;
            v88 = v85;
            while (a3->f0x4_32 != a3->f0x0_32) {
                v89 = a2->f0x40_64;
                v90 = *(uint64_u *)v1 + v87;
                *(uint64_u *)local_1b8 = v90;
                *(uint128_u *)&local_1b8[8] = *(uint128_u *)(((char *)((void *)a2)) + 72);
                *(uint8_t *)&local_1b8[24] = *(uint8_t *)&local_1b8[24] & 0xfe;
                *(uint64_u *)&local_1b8[32] = v89;
                *(uint16_u *)&local_1b8[40] = v88;
                v91 = (struct s_1453bd530_32 *)a2->f0x38_64;
                v92 = v91->f0x28_8;
                v93 = v92;
                if ((v92 & 1) == 0) {
                    v94 = 0;
                } else {
                    v95 = ((fn_t)*(uint64_u *)v91->f0x0_64)(local_1b8);
                    v91 = (struct s_1453bd530_32 *)a2->f0x38_64;
                    v93 = v91->f0x28_8;
                    v82 = __clobbered_r9;
                    v94 = v95;
                }
                if ((v93 & 4) != 0) {
                    v94 = v94 | (uint8_t)sub_143bbfad0(((struct s_140004ce0_1 *)(*(uint64_u *)(v91->f0x10_64 + 16))), *(uint16_u *)&local_1b8[40], __noarg, v82);
                    v82 = __clobbered_r9;
                }
                if ((v93 & 8) != 0) {
                    v96 = (v94 | (uint8_t)sub_143bbe5f0(((struct s_140001550_33 *)(v91->f0x18_64)), ((struct s_14006dc20_33 *)(local_1b8)))) == 0;
                    v82 = __clobbered_r9;
                } else {
                    v96 = v94 == 0;
                }
                v1 = local_1e8;
                if (v96) goto continue_b67;
                *(uint64_u *)local_160 = v90;
                v97 = *(uint128_u *)&a2->f0x40_64;
                *(uint128_u *)&local_160[8] = v_shuffle32x4(v97, v97, 2, 3, 0, 1);
                *(uint8_t *)&local_160[24] = 0;
                *(uint64_u *)&local_160[32] = 0;
                sub_140771450(((struct s_140771450_0 *)(local_1b8)), ((struct s_1406afb50_1 *)(local_160)));
                v98 = sub_144eae720(((struct s_1400854e0_0 *)(local_1b8)));
                if (v98 == 0) {
                    v82 = __clobbered_r9;
                    goto continue_b67;
                }
                v99 = ((struct s_140b27800_39 *)(*(ptr_u *)v98));
                if (v99 == NULL) {
                    v82 = __clobbered_r9;
                    goto continue_b67;
                }
                if (v99->f0x18_32 == -1 || (v99->f0x1c_32 == -1 && v99->f0x10_64 == -1)) {
                    if (v99->f0x28_32 == -1) {
                        v82 = __clobbered_r9;
                        goto continue_b67;
                    }
                    if (v99->f0x2c_32 == -1 && v99->f0x20_64 == -1) {
                        v82 = __clobbered_r9;
                        goto continue_b67;
                    }
                }
                v100 = (void *)local_1d0;
                v101 = *(uint32_u *)v100;
                *(uint32_u *)v100 = v101 + 1;
                v102 = local_1e0 + (uint64_t)v101 * 40;
                *(uint64_u *)(v102 + 32) = *(uint64_u *)&local_1b8[32];
                *(v256_u *)v102 = *(v256_u *)local_1b8;
                v82 = __clobbered_r9;
            continue_b67:
                v88 = v88 + 1;
                if (local_200 == v88) break;
                v87 = v87 + 160;
            }
            v83 = (void *)local_1c0;
            v82 = local_1d8;
            v76 = *(uint32_u *)local_1f0;
            a1 = (struct s_1453bd530_0 *)local_1c8;
        }
        v103 = ((char *)(v83)) + v82;
        v104 = *(float_u *)(((char *)(v103)) + 44);
        v105 = f32_unordered(v104, -1.0f);
        if (f32_lessgreater(v104, -1.0f) || v105) {
            if (v76 == *(uint32_u *)local_208) {
                __trap("bp");
            }
            *(uint16_u *)(a2->f0x28_64 + ((uint64_t)a2->f0x24_32 << 1)) = f32_to_i32_trunc(v104);
            v106 = a2->f0x24_32;
            v107 = a2->f0x18_32;
            v108 = a2->f0x1c_32 + 1;
            a2->f0x24_32 = v106 + (uint64_t)-(v106 + 1 < v107 ? 0 : v107) + 1;
            a2->f0x1c_32 = v108;
            v76 = v108;
        }
        v109 = *(float_u *)(((char *)(v103)) + 60);
        v110 = f32_unordered(v109, -1.0f);
        if (!f32_lessgreater(v109, -1.0f) && !v110) continue;
        if (v76 == *(uint32_u *)local_208) {
            __trap("bp");
        }
        *(uint16_u *)(a2->f0x28_64 + ((uint64_t)a2->f0x24_32 << 1)) = f32_to_i32_trunc(v109);
        v111 = a2->f0x24_32;
        v112 = a2->f0x18_32;
        v113 = a2->f0x1c_32 + 1;
        a2->f0x24_32 = v111 + (uint64_t)-(v111 + 1 < v112 ? 0 : v112) + 1;
        a2->f0x1c_32 = v113;
        v76 = v113;
    } while (v76 != 0);
    a2->f0x40_64 = 0;
    return;
}
