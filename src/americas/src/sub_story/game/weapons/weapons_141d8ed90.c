#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d8ed90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/streaming/streaming_14038d440.h"
#include "americas/src/sub_story/game/task/ai_1403acc30.h"
#include "americas/src/sub_story/game/network/network_1404df970.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/task/ai_1407d33b0.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/task/ai_140d88570.h"
#include "americas/src/sub_story/game/task/ai_140d885d0.h"
#include "americas/src/sub_story/game/animation/animation_140e6d980.h"
#include "americas/src/sub_story/game/stats/stats_140f94830.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fac20.h"
#include "americas/src/sub_story/game/peds/peds_142cc0310.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"

void sub_141d8ed90(uint32_t a1, uint32_t a2)
{
    struct s_141d8ed90_32 *v1;
    uint32_t v2, v3, v7, v12, v23, v27, v29, v33, v35, v36, v39, v49, v54, v55, v56, v59, v60, v62, v63,
        v64;
    void *v4, *v5, *v6, *v17, *v31, *v32, *v37, *v43, *v65;
    struct s_141d8ed90_33 *v8;
    struct s_1403acc30_2 *v9;
    struct s_141d8ed90_34 *v10;
    struct s_141d8ed90_35 *v11;
    uint64_t v13, v18, v19, v25, v30, v42, v51, v57, v68;
    struct s_141d8ed90_36 *v14;
    struct s_141d8ed90_37 *v15;
    int32_t v16;
    uint128_t v20, v21, v22, v44, v45, v46, v47;
    struct s_141d8ed90_38 *v24;
    struct s_141d8ed90_39 *v26;
    struct s_145454950_0 *v28;
    struct s_141d8ed90_40 *v34;
    struct s_141d8ed90_41 *v38;
    struct s_141d8ed90_44 *v40;
    struct s_141d8ed90_45 *v41;
    float v48;
    struct s_141d8ed90_47 *v50;
    struct s_141d8ed90_48 *v52;
    struct s_141d8ed90_49 *v53;
    struct s_141d8ed90_42 *v58;
    struct s_141d8ed90_43 *v61;
    struct s_144f02e30_0 *v66;
    uint8_t v67;
    struct s_140e6d980_0 *v69;
    uint64_t local_138;
    uint32_t local_12c;
    uint32_t local_11c;
    uint8_t local_118[24];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    if (a1 == 0x1ffff) {
        return;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return;
    }
    if ((v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        return;
    }
    v5 = v4 + v2 * v1->f0x8_32;
    v6 = v5 + 156;
    v7 = *(uint32_u *)v6;
    v8 = (struct s_141d8ed90_33 *)sub_144e23bb0(v7);
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_1403acc30_2 *)sub_144f200a0(a2);
    if (v9 == NULL) {
        return;
    }
    v10 = (struct s_141d8ed90_34 *)sub_144e23c00(v7);
    if (v10 != NULL) {
        if ((uint8_t)sub_144e23d10(v10->f0x48_32) != 0) {
            return;
        }
    }
    v11 = (struct s_141d8ed90_35 *)sub_144dc8c00(v7);
    if (v11 == NULL || (v11->f0x10_8 & 1) == 0) {
        if ((v8->f0x10_8 & 1) != 0) {
            v12 = v7;
        } else {
            v13 = sub_140b908e0(v8->f0x170_32);
            v14 = (struct s_141d8ed90_36 *)sub_144da10f0(v7);
            if (v14 != NULL) {
                v15 = (struct s_141d8ed90_37 *)v14->f0x650_64;
                v16 = v15->f0x10_32;
                if (v16 >= 0) {
                    v17 = *(ptr_u *)((void *)v15 + ((int64_t)v16 << 3) + 32);
                    if (v17 != NULL) {
                        v18 = VCALL(v17, 67)(v17, 0);
                        v13 = v18 != 0 ? v18 : v13;
                    }
                }
            }
            if (v13 == 0) {
                return;
            }
            v19 = sub_144e63d10(*(uint32_u *)v6);
            if (v19 == 0) {
                local_98 = *(uint128_t *)(v5 + 112);
                sub_144dc3790(&local_98, local_118);
            } else {
                sub_1406e5a30(v19 + 1600, local_118);
            }
            sub_144f92060(v13, &local_f8);
            v20 = v_fsub32x4(local_f8, *(uint128_u *)local_118);
            v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))) > 1.0f) {
                return;
            }
            v12 = *(uint32_u *)v6;
        }
        sub_141d8f510(&local_11c, v12);
        v23 = local_11c;
        if (v23 == 0xd5d73112) {
            return;
        }
        v24 = (struct s_141d8ed90_38 *)sub_144ef6110(v12);
        if (v24 != NULL) {
            v25 = sub_144f81f90(v24->f0x128_32);
        } else {
            v25 = 0;
        }
        sub_144f92f10(&local_f8, v5);
        v26 = (struct s_141d8ed90_39 *)sub_140d885d0(&local_f8);
        if (v26 == NULL) {
            sub_1450422a0(&local_f8);
            return;
        }
        v27 = v26->f0xc_32;
        if (v27 >= 2) {
            sub_1450422a0(&local_f8);
            return;
        }
        v26->f0x19_8 = 0;
        v28 = (struct s_145454950_0 *)sub_144f20050(*(uint32_u *)v6);
        if (v28 == NULL) {
            v29 = v27;
            v30 = __clobbered_r8;
        } else {
            sub_145454950(v28, local_118);
            v31 = *(ptr_u *)&local_118[16];
            v32 = *(ptr_u *)&local_118[8];
            local_138 = (uint64_t)v31;
            if (v32 == v31) {
                v30 = __clobbered_r8;
            } else {
                do {
                    v33 = *(uint32_u *)v32;
                    v30 = (uint64_t)v33 & 0x1ffff;
                    if (v30 == 0x1ffff) goto continue_b64;
                    v34 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v33 >> 17) & 0x1f) << 3));
                    if (v34 == NULL) goto continue_b64;
                    v35 = *(uint32_u *)(v34->f0x28_64 + (v30 << 2));
                    if (((v35 >> 17) & 0x3ff) != v33 >> 22 || (v36 = v34->f0x30_32, (v35 & v36) != v36)) goto continue_b64;
                    v37 = (void *)v34->f0x0_64;
                    if (v37 == NULL) goto continue_b64;
                    *(ptr_u *)local_118 = v32;
                    v30 = (uint32_t)v30 * v34->f0x8_32;
                    v38 = v37 + v30;
                    for (;;) {
                        v39 = v38->f0x9c_32;
                        if ((uint8_t)sub_144e238f0(v39) == 0) {
                            v40 = (struct s_141d8ed90_44 *)sub_144e23c00(v39);
                            if (v40 != NULL) {
                                if ((uint8_t)sub_144e23d10(v40->f0x48_32) != 0) {
                                    v30 = __clobbered_r8;
                                    goto L_b35;
                                }
                            }
                            if ((uint32_t)sub_140d88570(v26->f0xc_32, v26->f0x10_64, v38) != -1) {
                                v30 = __clobbered_r8;
                            } else {
                                v41 = (struct s_141d8ed90_45 *)sub_144ef6110(v39);
                                if (v41 != NULL) {
                                    v42 = sub_144f81f90(v41->f0x128_32);
                                } else {
                                    v42 = 0;
                                }
                                if (v25 != v42) {
                                    v30 = __clobbered_r8;
                                } else {
                                    v43 = (void *)v38 + 112;
                                    local_d8 = *(uint128_t *)v43;
                                    sub_144dc3790(&local_d8, &local_b8);
                                    local_e8 = *(uint128_t *)(v5 + 112);
                                    sub_144dc3790(&local_e8, &local_c8);
                                    v44 = v_fsub32x4(local_c8, local_b8);
                                    v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                                    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                                    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                                    v48 = as_f32(rsqrtss((uint32_t)v47));
                                    if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v47)), 0, 32) & insert128(v47, as_u32(f32_fma(f32_fma(-0.5f, v48 * v48 * as_f32((uint32_t)v47), 0.5f), v48, v48) * as_f32((uint32_t)v47)), 0, 32))) > *(float_u *)&g_149dc556c) {
                                        v30 = __clobbered_r8;
                                        goto L_b55;
                                    }
                                    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v38->f0x20_64 + 612)) == 0) {
                                        v30 = __clobbered_r8;
                                    } else {
                                        v49 = v38->f0x9c_32;
                                        v50 = (struct s_141d8ed90_47 *)sub_144e23bb0(v49);
                                        if (v50 == NULL || (v50->f0x10_8 & 1) == 0) {
                                            v30 = __clobbered_r8;
                                        } else {
                                            local_a8 = *(uint128_t *)v43;
                                            if ((uint8_t)sub_1403acc30(&local_a8, v49, v9, 1) == 0) {
                                                v30 = __clobbered_r8;
                                            } else if ((uint8_t)sub_142cc0310(v5, v38, v9) == 0) {
                                                v30 = __clobbered_r8;
                                            } else {
                                                v51 = sub_1400825f0(v5);
                                                if ((uint8_t)v51 != (uint8_t)sub_1400825f0(v38)) {
                                                    v30 = __clobbered_r8;
                                                } else {
                                                    if (v23 == 0) {
                                                        sub_141d8f510(&local_12c, v38->f0x9c_32);
                                                        if (local_12c != 0) {
                                                            v30 = __clobbered_r8;
                                                            goto L_b35;
                                                        }
                                                    } else {
                                                        v52 = (struct s_141d8ed90_48 *)sub_144e59150(v38->f0x9c_32);
                                                        if (v52 == NULL) {
                                                            v30 = __clobbered_r8;
                                                            goto L_b35;
                                                        }
                                                        v53 = (struct s_141d8ed90_49 *)v52->f0x88_64;
                                                        if (v53 == NULL) {
                                                            v30 = __clobbered_r8;
                                                            goto L_b35;
                                                        }
                                                        if ((uint8_t)sub_1402f4220(v53->f0x4c_32, v53->f0x50_64, v23) == 0) {
                                                            v30 = v23;
                                                            goto L_b35;
                                                        }
                                                    }
                                                    sub_144f92f10(&local_12c, v38);
                                                    if ((uint8_t)sub_144f93220(&local_12c) == 0) {
                                                        sub_140f94b30(v26, v38);
                                                        v26->f0x18_8 = 1;
                                                        v54 = v26->f0xc_32;
                                                        v55 = *(uint32_u *)&g_149dc55a0;
                                                        sub_1450422a0(&local_12c);
                                                        if (v54 >= v55) {
                                                            v30 = __clobbered_r8;
                                                            goto L_b55;
                                                        }
                                                        v30 = __clobbered_r8;
                                                    } else {
                                                        sub_1450422a0(&local_12c);
                                                        v30 = __clobbered_r8;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    L_b35:
                        v32 = v32 + 4;
                        for (;;) {
                            if ((uint64_t)v32 == local_138) goto L_b55;
                            v56 = *(uint32_u *)v32;
                            v57 = (uint64_t)v56 & 0x1ffff;
                            if (v57 != 0x1ffff) {
                                v58 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v56 >> 17) & 0x1f) << 3));
                                if (v58 != NULL) {
                                    v59 = *(uint32_u *)(v58->f0x28_64 + (v57 << 2));
                                    if (((v59 >> 17) & 0x3ff) == v56 >> 22) {
                                        v60 = v58->f0x30_32;
                                        if ((v59 & v60) != v60) {
                                            v30 = 0;
                                            goto continue_b42;
                                        }
                                        v30 = v58->f0x8_32 * (uint32_t)v57 + v58->f0x0_64;
                                        goto continue_b42;
                                    }
                                }
                            }
                            v30 = 0;
                        continue_b42:
                            if (v30 != 0) {
                                if ((uint32_t)v57 == 0x1ffff) goto L_b55;
                                v61 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v56 >> 17) & 0x1f) << 3));
                                if (v61 == NULL) {
                                    v30 = (uint64_t)g_14abbe7c0;
                                    goto L_b55;
                                }
                                v62 = *(uint32_u *)(v61->f0x28_64 + (v57 << 2));
                                if (((v62 >> 17) & 0x3ff) != v56 >> 22) {
                                    v30 = v62;
                                    goto L_b55;
                                }
                                v63 = v61->f0x30_32;
                                v64 = v62 & v63;
                                if (v64 == v63) break;
                                v30 = v64;
                                goto L_b55;
                            }
                            v32 = v32 + 4;
                        }
                        v65 = (void *)v61->f0x0_64;
                        if (v65 == NULL) {
                            v30 = v64;
                            goto L_b55;
                        }
                        v38 = v65 + v61->f0x8_32 * (uint32_t)v57;
                        v30 = v64;
                    }
                continue_b64:
                    v32 = v32 + 4;
                } while ((uint64_t)v32 != local_138);
            }
        L_b55:
            v29 = v26->f0xc_32;
        }
        if (v29 != 1) {
            v66 = (struct s_144f02e30_0 *)sub_144f02de0(*(uint32_u *)v6);
            if (v66 == NULL) {
                v67 = 0;
            } else {
                v68 = sub_144f02e30(v66, 0);
                v67 = v68 != 0;
            }
            if (v67 == 0 && v29 != 0) {
                v69 = (struct s_140e6d980_0 *)sub_1413215a0(v26, 5, (v30 & 0xffffffffffffff00) | 1, 1, 0);
                if (v69 != NULL) {
                    sub_140e6d980(v69);
                }
            }
        } else {
            sub_1404dfa50(v26, v5);
        }
        sub_1450422a0(&local_f8);
    }
    return;
}

void sub_141d8f510(void *a1, uint32_t a2)
{
    struct s_141d8f510_32 *v1;
    struct s_141d8f510_33 *v2;
    uint32_t v3, v8;
    v256_t v4;
    void *v5;
    uint64_t v6, v7;

    *(uint32_u *)a1 = 0;
    v1 = (struct s_141d8f510_32 *)sub_144e59150(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141d8f510_33 *)v1->f0x88_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x4c_32;
    if (v3 == 0) {
        return;
    }
    v4 = *(v256_t *)&g_146167620;
    v5 = (void *)v2->f0x50_64;
    v6 = (uint64_t)v3 << 2;
    v7 = 0;
    for (;;) {
        v8 = *(uint32_u *)(v5 + v7);
        if (ne1_256(and256(v_eq32x8(v_shuffle32x8(zext256_32(v8), zext256_32(v8), 0, 0, 0, 0, 0, 0, 0, 0), v4), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0)) || v8 == 0x98163059 || v8 == 0x57c816a5 || v8 == 0x99df089) break;
        v7 = v7 + 4;
        if (v6 == v7) {
            return;
        }
    }
    *(uint32_u *)a1 = v8;
    return;
}
