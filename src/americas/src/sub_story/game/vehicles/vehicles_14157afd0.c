#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14157afd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_1401989f0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/control/control_1409ebac0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39010.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/peds/peds_141042590.h"
#include "americas/src/sub_story/game/stats/stats_14106ab00.h"
#include "americas/src/sub_story/game/streaming/streaming_143062020.h"
#include "americas/src/sub_story/game/audio/audio_1430a9ae0.h"
#include "americas/src/sub_story/game/audio/audio_143bfbd30.h"
#include "americas/src/sub_story/game/audio/audio_143bfbda0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f998c0.h"
#include "americas/src/sub_story/game/weapons/weapons_144f9f020.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/script/script_14522cfb0.h"
#include "americas/src/sub_story/game/network/network_1452c9e40.h"

void sub_14157afd0(struct s_14157afd0_0 *a1, struct s_14157afd0_1 *a2, struct s_14157afd0_2 *a3, uint8_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint8_t a9)
{
    uint32_t v1, v3, v4, v7, v9, v12, v14, v16, v17, v19, v20, v22, v23, v25, v28, v31, v32, v35, v37,
        v41, v43, v46, v47, v50, v52, v53, v59, v61, v65, v68, v70, v71, v74, v76, v77, v80, v83, v85,
        v88, v89, v91, v92, v94, v96, v97;
    uint8_t v2, v13, v56, v58;
    uint64_t v5, v6, v8, v15, v24, v26, v29, v44, v48, v49, v51, v69, v75, v81, v82, v86, v90, v95;
    bool v10, v64;
    struct s_14157afd0_32 *v11;
    struct s_14157afd0_33 *v18;
    struct s_14157afd0_34 *v21;
    struct s_14157afd0_35 *v27;
    struct s_14157afd0_54 *v30;
    void *v33, *v34, *v40;
    struct s_14157afd0_36 *v36;
    struct s_14157afd0_37 *v38;
    int32_t v39, v79;
    int64_t v42;
    struct s_14157afd0_38 *v45;
    struct s_14157afd0_39 *v54;
    struct s_14157afd0_40 *v55;
    uint128_t v57;
    struct s_14157afd0_41 *v60;
    struct s_14157afd0_42 *v62;
    struct s_14157afd0_45 *v63;
    struct s_14157afd0_46 *v66;
    struct s_14157afd0_47 *v67;
    struct s_14157afd0_48 *v72;
    struct s_14157afd0_49 *v73;
    struct s_14157afd0_50 *v78;
    struct s_14157afd0_51 *v84;
    struct s_14157afd0_52 *v87;
    struct s_14157afd0_53 *v93;
    uint8_t local_118[47];
    uint8_t local_e9;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[48];
    uint8_t local_98[32];
    uint8_t local_78[48];

    if (a4 != 0) {
        v1 = a3->f0x4_32;
        if (v1 != a3->f0x0_32) {
            a3->f0x4_32 = v1 + 1;
            *(ptr_u *)((void *)a3 + ((uint64_t)v1 << 3) + 8) = a1;
        }
    }
    v2 = a8;
    v3 = (uint32_t)sub_14522cfb0(a1, local_c8, 6);
    if (v3 != 0) {
        v4 = a3->f0x0_32;
        v5 = a3->f0x4_32;
        v6 = 0;
        do {
            if ((uint32_t)v5 == v4) {
                v7 = v4;
            } else {
                v8 = *(uint64_u *)(local_118 + (v6 << 3) + 80);
                v9 = v5 + 1;
                a3->f0x4_32 = v9;
                *(uint64_u *)((void *)a3 + ((uint64_t)(uint32_t)v5 << 3) + 8) = v8;
                v7 = v9;
            }
            v6 = v6 + 1;
            v5 = v7;
        } while (v3 != v6);
    }
    v10 = v2 == 0;
    if (!v10) {
        if (((uint32_t)28 >> (a1->f0x30_32 & 0x1f)) & 1) {
            v11 = (struct s_14157afd0_32 *)sub_1409ebac0(a1);
            if (v11 != NULL && v11->f0x30_8 == 2) {
                v12 = a3->f0x4_32;
                a3->f0x4_32 = v12 + 1;
                *(ptr_u *)((void *)a3 + ((uint64_t)v12 << 3) + 8) = v11;
            }
        }
    }
    if (a2 == NULL) {
        return;
    }
    v13 = a5;
    if (a6 != 0) {
        v14 = a3->f0x4_32;
        if (v14 != a3->f0x0_32) {
            a3->f0x4_32 = v14 + 1;
            *(ptr_u *)((void *)a3 + ((uint64_t)v14 << 3) + 8) = a2;
        }
    }
    if (v13 != 0 && ((uint32_t)28 >> (a2->f0x30_32 & 0x1f)) & 1) {
        v15 = sub_1452c9e40(a2);
        if (v15 != 0) {
            v16 = a3->f0x4_32;
            if (v16 != a3->f0x0_32) {
                a3->f0x4_32 = v16 + 1;
                *(uint64_u *)((void *)a3 + ((uint64_t)v16 << 3) + 8) = v15;
            }
        }
    }
    if (a2->f0x30_8 == 4) {
        v17 = a2->f0x9c_32;
        v18 = (struct s_14157afd0_33 *)sub_1401b01d0(v17);
        if (v18 == NULL) {
            v19 = v17;
        } else {
            v20 = v18->f0x18_32;
            if (v20 == 0x1ffff) {
                v19 = v17;
            } else {
                v21 = *(ptr_u *)&g_14abbe2e8;
                v22 = v20 & 0x1ffff;
                v23 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2));
                if ((~v23 & v21->f0x30_32) != 0) {
                    v19 = v17;
                } else if ((v23 & 0x7fe0000) != (v20 & 0xfffe0000)) {
                    v19 = v17;
                } else {
                    v24 = v21->f0x0_64;
                    if (v24 == 0) {
                        v19 = v17;
                    } else {
                        v25 = a3->f0x4_32;
                        if (v25 == a3->f0x0_32) {
                            v19 = v17;
                        } else {
                            v26 = v22 * v21->f0x8_32;
                            a3->f0x4_32 = v25 + 1;
                            *(uint64_u *)((void *)a3 + ((uint64_t)v25 << 3) + 8) = v24 + v26;
                            v19 = a2->f0x9c_32;
                        }
                    }
                }
            }
        }
        v27 = (struct s_14157afd0_35 *)sub_144fa4e80(v19);
        if (v27 != NULL) {
            v28 = v27->f0x3d0_32;
            v29 = (uint64_t)v28 & 0x1ffff;
            if (v29 != 0x1ffff) {
                v30 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v28 >> 17) & 0x1f) << 3));
                if (v30 != NULL) {
                    v31 = *(uint32_u *)(v30->f0x28_64 + (v29 << 2));
                    if (((v31 >> 17) & 0x3ff) == v28 >> 22) {
                        v32 = v30->f0x30_32;
                        if ((v31 & v32) == v32) {
                            v33 = (void *)v30->f0x0_64;
                            if (v33 != NULL) {
                                v34 = v33 + (uint32_t)v29 * v30->f0x8_32;
                                if ((uint8_t)sub_1430a9bb0(*(uint32_u *)(v34 + 156)) == 0) {
                                    v35 = a3->f0x4_32;
                                    if (v35 != a3->f0x0_32) {
                                        a3->f0x4_32 = v35 + 1;
                                        *(ptr_u *)((void *)a3 + ((uint64_t)v35 << 3) + 8) = v34;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if (((uint32_t)28 >> (a2->f0x30_32 & 0x1f)) & 1) {
        if (!v10) {
            v36 = (struct s_14157afd0_36 *)sub_1409ebac0(a2);
            if (v36 != NULL && v36->f0x30_8 == 2) {
                v37 = a3->f0x4_32;
                a3->f0x4_32 = v37 + 1;
                *(ptr_u *)((void *)a3 + ((uint64_t)v37 << 3) + 8) = v36;
            }
        }
        v38 = (struct s_14157afd0_37 *)sub_140548400(a2->f0x9c_32);
        if (v38 != NULL) {
            v39 = v38->f0x14_32 - 1;
            if (v39 >= 0) {
                v40 = (void *)v38 + (uint64_t)(uint32_t)v39 * 144 + 88;
                v41 = a3->f0x4_32;
                v42 = (uint64_t)(uint32_t)v39 + 1;
                for (;;) {
                    v43 = *(uint32_u *)v40;
                    v44 = (uint64_t)v43 & 0x1ffff;
                    if (v44 == 0x1ffff) goto continue_b46;
                    v45 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v43 >> 17) & 0x1f) << 3));
                    if (v45 == NULL) goto continue_b46;
                    v46 = *(uint32_u *)(v45->f0x28_64 + (v44 << 2));
                    if (((v46 >> 17) & 0x3ff) != v43 >> 22 || (v47 = v45->f0x30_32, (v46 & v47) != v47)) goto continue_b46;
                    v48 = v45->f0x0_64;
                    if (v48 != 0) {
                        v49 = v48 + (uint32_t)v44 * v45->f0x8_32;
                        v50 = v41 + 1;
                        a3->f0x4_32 = v50;
                        *(uint64_u *)((void *)a3 + ((uint64_t)v41 << 3) + 8) = v49;
                        v41 = v50;
                    }
                continue_b46:
                    if (v42 > 1) {
                        v40 = v40 - 144;
                        v42 = v42 - 1;
                    } else {
                        break;
                    }
                }
            }
        }
        if (a2->f0x30_8 == 2) {
            v51 = sub_1405486c0(a2);
            if (v51 != 0) {
                v52 = a3->f0x4_32;
                a3->f0x4_32 = v52 + 1;
                *(uint64_u *)((void *)a3 + ((uint64_t)v52 << 3) + 8) = v51;
            }
        }
        v53 = a2->f0x9c_32;
        v54 = (struct s_14157afd0_39 *)sub_144de6230(v53);
        if (v54 != NULL) {
            v55 = (struct s_14157afd0_40 *)sub_140d23460(v54->f0x9c_32);
            if (v55 != NULL) {
                local_d8 = *(uint128_t *)((void *)a2 + 112);
                sub_144dc3790(&local_d8, &local_e8);
                local_e9 = 0;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)((void *)v55 + 352))) & 7) != 0) {
                    v56 = 1;
                } else {
                    v56 = v55->f0x170_32 != 0;
                }
                v57 = local_e8;
                *(ptr_u *)local_78 = a3;
                *(ptr_u *)&local_78[8] = &local_e9;
                *(ptr_u *)&local_78[16] = a2;
                *(uint8_t *)&local_78[24] = v56;
                *(ptr_u *)local_98 = local_78;
                *(ptr_u *)&local_98[8] = (void *)sub_143062020;
                *(ptr_u *)&local_98[16] = (void *)sub_1405591b0;
                *(ptr_u *)&local_98[24] = (void *)sub_140004380;
                *(uint128_t *)&local_78[32] = v57;
                sub_143bfbd30(v55->f0xc4_32, v55->f0xc8_64, local_98);
                if (local_e9 != 1) goto L_b97;
                v58 = a9;
                if (a7 == 0) {
                    if (v58 == 0) goto L_b97;
                } else if ((((uint8_t)sub_143bfbda0(v55->f0x298_16, (__clobbered_rdx & 0xffffffffffffff00) | v55->f0x2c0_8) ^ 1) | v58) == 0) goto L_b97;
                v59 = a3->f0x4_32;
                if (v59 == a3->f0x0_32) goto L_b97;
                a3->f0x4_32 = v59 + 1;
                *(ptr_u *)((void *)a3 + ((uint64_t)v59 << 3) + 8) = v54;
                goto L_b97;
            }
        }
        v60 = (struct s_14157afd0_41 *)sub_14106b3a0(v53);
        if (v60 == NULL) {
            v61 = v53;
        } else {
            v62 = (struct s_14157afd0_42 *)VCALL(&v60->f0x10_64, 1)((void *)v60 + 16);
            if (v62 != NULL) {
                v63 = (struct s_14157afd0_45 *)sub_140c82270(*(uint64_u *)(*(uint64_u *)(sub_144fbbe70(v62->f0x9c_32) + 64) + 24));
                v64 = v63 == NULL;
                if (!v64) {
                    v65 = a3->f0x4_32;
                    if (v65 != a3->f0x0_32) {
                        a3->f0x4_32 = v65 + 1;
                        *(ptr_u *)((void *)a3 + ((uint64_t)v65 << 3) + 8) = v63;
                    }
                }
                v66 = (struct s_14157afd0_46 *)sub_1450ed6c0(v62->f0x9c_32);
                if (v66 != NULL) {
                    v67 = (struct s_14157afd0_47 *)v66->f0x18_64;
                    v68 = a3->f0x0_32;
                    v69 = a3->f0x4_32;
                    while (v67 != NULL) {
                        if (v67->f0x30_8 != 4) {
                            v70 = v69;
                        } else if ((uint32_t)v69 == v68) {
                            v70 = v68;
                        } else {
                            v71 = v69 + 1;
                            a3->f0x4_32 = v71;
                            *(ptr_u *)((void *)a3 + ((uint64_t)(uint32_t)v69 << 3) + 8) = v67;
                            v70 = v71;
                        }
                        v67 = (struct s_14157afd0_47 *)sub_144f99dc0(v67->f0x9c_32);
                        v69 = v70;
                    }
                }
                if (v64) goto L_b97;
                v72 = (struct s_14157afd0_48 *)sub_1450ed6c0(v63->f0x9c_32);
                if (v72 == NULL) goto L_b97;
                v73 = (struct s_14157afd0_49 *)v72->f0x18_64;
                if (v73 == NULL) goto L_b97;
                v74 = a3->f0x0_32;
                v75 = a3->f0x4_32;
                do {
                    if (v73->f0x30_8 != 4) {
                        v76 = v75;
                    } else if ((uint32_t)v75 == v74) {
                        v76 = v74;
                    } else {
                        v77 = v75 + 1;
                        a3->f0x4_32 = v77;
                        *(ptr_u *)((void *)a3 + ((uint64_t)(uint32_t)v75 << 3) + 8) = v73;
                        v76 = v77;
                    }
                    v73 = (struct s_14157afd0_49 *)sub_144f99dc0(v73->f0x9c_32);
                    v75 = v76;
                } while (v73 != NULL);
                goto L_b97;
            }
            v61 = a2->f0x9c_32;
        }
        v78 = (struct s_14157afd0_50 *)sub_140c39410(v61);
        if (v78 != NULL) {
            v79 = v78->f0x200_32;
            if (v79 >= 1) {
                v80 = a3->f0x0_32;
                v81 = (int64_t)v79 << 3;
                v82 = 0;
                v83 = a3->f0x4_32;
                do {
                    v84 = *(ptr_u *)((void *)v78 + v82);
                    if (v84 == NULL) goto continue_b92;
                    v85 = v84->f0x20_32;
                    v86 = (uint64_t)v85 & 0x1ffff;
                    if (v86 == 0x1ffff) goto continue_b92;
                    v87 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v85 >> 17) & 0x1f) << 3));
                    if (v87 == NULL) goto continue_b92;
                    v88 = *(uint32_u *)(v87->f0x28_64 + (v86 << 2));
                    v89 = v87->f0x30_32;
                    v90 = (((v85 >> 22) ^ ((v88 >> 17) & 0x3ff)) | ((v88 & v89) ^ v89)) != 0 ? 0 : v87->f0x8_32 * (uint32_t)v86 + v87->f0x0_64;
                    if (v90 == 0 || v90 == (uint64_t)a2) goto continue_b92;
                    if (v83 != v80) {
                        v91 = v83 + 1;
                        a3->f0x4_32 = v91;
                        *(uint64_u *)((void *)a3 + ((uint64_t)v83 << 3) + 8) = v90;
                        v83 = v91;
                    }
                continue_b92:
                    v82 = v82 + 8;
                } while (v81 != v82);
            }
        }
    }
L_b97:
    v92 = a2->f0x9c_32;
    if ((uint8_t)sub_144f9f020(v92) != 0) {
        return;
    }
    v93 = (struct s_14157afd0_53 *)sub_144f99da0(v92);
    if (v93 == NULL) {
        return;
    }
    v94 = a3->f0x0_32;
    v95 = a3->f0x4_32;
    do {
        if ((uint32_t)v95 == v94) {
            v96 = v94;
        } else {
            v97 = v95 + 1;
            a3->f0x4_32 = v97;
            *(ptr_u *)((void *)a3 + ((uint64_t)(uint32_t)v95 << 3) + 8) = v93;
            v96 = v97;
        }
        v93 = (struct s_14157afd0_53 *)sub_144f99dc0(v93->f0x9c_32);
        v95 = v96;
    } while (v93 != NULL);
    return;
}
