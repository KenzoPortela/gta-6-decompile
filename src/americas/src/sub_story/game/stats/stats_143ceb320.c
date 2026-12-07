#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143ceb320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140065fd0.h"
#include "americas/src/sub_story/game/physics/physics_140066080.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/peds/peds_140a03fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b7b6b0.h"
#include "americas/src/sub_story/game/task/ai_140bccb60.h"
#include "americas/src/sub_story/game/peds/peds_140c18c80.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a4c00.h"
#include "americas/src/sub_story/game/system/system_141663aa0.h"
#include "americas/src/sub_story/game/system/system_1418343c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ce10.h"
#include "americas/src/sub_story/game/streaming/streaming_14192df70.h"
#include "americas/src/sub_story/game/peds/peds_14208e170.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/script/script_1453c7f30.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143ceb320(void)
{
    uint32_t v1, v6, v8, v9, v18, v20, v24, v25, v26, v27, v29, v32, v34, v40, v43, v46, v49, v50, v51,
        v52, v53, v54, v56, v60, v61, v62, v64, v65, v66, v67, v71, v72, v73, v75, v77;
    uint64_t v2, v3, v4, v12, v14, v16, v19, v21, v22, v35, v36, v37, v38, v39, v57, v63, v69, v70;
    void *v5, *v13, *v17, *v23, *v33, *v41, *v42, *v44, *v45, *v47;
    struct s_143ceb320_34 *v7;
    struct s_143ceb320_35 *v10;
    struct s_143ceb320_33 *v11;
    struct s_14192d780_1 *v15;
    struct s_143ceb320_40 *v28;
    struct s_143ceb320_41 *v30;
    struct s_143ceb320_42 *v31;
    struct s_143ceb320_49 *v48;
    bool v55, v68;
    struct s_143ceb320_52 *v58;
    uint128_t v59;
    struct s_143ceb320_37 *v74;
    struct s_143ceb320_38 *v76;
    uint8_t local_78[32];
    uint32_t local_58;
    uint8_t local_50[16];

    if (*(uint32_u *)&g_1492defd4 != 0) {
        v1 = 0;
        do {
            v2 = v1;
            v3 = v2 * 48;
            v4 = *(uint64_u *)&g_1492defd8 + v3;
            v5 = (void *)(v4 + 16);
            v6 = *(uint32_u *)v4;
            if ((uint8_t)sub_1413a4ce0(v5) == 0) {
                v7 = *(ptr_u *)&g_14aad45a0;
                v8 = *(uint32_u *)(v4 + 4);
                v9 = *(uint32_u *)(v4 + 8);
                v10 = (struct s_143ceb320_35 *)sub_141663b90(v7->f0x8_64, v7->f0x10_16, v6);
                if (v10 == NULL) {
                    sub_14192df70(v5, &g_146540b98);
                } else if ((v10->f0x2d_8 & 1) != 0) {
                    local_58 = -(int32_t)(v10->f0x8_64 == 0) | v6;
                    sub_140644b10(local_78, 2);
                    sub_143cebb00(v8, v9, v6);
                    sub_14192df70(v5, &local_58);
                    sub_140644920(local_78);
                }
            } else {
                v11 = *(ptr_u *)&g_14aad45a0;
                sub_1418343c0(v11->f0x8_64, v11->f0x10_16, v6);
            }
            if (*(uint32_u *)(v4 + 20) != 0) {
                if ((uint8_t)sub_1413a4ce0(v5) == 0) {
                    v1 = v1 + 1;
                    continue;
                }
            }
            v12 = *(uint32_u *)&g_1492defd4;
            v13 = *(ptr_u *)&g_1492defd8;
            if ((uint64_t)v13 + v3 + 48 != v12 * 48 + (uint64_t)v13) {
                v14 = (v2 << 4) + (v2 << 5);
                v15 = v13 + v14 + 64;
                v16 = (v12 << 4) + (v12 << 5) - v14 - 48;
                do {
                    v17 = (void *)v15 - 48;
                    *(uint32_u *)((void *)v15 - 56) = *(uint32_u *)((void *)v15 - 8);
                    *(uint64_u *)((void *)v15 - 64) = *(uint64_u *)((void *)v15 - 16);
                    sub_140d957a0(v17);
                    sub_14192d780(v17, v15);
                    v15 = (void *)v15 + 48;
                    v16 = v16 - 48;
                } while (v16 != 0);
                v12 = *(uint32_u *)&g_1492defd4;
                v13 = *(ptr_u *)&g_1492defd8;
            }
            v18 = (uint32_t)v12 - 1;
            *(uint32_u *)&g_1492defd4 = v18;
            sub_140d95680(v13 + (uint64_t)v18 * 48 + 16);
        } while (v1 < *(uint32_u *)&g_1492defd4);
    }
    if (*(uint32_u *)&g_1492df2e4 == 0) {
        return;
    }
    v19 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
    *(uint64_u *)&local_50[8] = v19 + 5240;
    *(uint64_u *)&local_78[8] = v19 + 5232;
    *(uint64_u *)&local_78[16] = v19 + 5208;
    v20 = 0;
    do {
        v21 = (uint64_t)v20 * 56;
        v22 = *(uint64_u *)&g_1492df2e8 + v21;
        v23 = (void *)(v22 + 24);
        if ((uint8_t)sub_1413a4ce0(v23) == 0) {
            v24 = *(uint32_u *)(v22 + 16);
            v25 = *(uint32_u *)(*(uint64_u *)v22 + 8);
            *(uint32_u *)&local_78[28] = *(uint32_u *)(v22 + 20);
            v26 = 0;
            v27 = 0;
            while (v25 != v26) {
                v28 = *(ptr_u *)v22;
                v29 = *(uint32_u *)((void *)v28 + v28->f0x10_32 * v26 + 40);
                *(uint32_u *)local_78 = v29;
                if (v29 != -1) {
                    v30 = *(ptr_u *)&g_14aad45a0;
                    v31 = (struct s_143ceb320_42 *)sub_141663b90(v30->f0x8_64, v30->f0x10_16, v29);
                    if (v31 == NULL) {
                        *(uint32_u *)local_78 = 0xffffffff;
                        sub_1453c7f30(*(uint64_u *)v22, v26, local_78);
                        v27 = v27 + 1;
                        goto continue_b37;
                    }
                    if ((v31->f0x2d_8 & 1) == 0) goto continue_b37;
                    if (v31->f0x8_64 != 0) {
                        if (*(uint32_u *)local_78 != 0) {
                            sub_1453c7f30(*(uint64_u *)v22, v26, local_78);
                            v27 = v27 + 1;
                            goto continue_b37;
                        }
                        goto continue_b37;
                    }
                    *(uint32_u *)local_78 = 0xffffffff;
                }
                sub_1453c7f30(*(uint64_u *)v22, v26, local_78);
                v27 = v27 + 1;
            continue_b37:
                v32 = v26 + 1;
                v26 = v32;
            }
            if (v27 == v25) {
                sub_140644b10(&local_58, 2);
                sub_143cebd70(v24, *(uint32_u *)&local_78[28], *(uint64_u *)v22);
                *(uint64_u *)local_50 = *(uint64_u *)v22;
                if ((uint8_t)sub_1413a4ce0(v23) == 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)*(uint64_u *)&local_50[8] != 0) {
                        v33 = (void *)(v22 + 28);
                        v34 = *(uint32_u *)v33;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        if ((int32_t)v34 < 0) {
                            v35 = *(uint64_u *)*(uint64_u *)&local_78[8] + ((v34 & 0xf) << 6);
                            v36 = *(uint64_u *)(*(uint64_u *)(v35 + 5520) + ((v34 >> 4) & 0xffff) * *(uint32_u *)(v35 + 5532)) & 0xffffffffffffff;
                            if (v36 != 0) {
                                if ((*(uint8_t *)(v36 + 19) & 0x10) != 0) goto L_b59;
                                *(uint8_t *)(v36 + 18) = 5;
                                *(uint64_u *)local_78 = v36;
                                v37 = *(uint64_u *)&g_14abce178;
                                if (((v37 + 0x1fffff >= v36) & (v37 <= v36)) == 1) {
                                    v38 = *(uint64_u *)&g_14abce1e8;
                                    v39 = (uint64_t)local_78 - v38;
                                    if (((v39 > 0xffffff) | ((uint64_t)local_78 < v38)) == 0) {
                                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v39 >> 9)) = 1;
                                        v36 = *(uint64_u *)local_78;
                                    }
                                }
                                sub_140bccb60(v36, local_50, 8);
                                v40 = *(uint32_u *)v33;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                v41 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)*(uint64_u *)&local_78[16] << 3)) + 136);
                                sub_140004b40(v41);
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                    v42 = *(ptr_u *)*(uint64_u *)&local_78[8];
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                        sub_1455db994();
                                    }
                                } else {
                                    v42 = *(ptr_u *)*(uint64_u *)&local_78[8];
                                }
                                sub_140c18c80(v42 + 5512, v40, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)*(uint64_u *)&local_78[16] << 3)) + 129) & 1);
                                sub_144d9dab0(v41);
                                v33 = (void *)(v22 + 28);
                                goto L_b83;
                            }
                        }
                        v43 = *(uint32_u *)v33;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v44 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)*(uint64_u *)&local_78[16] << 3)) + 136);
                        sub_140004b40(v44);
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v45 = *(ptr_u *)*(uint64_u *)&local_78[8];
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                        } else {
                            v45 = *(ptr_u *)*(uint64_u *)&local_78[8];
                        }
                        sub_140c18c80(v45 + 5512, v43, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)*(uint64_u *)&local_78[16] << 3)) + 129) & 1);
                        sub_144d9dab0(v44);
                        goto L_b83;
                    }
                L_b59:
                    sub_1454bfed0(local_78, *(uint32_u *)v23);
                    v46 = *(uint32_u *)local_78;
                    if (v46 == 0) {
                        v47 = (void *)(v22 + 28);
                        *(uint32_u *)v47 = 0;
                        goto L_b84;
                    }
                    v48 = (struct s_143ceb320_49 *)sub_144f61f30(v46);
                    if (v48 == NULL) {
                        v33 = (void *)(v22 + 28);
                    } else if (v48->f0x344_8 == 7) {
                        v33 = (void *)(v22 + 28);
                    } else {
                        for (;;) {
                            if (*(uint32_u *)&g_14aad4524 == *(uint32_u *)&g_14aad4528) {
                                __trap("bp");
                            }
                            v49 = *(uint32_u *)&g_14aad4520;
                            v50 = v49 - 1;
                            do {
                                v51 = *(uint32_u *)&g_14aad4524;
                                v52 = v51 + 1;
                                v53 = *(uint32_u *)(*(uint64_u *)&g_14aad4530 + ((uint64_t)(v51 & v50) << 2));
                                if (v53 != v52) continue;
                                v54 = atomic_cas32((uint64_t)&g_14aad4524, v51, v52);
                                v55 = v51 == v54;
                                v56 = v55 ? (uint64_t)v51 : (uint64_t)v54;
                                if (!v55) continue;
                                v57 = v56 & v50;
                                v58 = *(ptr_u *)(*(uint64_u *)&g_14aad4538 + (v57 << 3));
                                *(uint32_u *)(*(uint64_u *)&g_14aad4530 + (v57 << 2)) = v51 + v49;
                                sub_140d97560(v58);
                                v59 = *(uint64_u *)v23;
                                v58->f0x18_64 = v_shuffle32x4(v59, v59, 1, 0, 6, 7);
                                v58->f0x20_16 = 261;
                                v58->f0x10_64 = 0;
                                v58->f0x0_64 = *(uint64_u *)local_50;
                                v60 = *(uint32_u *)&g_14aad4540;
                                if (*(uint32_u *)&g_14aad4548 - *(uint32_u *)&g_14aad4544 >= v60) {
                                    v33 = (void *)(v22 + 28);
                                    goto L_b83;
                                }
                                v61 = v60;
                                do {
                                    v62 = v61 - 1;
                                    v63 = *(uint32_u *)&g_14aad4548;
                                    for (;;) {
                                        v64 = *(uint32_u *)(*(uint64_u *)&g_14aad4550 + ((uint64_t)((uint32_t)v63 & v62) << 2));
                                        if (v64 != (uint32_t)v63) {
                                            v65 = *(uint32_u *)&g_14aad4548;
                                            if (v64 < (uint32_t)v63) break;
                                            v63 = v65;
                                        } else {
                                            v66 = v63 + 1;
                                            v67 = atomic_cas32((uint64_t)&g_14aad4548, (uint32_t)v63, v66);
                                            v68 = (uint32_t)v63 == v67;
                                            v63 = v68 ? v63 : (uint64_t)v67;
                                            if (v68) {
                                                v69 = (uint32_t)v63 & v62;
                                                *(ptr_u *)(*(uint64_u *)&g_14aad4558 + (v69 << 3)) = v58;
                                                v70 = *(uint64_u *)&g_14aad4550 + (v69 << 2);
                                                (void)(atomic_xchg32(v70, v66));
                                                v33 = (void *)(v22 + 28);
                                                goto L_b83;
                                            }
                                        }
                                    }
                                    v71 = *(uint32_u *)&g_14aad4540;
                                    v61 = v71;
                                } while (v65 - *(uint32_u *)&g_14aad4544 < v61);
                                v33 = (void *)(v22 + 28);
                                goto L_b83;
                            } while (v52 <= v53);
                        }
                    }
                L_b83:
                    *(uint32_u *)v33 = 0;
                }
            L_b84:
                sub_140644920(&local_58);
            }
        } else {
            v72 = *(uint32_u *)(*(uint64_u *)v22 + 8);
            v73 = 0;
            while (v72 != v73) {
                v74 = *(ptr_u *)v22;
                v75 = *(uint32_u *)((void *)v74 + v74->f0x10_32 * v73 + 40);
                if (v75 != -1) {
                    v76 = *(ptr_u *)&g_14aad45a0;
                    sub_1418343c0(v76->f0x8_64, v76->f0x10_16, v75);
                }
                v77 = v73 + 1;
                v73 = v77;
            }
        }
        if (*(uint32_u *)(v22 + 28) != 0) {
            if ((uint8_t)sub_1413a4ce0(v23) == 0) {
                v20 = v20 + 1;
                continue;
            }
        }
        sub_140644b10(local_78, 2);
        sub_143cebfe0(v21 + *(uint64_u *)&g_1492df2e8);
        sub_140644920(local_78);
    } while (v20 < *(uint32_u *)&g_1492df2e4);
    return;
}

