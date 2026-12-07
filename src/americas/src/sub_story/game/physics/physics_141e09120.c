#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141e09120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14006d100.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/control/control_1406f8830.h"
#include "americas/src/sub_story/game/scene/scene_140950df0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7c7b0.h"
#include "americas/src/sub_story/game/network/network_1412be990.h"
#include "americas/src/sub_story/game/frontend/frontend_141b21600.h"
#include "americas/src/sub_story/game/scene/scene_141bcd610.h"
#include "americas/src/sub_story/game/scene/scene_141e07720.h"
#include "americas/src/sub_story/game/physics/physics_1424d41f0.h"
#include "americas/src/sub_story/game/task/ai_142cb6520.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_145c195c0.h"

void sub_141e09120(struct s_141e09120_0 *a1, uint32_t a2, struct s_141e09120_2 *a3)
{
    struct s_141e09120_32 *v1;
    uint32_t v2, v4, v13, v14, v23, v28, v44, v48, v53, v57, v61, v65, v75, v78, v85, v88;
    uint64_t v3, v5, v6, v10, v11, v12, v17, v20, v21, v22, v24, v25, v26, v29, v32, v33, v35, v36, v37,
        v41, v42, v50, v51, v52, v54, v55, v58, v62, v63, v66, v67, v69, v72, v74, v76, v79, v81, v83,
        v86, v91, v93;
    int64_t v7, v8, v9;
    int32_t v15, v16, v27, v60, v64, v80;
    void *v18, *v38, *v39, *v43, *v68, *v73, *v82, *v87, *v90;
    struct s_141e09120_34 *v19;
    struct s_141e09120_36 *v30;
    struct s_141e09120_37 *v31, *v34;
    struct s_141e09120_38 *v40;
    struct s_141e09120_57 *v45;
    struct s_141e09120_60 *v46;
    struct s_141e09120_61 *v47;
    struct s_141e09120_62 *v49;
    struct s_141e09120_43 *v56;
    struct s_141e09120_49 *v59;
    struct s_1424d41f0_2 *v70;
    struct s_141e09120_47 *v71;
    struct s_141e09120_48 *v77;
    struct s_141e09120_51 *v84;
    struct s_141e09120_55 *v89;
    struct s_141e09120_53 *v92;
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[16];

    v1 = (struct s_141e09120_32 *)sub_144eb3780(a2);
    if (v1 != NULL) {
        v2 = a3->f0x28_32;
        if (v2 != 0) {
            v3 = v2;
        } else {
            v4 = (uint32_t)sub_144db6280(v1->f0x8_64);
            a3->f0x28_32 = v4;
            if (v4 == 0) goto L_141e093c3;
            v3 = v4;
        }
        v5 = *(uint64_u *)&g_146df5b88;
        v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
        v7 = (uint32_t)v6 & 0x7fff;
        v8 = (int32_t)v3;
        v9 = v7 / v8;
        if ((int32_t)v9 != v9) __trap("de");
        v10 = (uint32_t)(v7 % v8);
        v11 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
        *(uint64_u *)&g_146df5b88 = v11;
        if ((int32_t)v3 < 1) {
            *(uint128_t *)local_98 = 0;
        } else {
            local_c8 = (uint64_t)a3;
            *(ptr_u *)&local_b8[24] = a1;
            *(uint64_u *)&local_98[24] = 0;
            *(uint64_u *)local_d0 = 0;
            local_d8 = 0;
            v12 = 0;
            v13 = v10 + v3;
            v14 = 0;
            v15 = v3;
            do {
                v16 = (int32_t)(((uint8_t)v11 & 0x10) == 0 ? v13 : (uint32_t)(v10 + v12)) % (int32_t)v3;
                if (*(uint8_t *)(local_c8 + 49) != 0 || v16 != (int8_t)v1->f0x40_8) {
                    v17 = sub_144db6390((void *)v1 + 64, (uint32_t)v16);
                    if (v17 == 0) goto continue_b7;
                    *(uint64_u *)local_c0 = v17;
                    *(uint64_u *)&local_78[24] = v14;
                    if (v14 != *(uint32_u *)local_d0) {
                        v18 = (void *)local_d8;
                        v19 = *(ptr_u *)local_c0;
                    } else {
                        v20 = (v14 < 2 ? 1 : v14 >> 1) + v14;
                        *(uint64_u *)local_d0 = v20;
                        v18 = (void *)sub_144d9c140(8, v20 << 3);
                        if (v14 != 0) {
                            memcpy(v18, local_d8, *(uint64_u *)&local_78[24] << 3);
                        }
                        v21 = local_d8;
                        if (v21 == 0) {
                            v19 = *(ptr_u *)local_c0;
                        } else {
                            sub_144d9c130(v21);
                            v19 = *(ptr_u *)local_c0;
                        }
                    }
                    v22 = *(uint64_u *)&local_78[24];
                    local_d8 = (uint64_t)v18;
                    *(ptr_u *)(v18 + (v22 << 3)) = v19;
                    v23 = v19->f0x9c_32;
                    v24 = sub_144e238f0(v23);
                    if ((uint8_t)v24 != 0) {
                        v25 = (v24 & 0xffffffffffffff00) | 1;
                    } else {
                        v25 = sub_144e725b0(v23);
                    }
                    v26 = *(uint64_u *)&local_98[24];
                    *(uint64_u *)&local_98[24] = (v26 & 0xffffffffffffff00) | ((uint8_t)v26 | (uint8_t)v25);
                    v15 = *(uint32_u *)(local_c8 + 40);
                    v14 = v14 + 1;
                }
            continue_b7:
                v27 = (uint32_t)v12 + 1;
                v12 = (uint32_t)v27;
                v13 = v13 - 1;
            } while (v27 < v15);
            v28 = *(uint64_u *)local_d0;
            *(uint32_u *)&local_98[4] = v14;
            *(uint32_u *)local_98 = v28;
            v29 = local_d8;
            *(uint64_u *)&local_98[8] = v29;
            a1 = *(ptr_u *)&local_b8[24];
            if (v14 != 0) {
                if ((*(uint8_t *)&local_98[24] & 1) != 0) {
                    sub_145c195c0(a1, local_98, 0);
                    goto L_b19;
                }
                v30 = (struct s_141e09120_36 *)local_c8;
                v31 = (struct s_141e09120_37 *)v30->f0x8_64;
                if (v31->f0x4_32 != 0) {
                    sub_14012f050(local_78, *(uint32_u *)v31->f0x8_64);
                    v32 = sub_144d9c140(4, 8);
                    v33 = *(uint64_u *)local_78;
                    local_d8 = v32;
                    *(uint64_u *)v32 = v33;
                    v34 = (struct s_141e09120_37 *)v30->f0x8_64;
                    if (v34->f0x4_32 < 2) {
                        v35 = 1;
                        v36 = 1;
                    } else {
                        v35 = 1;
                        v36 = 1;
                        v37 = 8;
                        do {
                            sub_14012f050(local_78, *(uint32_u *)(v34->f0x8_64 + (v35 << 2)));
                            if (v35 == (uint32_t)v36) {
                                v36 = ((uint32_t)v36 < 2 ? 1 : (uint32_t)v36 >> 1) + (uint32_t)v36;
                                v38 = (void *)sub_144d9c140(4, v36 << 3);
                                v39 = (void *)local_d8;
                                memcpy(v38, v39, v37);
                                sub_144d9c130(v39);
                                local_d8 = (uint64_t)v38;
                            }
                            v35 = v35 + 1;
                            *(uint64_u *)(local_d8 + v37) = *(uint64_u *)local_78;
                            v34 = *(ptr_u *)(local_c8 + 8);
                            v37 = v37 + 8;
                        } while (v35 < v34->f0x4_32);
                    }
                    v40 = *(ptr_u *)(local_c8 + 16);
                    if (v40->f0x4_32 == 0) goto L_b50;
                } else {
                    v40 = (struct s_141e09120_38 *)v30->f0x10_64;
                    if (v40->f0x4_32 == 0) {
                        if (v30->f0x30_8 == 1) goto L_b17;
                        sub_145c195c0(a1, local_98, 1);
                        v29 = *(uint64_u *)&local_98[8];
                        goto L_b19;
                    }
                    local_d8 = 0;
                    v35 = 0;
                    v36 = 0;
                }
                v41 = 0;
                do {
                    v42 = (uint32_t)v35 + v41;
                    sub_1412c2680(local_78, *(uint32_u *)(v40->f0x8_64 + (v41 << 2)));
                    if ((uint32_t)v42 != (uint32_t)v36) goto continue_b48;
                    v36 = ((uint32_t)v42 < 2 ? 1 : (uint32_t)v42 >> 1) + v42;
                    v43 = (void *)sub_144d9c140(4, (uint64_t)(uint32_t)v36 << 3);
                    if ((uint32_t)v42 != 0) {
                        memcpy(v43, local_d8, (uint64_t)(uint32_t)v42 << 3);
                    }
                    if (local_d8 != 0) {
                        sub_144d9c130(local_d8);
                    }
                    local_d8 = (uint64_t)v43;
                continue_b48:
                    v41 = v41 + 1;
                    *(uint64_u *)(local_d8 + ((uint64_t)(uint32_t)v42 << 3)) = *(uint64_u *)local_78;
                    v40 = *(ptr_u *)(local_c8 + 16);
                } while (v41 < v40->f0x4_32);
                v35 = (uint32_t)v35 + (uint32_t)v41;
            L_b50:
                *(uint128_t *)local_b8 = 0;
                *(uint128_t *)local_58 = 0;
                if (v40->f0x4_32 != 0) {
                    if (*(uint64_u *)(local_c8 + 32) != 0) {
                        if (*(uint64_u *)(local_c8 + 24) == 0) {
                            v44 = *(uint32_u *)(*(uint64_u *)local_c8 + 156);
                            v45 = (struct s_141e09120_57 *)sub_144eb3750(v44);
                            if (v45 == NULL) {
                                v46 = (struct s_141e09120_60 *)sub_144dc1e80(v44);
                                if (v46 != NULL) {
                                    v47 = (struct s_141e09120_61 *)sub_144dc1f50(v46->f0xc4_32, v46->f0xc8_64);
                                    if (v47 != NULL && v47->f0x50_32 != 0) {
                                        v48 = v47->f0x74_32;
                                        if ((~v48 & 0x3fffff) != 0) {
                                            v49 = (struct s_141e09120_62 *)sub_144e929d0(v48);
                                            if (v49 == NULL) {
                                                v50 = 0;
                                                *(uint64_u *)(local_c8 + 24) = v50;
                                            } else {
                                                v51 = v49->f0x60_64;
                                                *(uint64_u *)(local_c8 + 24) = v51;
                                            }
                                        }
                                    }
                                }
                            } else {
                                sub_141bcd610(local_78, *(uint32_u *)(v45->f0x20_64 + 92));
                                v52 = *(uint64_u *)local_78;
                                *(uint64_u *)(local_c8 + 24) = v52;
                            }
                        }
                    }
                    v53 = *(uint32_u *)&local_98[4];
                    *(uint64_u *)local_c0 = v53;
                    if (v53 != 0) {
                        v54 = *(uint64_u *)local_c0;
                        v55 = sub_144d9c140(8, v54 << 3);
                        *(uint64_u *)&local_b8[8] = v55;
                        *(uint64_u *)local_d0 = v55;
                        *(uint32_u *)local_b8 = v54;
                        goto L_b56;
                    }
                }
                *(uint64_u *)local_d0 = 0;
                *(uint64_u *)local_c0 = 0;
            L_b56:
                if ((uint32_t)v35 != 0) {
                    v56 = (struct s_141e09120_43 *)local_d8;
                    *(ptr_u *)&local_78[24] = (void *)v56 + ((uint64_t)(uint32_t)v35 << 3);
                    v57 = 0;
                    do {
                        if (v56->f0x4_8 != 1) {
                            v58 = v56->f0x0_64;
                            v59 = (struct s_141e09120_49 *)sub_14012f060(v58);
                            if (v59 == NULL) goto continue_b80;
                            v60 = v59->f0x10_32;
                            if (v60 >= 1 && (int32_t)v59->f0x88_32 >= v60) goto continue_b80;
                            v61 = v59->f0x20_32;
                            if (v57 <= v61) {
                                if (v57 < v59->f0x1c_32) goto continue_b80;
                            } else if ((uint64_t)(int32_t)v61 != v57) {
                                *(uint32_u *)&local_b8[4] = v61;
                                v58 = v56->f0x0_64;
                                v57 = v61;
                            }
                            v62 = (uint64_t)local_78;
                        } else {
                            if (*(uint64_u *)(local_c8 + 24) == 0) goto continue_b80;
                            v63 = sub_1412c2690(v56->f0x0_32);
                            *(uint64_u *)&local_98[16] = v63;
                            if (v63 == 0) goto continue_b80;
                            v64 = *(uint32_u *)(*(uint64_u *)&local_98[16] + 4);
                            if (v64 >= 1 && v64 <= *(uint16_u *)(*(uint64_u *)&local_98[16] + 288)) goto continue_b80;
                            v65 = *(uint32_u *)&local_98[4];
                            *(uint32_u *)&local_b8[4] = 0;
                            if (v65 == 0) {
                                v66 = *(uint64_u *)local_d0;
                                *(uint32_u *)local_b8 = *(uint64_u *)local_c0;
                                *(uint64_u *)&local_b8[8] = v66;
                                v57 = 0;
                            } else {
                                v67 = (uint64_t)v65 << 3;
                                v68 = (void *)(*(uint64_u *)&local_98[16] + 40);
                                *(uint64_u *)&local_98[24] = *(uint64_u *)&local_98[8];
                                v69 = 0;
                                v57 = 0;
                                do {
                                    v70 = *(ptr_u *)(*(uint64_u *)&local_98[24] + v69);
                                    v71 = (struct s_141e09120_47 *)local_c8;
                                    if ((uint32_t)sub_1424d41f0(v68, v71->f0x18_64, v70, v71->f0x0_64) != 20) goto continue_b73;
                                    v72 = v57;
                                    if (v57 != *(uint32_u *)local_c0) {
                                        v73 = *(ptr_u *)local_d0;
                                    } else {
                                        v74 = (v57 < 2 ? 1 : v57 >> 1) + v57;
                                        *(uint64_u *)local_c0 = v74;
                                        v73 = (void *)sub_144d9c140(8, v74 << 3);
                                        if (v57 != 0) {
                                            memcpy(v73, *(uint64_u *)local_d0, v72 << 3);
                                        }
                                        if (*(uint64_u *)local_d0 != 0) {
                                            sub_144d9c130(*(uint64_u *)local_d0);
                                        }
                                    }
                                    *(ptr_u *)(v73 + (v72 << 3)) = v70;
                                    *(ptr_u *)local_d0 = v73;
                                    v57 = v57 + 1;
                                continue_b73:
                                    v69 = v69 + 8;
                                } while (v67 != v69);
                                v75 = *(uint64_u *)local_c0;
                                v76 = *(uint64_u *)local_d0;
                                *(uint32_u *)&local_b8[4] = v57;
                                *(uint32_u *)local_b8 = v75;
                                v77 = *(ptr_u *)&local_98[16];
                                *(uint64_u *)&local_b8[8] = v76;
                                v78 = v77->f0x10_32;
                                if (v57 > v78) {
                                    if ((uint64_t)(int32_t)v78 == v57) {
                                        v62 = (uint64_t)local_78;
                                        v58 = v56->f0x0_64;
                                        goto L_b87;
                                    }
                                    *(uint32_u *)&local_b8[4] = v78;
                                    v57 = v78;
                                    v62 = (uint64_t)local_78;
                                    v58 = v56->f0x0_64;
                                    goto L_b87;
                                }
                            }
                            if (v57 < *(uint32_u *)(*(uint64_u *)&local_98[16] + 12)) goto continue_b80;
                            v62 = (uint64_t)local_78;
                            v58 = v56->f0x0_64;
                        }
                    L_b87:
                        sub_142cb6c00(v62, v58, local_b8);
                        sub_142cb6c50(local_58, v62);
                        *(uint32_u *)&local_78[12] = 0;
                        v79 = *(uint64_u *)&local_78[16];
                        if (v79 != 0) {
                            sub_144d9c130(v79);
                        }
                    continue_b80:
                        v56 = (void *)v56 + 8;
                    } while ((uint64_t)v56 != *(uint64_u *)&local_78[24]);
                    v80 = *(uint32_u *)&local_58[4];
                    if (v80 != 0) {
                        if (v80 != 1) {
                            v81 = *(uint64_u *)&g_146df5b88;
                            v82 = *(ptr_u *)&local_b8[24];
                            v83 = (uint64_t)(uint32_t)v81 * 0x5cdcfaa7 + (v81 >> 32);
                            *(uint64_u *)&g_146df5b88 = v83;
                            v84 = (struct s_141e09120_51 *)(*(uint64_u *)&local_58[8] + (uint64_t)f32_to_i32_trunc((float)v80 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v83 & 0x7fff)) * 24);
                            *(uint64_u *)v82 = v84->f0x0_64;
                            *(uint128_u *)(v82 + 8) = 0;
                            v85 = v84->f0xc_32;
                            if (v85 == 0) goto L_b97;
                            v86 = v85;
                        } else {
                            v84 = *(ptr_u *)&local_58[8];
                            v87 = *(ptr_u *)&local_b8[24];
                            *(uint64_u *)v87 = v84->f0x0_64;
                            *(uint128_u *)(v87 + 8) = 0;
                            v88 = v84->f0xc_32;
                            if (v88 == 0) goto L_b97;
                            v86 = v88;
                        }
                        v89 = *(ptr_u *)&local_b8[24];
                        v90 = (void *)v84->f0x10_64;
                        v91 = v86 << 3;
                        sub_141e07720((void *)v89 + 8, (uint32_t)v86);
                        memcpy(v89->f0x10_64, v90, v91);
                        v89->f0xc_32 = v86;
                        goto L_b97;
                    }
                }
                if (*(uint8_t *)(local_c8 + 48) != 1) {
                    sub_145c195c0(*(uint64_u *)&local_b8[24], local_98, 1);
                } else {
                    v92 = *(ptr_u *)&local_b8[24];
                    v92->f0x0_64 = 0;
                    sub_1406f8830(v92);
                    *(uint128_u *)((void *)v92 + 8) = 0;
                }
            L_b97:
                sub_140b7c7b0(local_58);
                v93 = *(uint64_u *)local_d0;
                *(uint32_u *)&local_b8[4] = 0;
                if (v93 != 0) {
                    sub_144d9c130(*(uint64_u *)local_d0);
                }
                if (local_d8 == 0) {
                    v29 = *(uint64_u *)&local_98[8];
                    goto L_b19;
                }
                sub_144d9c130(local_d8);
                v29 = *(uint64_u *)&local_98[8];
                goto L_b19;
            }
        }
    L_b17:
        a1->f0x0_64 = 0;
        sub_1406f8830(a1);
        *(uint128_u *)((void *)a1 + 8) = 0;
        v29 = *(uint64_u *)&local_98[8];
    L_b19:
        *(uint32_u *)&local_98[4] = 0;
        if (v29 == 0) {
            return;
        }
        sub_144d9c130(v29);
        return;
    }
L_141e093c3:
    a1->f0x0_64 = 0;
    sub_1406f8830(a1);
    *(uint128_u *)((void *)a1 + 8) = 0;
    return;
}