void sub_143cebb00(uint32_t a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v2, v4, v5, v6, v8;
    void *v3, *v7, *v9, *v10, *v11;
    uint64_t local_e0;
    uint32_t local_d4;
    uint8_t local_d0[8];
    uint8_t local_c8[16];
    uint8_t local_b0[24];
    uint8_t local_98[97];

    if (a1 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a2 = (uint32_t)a2;
    }
    if ((int32_t)a1 < 0) {
        v1 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232) + ((a1 & 0xf) << 6);
        v2 = *(uint64_u *)(*(uint64_u *)(v1 + 5520) + ((a1 >> 4) & 0xffff) * *(uint32_u *)(v1 + 5532)) & 0xffffffffffffff;
    } else {
        v2 = 0;
    }
    sub_1454bfed0(&local_d4, a2);
    v3 = (void *)sub_144f61f30(local_d4);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(uint16_u *)&local_98[32] = 0;
    *(v256_u *)&local_98[40] = v256(0, 0, 0, 0);
    *(v256_u *)&local_98[64] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_98[96] = 1;
    sub_140066080(v3, 0, local_98, 1, 0);
    v4 = *(uint64_u *)&g_14abce178;
    local_e0 = v2;
    if (((v4 + 0x1fffff >= v2) & (v4 <= v2)) == 1) {
        v5 = *(uint64_u *)&g_14abce1e8;
        v6 = (uint64_t)&local_e0 - v5;
        if (((v6 > 0xffffff) | ((uint64_t)&local_e0 < v5)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v6 >> 9)) = 1;
            v2 = local_e0;
        }
    }
    *(uint64_u *)local_c8 = v2;
    *(uint32_u *)&local_c8[8] = a3;
    *(ptr_u *)local_b0 = local_c8;
    *(uint64_u *)&local_b0[16] = 0x100000002;
    *(uint32_u *)&local_c8[12] = 0;
    *(ptr_u *)&local_b0[8] = local_d0;
    sub_140b7b6b0(local_b0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = (void *)*(uint64_t __seg_gs *)0x58;
    v8 = *(uint64_u *)v7 + 5208;
    v9 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v8 << 3)) + 136);
    sub_140004b40(v9);
    if (*(uint8_t *)(*(uint64_u *)(v7 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v10 = (void *)*(uint64_t __seg_gs *)0x58;
        v11 = *(ptr_u *)(*(uint64_u *)v10 + 5232);
        if (*(uint8_t *)(*(uint64_u *)(v10 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v11 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232);
    }
    sub_140c18c80(v11 + 5512, a1, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v8 << 3)) + 129) & 1);
    sub_144d9dab0(v9);
    if (*(uint8_t *)&local_98[96] == 1) {
        sub_140065fd0(local_98, __noarg);
    }
    return;
}

void sub_143cebd70(uint32_t a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v4, v5, v6, v8;
    void *v3, *v7, *v9, *v10, *v11;
    uint64_t local_e0;
    uint32_t local_d4;
    uint8_t local_d0[8];
    uint8_t local_c8[16];
    uint8_t local_b0[24];
    uint8_t local_98[97];

    if (a1 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a2 = (uint32_t)a2;
    }
    if ((int32_t)a1 < 0) {
        v1 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232) + ((a1 & 0xf) << 6);
        v2 = *(uint64_u *)(*(uint64_u *)(v1 + 5520) + ((a1 >> 4) & 0xffff) * *(uint32_u *)(v1 + 5532)) & 0xffffffffffffff;
    } else {
        v2 = 0;
    }
    sub_1454bfed0(&local_d4, a2);
    v3 = (void *)sub_144f61f30(local_d4);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(uint16_u *)&local_98[32] = 0;
    *(v256_u *)&local_98[40] = v256(0, 0, 0, 0);
    *(v256_u *)&local_98[64] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_98[96] = 1;
    sub_140066080(v3, 0, local_98, 1, 0);
    v4 = *(uint64_u *)&g_14abce178;
    local_e0 = v2;
    if (((v4 + 0x1fffff >= v2) & (v4 <= v2)) == 1) {
        v5 = *(uint64_u *)&g_14abce1e8;
        v6 = (uint64_t)&local_e0 - v5;
        if (((v6 > 0xffffff) | ((uint64_t)&local_e0 < v5)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v6 >> 9)) = 1;
            v2 = local_e0;
        }
    }
    *(uint64_u *)local_c8 = v2;
    *(ptr_u *)local_b0 = local_c8;
    *(uint64_u *)&local_b0[16] = 0x100000002;
    *(uint64_u *)&local_c8[8] = a3;
    *(ptr_u *)&local_b0[8] = local_d0;
    sub_140b7b6b0(local_b0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = (void *)*(uint64_t __seg_gs *)0x58;
    v8 = *(uint64_u *)v7 + 5208;
    v9 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v8 << 3)) + 136);
    sub_140004b40(v9);
    if (*(uint8_t *)(*(uint64_u *)(v7 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v10 = (void *)*(uint64_t __seg_gs *)0x58;
        v11 = *(ptr_u *)(*(uint64_u *)v10 + 5232);
        if (*(uint8_t *)(*(uint64_u *)(v10 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v11 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232);
    }
    sub_140c18c80(v11 + 5512, a1, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v8 << 3)) + 129) & 1);
    sub_144d9dab0(v9);
    if (*(uint8_t *)&local_98[96] == 1) {
        sub_140065fd0(local_98, __noarg);
    }
    return;
}

void *sub_143cebfe0(void *a1)
{
    uint64_t v1, v3, v6;
    void *v2, *v5, *v7, *v9;
    struct s_143cebfe0_32 *v4;
    uint32_t v8;

    v1 = *(uint32_u *)&g_1492df2e4;
    v2 = *(ptr_u *)&g_1492df2e8;
    v3 = v1 * 56 + (uint64_t)v2;
    if ((uint64_t)a1 + 56 != v3) {
        v4 = a1 + 8;
        for (;;) {
            v5 = (void *)v4 - 8;
            v6 = v4->f0x30_64;
            if (*(uint64_u *)v5 != 0) {
                sub_145171ef0(v4->f0x0_32);
            }
            *(uint64_u *)v5 = v6;
            if (v6 != 0) {
                v4->f0x0_32 = (uint32_t)sub_145171ec0(v6);
            }
            v7 = (void *)v4 + 16;
            v4->f0x8_64 = v4->f0x40_64;
            sub_140d957a0(v7);
            sub_14192d780(v7, (void *)v4 + 72);
            if ((uint64_t)v4 + 104 != v3) {
                v4 = (void *)v4 + 56;
            } else {
                break;
            }
        }
        v1 = *(uint32_u *)&g_1492df2e4;
        v2 = *(ptr_u *)&g_1492df2e8;
    }
    v8 = (uint32_t)v1 - 1;
    *(uint32_u *)&g_1492df2e4 = v8;
    v9 = v2 + (uint64_t)v8 * 56;
    sub_140d95680(v9 + 24);
    if (*(uint64_u *)v9 != 0) {
        sub_145171ef0(*(uint32_u *)(v9 + 8));
    }
    return a1;
}
