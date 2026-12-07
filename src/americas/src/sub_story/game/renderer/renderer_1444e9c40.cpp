#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1444e9c40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410ff6f0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14194d380.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8b1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8c6c0.h"
#include "americas/src/sub_story/game/stats/stats_141aaba00.h"
#include "americas/src/sub_story/game/peds/peds_142b6cd40.h"
#include "americas/src/sub_story/game/camera/camera_1430527d0.h"
#include "americas/src/sub_story/game/streaming/streaming_143064f60.h"
#include "americas/src/sub_story/game/streaming/streaming_143064f90.h"
#include "americas/src/sub_story/game/streaming/streaming_143065240.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/task/ai_145430d40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145712dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14581e2f0.h"
#include "americas/src/sub_story/game/script/script_1458e3040.h"
#include "americas/src/sub_story/game/peds/peds_14598ee90.h"
#include "americas/src/sub_story/game/renderer/renderer_145c064f0.h"

void sub_1444e9c40(struct s_1444e9c40_0 *a1, struct s_1444e9c40_1 *a2)
{
    uint64_t v1, v2, v3, v12, v13, v26, v27, v33, v35, v37, v41, v42, v51, v59, v60, v61, v62, v65, v71,
        v75, v81, v82, v86, v87, v91, v92, v95, v98;
    struct s_14598fe20_1 *v4;
    uint32_t v5, v9, v15, v18, v19, v20, v23, v25, v30, v34, v36, v39, v40, v43, v44, v45, v46, v50, v53,
        v54, v55, v56, v58, v64, v70, v74, v77, v94, v96, v103, v104;
    void *v6, *v11, *v66, *v67, *v68, *v69, *v72, *v73, *v80, *v84, *v85, *v97;
    struct s_1444e9c40_33 *v7, *v10;
    int32_t v8, v17, v22, v31, v47;
    struct s_14598fe20_1 *v14;
    struct s_1444e9c40_34 *v16;
    struct s_1444e9c40_35 *v21, *v24;
    struct s_1444e9c40_36 *v28;
    struct s_1444e9c40_37 *v29;
    int64_t v32, v49;
    struct s_1444e9c40_38 *v38;
    uint8_t v48, v78;
    struct s_1444e9c40_39 *v52;
    struct s_1444e9c40_45 *v57;
    bool v63;
    float v76;
    uint128_t v79, v90;
    struct s_14096b6e0_1 *v83;
    struct s_1444e9c40_46 *v88;
    struct s_1444e9c40_47 *v89;
    struct s_1444e9c40_40 *v93;
    struct s_1444e9c40_41 *v99;
    struct s_1444e9c40_42 *v100;
    struct s_1444e9c40_43 *v101;
    struct s_1444e9c40_44 *v102;
    uint8_t local_1e8[76];
    uint8_t local_19c[8];
    uint8_t local_188[104];
    uint8_t local_120[8];
    uint8_t local_118[64];
    uint128_t local_d8;
    uint8_t local_c0[8];
    uint8_t local_b8[48];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    *(uint64_u *)&local_188[80] = a1->f0x0_32;
    *(uint64_u *)&local_188[96] = a1->f0x4_32;
    *(uint64_u *)&local_188[72] = a1->f0x8_32;
    v1 = a1->f0xc_32;
    *(uint64_u *)local_120 = 16;
    *(uint64_u *)&local_188[88] = v1;
    *(uint64_u *)local_19c = 3;
    *(uint64_u *)local_c0 = 3;
    v2 = a2->f0x4_64;
    v3 = a2->f0xc_64;
    *(uint64_u *)local_188 = v2;
    *(uint64_u *)&local_188[8] = v3;
    if (v2 != 0) {
        v4 = (struct s_14598fe20_1 *)sub_1407ba630(((struct s_1404372d0_0 *)(local_188)));
        if (v4 != NULL) {
            sub_14598fe20(((struct s_140001550_33 *)(local_19c)), v4);
            goto L_b5;
        }
    }
    v5 = a2->f0x14_32;
    if (v5 == 0) {
        v6 = ((char *)((void *)a2)) + 24;
        sub_1450e1440(((struct s_1408f7fa0_0 *)(local_188)), 0);
        sub_1410ff7b0(((struct s_14007c4d0_32 *)(v6)), ((struct s_1405f0ff0_0 *)(local_188)));
        local_d8 = *(uint128_u *)local_188;
        sub_143064f90(((struct s_140001550_33 *)(local_c0)), ((struct s_140007b80_0 *)(&local_d8)));
    } else {
        sub_143064f60(((struct s_140001550_33 *)(local_120)), v5);
    }
L_b5:
    v7 = (struct s_1444e9c40_33 *)a2->f0x28_64;
    if (v7 != NULL) {
        v8 = v7->f0x8_32;
        if (v8 >= 1) {
            v9 = 0;
            do {
                v10 = (struct s_1444e9c40_33 *)a2->f0x28_64;
                v11 = ((char *)((void *)v10)) + v10->f0x10_32 * v9;
                v12 = *(uint64_u *)(((char *)(v11)) + 40);
                v13 = *(uint64_u *)(((char *)(v11)) + 48);
                *(uint64_u *)local_188 = v12;
                *(uint64_u *)&local_188[8] = v13;
                if (v12 == 0) goto continue_b10;
                v14 = (struct s_14598fe20_1 *)sub_1407ba630(((struct s_1404372d0_0 *)(local_188)));
                if (v14 != NULL) {
                    sub_14598fe20(((struct s_140001550_33 *)(local_19c)), v14);
                }
            continue_b10:
                v15 = v9 + 1;
                v9 = v15;
            } while ((uint32_t)v8 != v9);
        }
    }
    v16 = (struct s_1444e9c40_34 *)a2->f0x30_64;
    if (v16 != NULL) {
        v17 = v16->f0x8_32;
        if (v17 >= 1) {
            v18 = 0;
            do {
                v19 = *(uint32_u *)(((char *)((void *)v16)) + v16->f0x10_32 * v18 + 40);
                if (v19 != 0) {
                    sub_143064f60(((struct s_140001550_33 *)(local_120)), v19);
                }
                v20 = v18 + 1;
                v18 = v20;
            } while ((uint32_t)v17 != v18);
        }
    }
    v21 = (struct s_1444e9c40_35 *)a2->f0x38_64;
    if (v21 != NULL) {
        v22 = v21->f0x8_32;
        if (v22 >= 1) {
            v23 = 0;
            do {
                v24 = (struct s_1444e9c40_35 *)a2->f0x38_64;
                local_88 = *(uint128_u *)(((char *)((void *)v24)) + v24->f0x10_32 * v23 + 40);
                sub_1450e1440(((struct s_1408f7fa0_0 *)(local_188)), 0);
                sub_1410ff7b0(((struct s_14007c4d0_32 *)(&local_88)), ((struct s_1405f0ff0_0 *)(local_188)));
                local_d8 = *(uint128_u *)local_188;
                sub_143064f90(((struct s_140001550_33 *)(local_c0)), ((struct s_140007b80_0 *)(&local_d8)));
                v25 = v23 + 1;
                v23 = v25;
            } while ((uint32_t)v22 != v23);
        }
    }
    if ((a2->f0x1_8 & 4) != 0) {
        if ((*(uint32_u *)&local_120[4] | *(uint32_u *)&local_19c[4]) != 0) {
            v26 = (*(uint64_u *)&local_188[88] << 32) + *(uint64_u *)&local_188[72];
            v27 = (*(uint64_u *)&local_188[96] << 32) | *(uint64_u *)&local_188[80];
            *(uint64_u *)local_188 = v27;
            *(uint64_u *)&local_188[8] = v26;
            if (v27 != 0) {
                v28 = (struct s_1444e9c40_36 *)sub_14526e340(((struct s_1404372d0_0 *)(local_188)));
                if (v28 != NULL) {
                    v29 = (struct s_1444e9c40_37 *)sub_140d6b730(v28->f0x9c_32, 0, 0);
                    if (v29 != NULL) {
                        if (v29->f0x140_16 != 0) {
                            v30 = *(uint32_u *)&local_19c[4];
                            v31 = v30 - 1;
                            if (v31 < 0) {
                                *(uint32_u *)&local_1e8[72] = 0;
                            } else {
                                *(uint32_u *)&local_1e8[72] = 0;
                                v32 = (uint64_t)(uint32_t)v31 + 1;
                                v33 = v30;
                                v34 = v30;
                                for (;;) {
                                    v35 = (uint64_t)local_1e8 + (v32 << 2) + 80;
                                    v36 = *(uint32_u *)v35;
                                    v37 = (uint64_t)v36 & 0x1ffff;
                                    if (v37 != 0x1ffff) {
                                        v38 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v36 >> 17) & 0x1f) << 3))));
                                        if (v38 != NULL) {
                                            v39 = *(uint32_u *)(v38->f0x28_64 + (v37 << 2));
                                            if (((v39 >> 17) & 0x3ff) == v36 >> 22) {
                                                v40 = v38->f0x30_32;
                                                if ((v39 & v40) == v40) {
                                                    v41 = v38->f0x0_64;
                                                    if (v41 != 0) {
                                                        v42 = v29->f0x138_64;
                                                        if ((uint8_t)sub_1458e3040(((void *)(v42)), v29->f0x140_16, ((void *)(v41 + (uint32_t)v37 * v38->f0x8_32))) == 0) {
                                                            v43 = v33;
                                                            goto continue_b37;
                                                        }
                                                        v44 = v33 - 1;
                                                        if (v34 != (uint32_t)v33) {
                                                            v45 = *(uint32_u *)(local_1e8 + ((uint64_t)v44 << 2) + 84);
                                                            *(uint32_u *)v35 = v45;
                                                            v42 = v45;
                                                        }
                                                        *(uint32_u *)&local_19c[4] = v44;
                                                        *(uint32_u *)&local_1e8[72] = (v42 & 0xffffffffffffff00) | 1;
                                                        v43 = v44;
                                                        goto continue_b37;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    v43 = v33;
                                continue_b37:
                                    if (v32 > 1) {
                                        v32 = v32 - 1;
                                        v33 = v43;
                                        v34 = v34 - 1;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            v46 = *(uint32_u *)&local_120[4];
                            v47 = v46 - 1;
                            if (v47 < 0) {
                                v48 = *(uint32_u *)&local_1e8[72];
                            } else {
                                v49 = (uint64_t)(uint32_t)v47 + 1;
                                v50 = v46;
                                v48 = *(uint32_u *)&local_1e8[72];
                                for (;;) {
                                    v51 = (uint64_t)local_1e8 + (v49 << 2) + 204;
                                    v52 = (struct s_1444e9c40_39 *)sub_1404cdb40(v28, *(uint32_u *)v51);
                                    if (v52 == NULL || !(((uint32_t)28 >> (v52->f0x30_32 & 0x1f)) & 1)) goto continue_b50;
                                    if ((uint8_t)sub_1458e3040(((void *)(v29->f0x138_64)), v29->f0x140_16, v52) == 0) goto continue_b50;
                                    v53 = *(uint32_u *)&local_120[4];
                                    v54 = v53 - 1;
                                    if (v50 != v53) {
                                        *(uint32_u *)v51 = *(uint32_u *)(local_1e8 + ((uint64_t)v54 << 2) + 208);
                                    }
                                    *(uint32_u *)&local_120[4] = v54;
                                    v48 = 1;
                                continue_b50:
                                    if (v49 > 1) {
                                        v49 = v49 - 1;
                                        v50 = v50 - 1;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            if ((v48 & 1) != 0) {
                                sub_145712dc0(v29, 7);
                            }
                        }
                    }
                }
            }
        }
    }
    v55 = a2->f0x0_32;
    if ((((*(uint32_u *)&local_120[4] | *(uint32_u *)&local_19c[4] | *(uint32_u *)&local_c0[4]) == 0) & ((int8_t)v55 > -1)) != 0) {
        return;
    }
    if (!((v55 >> 11) & 1)) {
        v56 = v55 << 7;
        v57 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v58 = (((v55 << 6) & 0x80000) | (uint32_t)(((v56 & 0x8000) | (((v55 << 5) & 0x1000) | (((v55 & 0x4c) << 4) | ((v56 & 0x100) | (v55 & 1))))) + ((uint64_t)((v55 >> 5) & 1) << 1))) ^ 0x400;
        v59 = v57->f0x20_64;
        for (;;) {
            if ((uint32_t)v59 == 0x1fffe) break;
            v60 = (uint64_t)(uint32_t)v59 << 2;
            v61 = (*(uint32_u *)(v57->f0x28_64 + v60) & 0x1ffff) | (v59 & 0xffffffff00000000);
            v62 = atomic_cas64((uint64_t)&v57->f0x20_64, v59, v61);
            v63 = v59 == v62;
            if (v59 == v62) {
                v64 = atomic_add32((uint64_t)&v57->f0x10_32, 1);
                v65 = v57->f0x28_64 + v60;
                *(uint32_u *)v65 = *(uint32_u *)v65 | v57->f0x30_32;
                v66 = (void *)v57->f0x0_64;
                if (v66 == NULL) break;
                v67 = ((char *)(v66)) + v57->f0x8_32 * (uint32_t)v59;
                if (v57->f0x18_64 != 0) {
                    sub_14004c030(v57, v67);
                }
                ((struct class_1463bf710 *)((struct class_1463bf710 *)v67))->ctor_2(((struct s_140001550_33 *)(local_19c)), v58, 0);
                v68 = ((char *)(v67)) + 360;
                if ((void *)v68 != local_120) {
                    v69 = ((char *)(v67)) + 364;
                    *(uint32_u *)v69 = 0;
                    v70 = *(uint32_u *)&local_120[4];
                    if (v70 != 0) {
                        v71 = (uint64_t)v70 << 2;
                        if (*(uint32_u *)v68 < v70) {
                            *(uint32_u *)v68 = v70;
                        }
                        memcpy(((char *)(v67)) + 368, local_118, v71);
                        *(uint32_u *)v69 = v70;
                    }
                }
                v72 = ((char *)(v67)) + 432;
                if ((void *)v72 != local_c0) {
                    v73 = ((char *)(v67)) + 436;
                    *(uint32_u *)v73 = 0;
                    v74 = *(uint32_u *)&local_c0[4];
                    if (v74 != 0) {
                        v75 = (uint64_t)v74 << 4;
                        if (*(uint32_u *)v72 < v74) {
                            *(uint32_u *)v72 = v74;
                        }
                        memcpy(((char *)(v67)) + 440, local_b8, v75);
                        *(uint32_u *)v73 = v74;
                    }
                }
                v76 = a2->f0x50_f32;
                if (v76 > 0.0f) {
                    *(float_u *)(((char *)(v67)) + 988) = v76;
                }
                v77 = a2->f0x0_32;
                if (((uint8_t)v77 & 1) == 0) {
                    v78 = v77;
                } else {
                    v79 = *(uint128_t *)(((char *)((void *)a2)) + 64);
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v79, 0)) & 7) == 0) {
                        v78 = v77;
                    } else {
                        v80 = ((char *)(v67)) + 976;
                        *(uint128_t *)v80 = v_shuffle32x4(v79, *(uint128_u *)v80, 0, 1, 2, 7);
                        v78 = a2->f0x0_32;
                    }
                }
                if ((v78 & 0x10) != 0) {
                    v81 = a2->f0x54_64;
                    v82 = a2->f0x5c_64;
                    *(uint64_u *)local_188 = v81;
                    *(uint64_u *)&local_188[8] = v82;
                    if (v81 != 0) {
                        v83 = (struct s_14096b6e0_1 *)sub_140350170(((struct s_1404372d0_0 *)(local_188)));
                        if (v83 != NULL) {
                            v84 = ((char *)((void *)a2)) + 112;
                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v84)) & 7) != 0) {
                                local_58 = *(uint128_t *)v84;
                                sub_145430d40(((struct s_1400ff690_0 *)(local_188)), v83, &local_58, 1);
                                sub_143053820(((struct class_1463bf710 *)(v67)), ((struct s_1401013c0_1 *)(local_188)));
                                goto L_b108;
                            }
                            sub_145224aa0(((struct s_1400ff690_0 *)(local_188)), v83);
                            sub_143053820(((struct class_1463bf710 *)(v67)), ((struct s_1401013c0_1 *)(local_188)));
                            goto L_b108;
                        }
                    }
                    v85 = ((char *)((void *)a2)) + 112;
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v85)) & 7) != 0) {
                        local_68 = *(uint128_t *)v85;
                        sub_14060d1c0(((struct s_14060d1c0_0 *)(local_188)), &local_68);
                        sub_143053820(((struct class_1463bf710 *)(v67)), ((struct s_1401013c0_1 *)(local_188)));
                    }
                }
            L_b108:
                if ((a2->f0x1_8 & 2) != 0) {
                    v86 = (*(uint64_u *)&local_188[88] << 32) + *(uint64_u *)&local_188[72];
                    v87 = (*(uint64_u *)&local_188[96] << 32) | *(uint64_u *)&local_188[80];
                    *(uint64_u *)local_188 = v87;
                    *(uint64_u *)&local_188[8] = v86;
                    if (v87 != 0) {
                        v88 = (struct s_1444e9c40_46 *)sub_14526e340(((struct s_1404372d0_0 *)(local_188)));
                        if (v88 != NULL) {
                            if ((uint8_t)sub_14506d5a0(v88->f0x9c_32) != 0) {
                                v89 = (struct s_1444e9c40_47 *)sub_140871a00();
                                if (v89 != NULL) {
                                    if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                                        sub_1455db8cc(&g_14ab767b8);
                                        if (*(uint32_u *)&g_14ab767b8 == -1) {
                                            *(uint64_u *)&g_14ab767a0 = 0;
                                            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                                            sub_1455db934(&g_14ab767b8);
                                        }
                                    }
                                    v90 = *(uint128_u *)&g_14ab767a0;
                                    *(uint64_u *)&local_188[48] = *(uint64_u *)&g_14ab767b0;
                                    *(uint128_u *)&local_188[32] = v90;
                                    *(ptr_u *)local_188 = local_188;
                                    *(uint32_u *)&local_188[8] = 0;
                                    *(uint32_u *)&local_188[24] = 0;
                                    *(uint8_t *)&local_188[28] = 0;
                                    *(uint64_u *)&local_188[16] = 0xffffffff00000000;
                                    *(uint32_u *)&local_188[56] = 0;
                                    sub_1451eda70(((struct s_1403315c0_1 *)(local_188)));
                                    ((struct class_146216120 *)((struct class_146216120 *)v89))->ctor(1, ((struct s_1400016d0_33 *)(v67)), 0, 405, ((uint64_t)(local_188)), 0, 0, 0);
                                    v89->f0xfd_8 = 1;
                                    sub_140871790(v88->f0x9c_32, v89);
                                    return;
                                }
                            }
                        }
                    }
                }
                local_78 = *(uint128_u *)a1;
                sub_141a5f680(((struct s_141322e40_0 *)(&local_78)), ((struct s_1400016d0_33 *)(v67)), 40, 0.0, 0, 0, 0, 0, 0);
                return;
            }
            v59 = v63 ? v59 : v62;
        }
        __trap("bp");
    }
    v91 = (*(uint64_u *)&local_188[88] << 32) + *(uint64_u *)&local_188[72];
    v92 = (*(uint64_u *)&local_188[96] << 32) | *(uint64_u *)&local_188[80];
    *(uint64_u *)local_188 = v92;
    *(uint64_u *)&local_188[8] = v91;
    if (v92 == 0) {
        return;
    }
    v93 = (struct s_1444e9c40_40 *)sub_14526e340(((struct s_1404372d0_0 *)(local_188)));
    if (v93 == NULL) {
        return;
    }
    v94 = v93->f0x9c_32;
    v95 = ((uint64_t)(sub_1404dd470(v94)));
    if (v95 == 0) {
        v96 = v94;
    } else {
        sub_1450e1440(((struct s_1408f7fa0_0 *)(local_188)), 0);
        sub_1410ff7b0(((struct s_14007c4d0_32 *)(((char *)((void *)a2)) + 24)), ((struct s_1405f0ff0_0 *)(local_188)));
        v97 = (void *)(v95 + 400);
        v98 = ((uint64_t)(sub_14194d380(v97)));
        if (*(uint128_t *)local_188 == *(uint128_u *)v98) {
            sub_141aaba00(v97, 1);
        }
        v96 = v93->f0x9c_32;
    }
    v99 = (struct s_1444e9c40_41 *)sub_1450da490(v96);
    if (v99 == NULL) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v93, v93->f0xc0_16, 33, 1, 1, 1, 1, 5);
        v99 = (struct s_1444e9c40_41 *)sub_1450da490(v93->f0x9c_32);
        if (v99 == NULL) {
            return;
        }
    }
    if ((a2->f0x1_8 & 0x10) != 0) {
        v100 = (struct s_1444e9c40_42 *)v99->f0xb10_64;
        if (v100 == NULL || v100->f0x48_32 == 0) {
            v101 = (struct s_1444e9c40_43 *)sub_141a8b860(v93, 1);
            if (v101 == NULL || (v101->f0x8_8 & 1) != 0) goto L_b73;
        }
        if ((uint8_t)sub_1430652c0(v93, ((struct s_140001550_33 *)(local_19c)), local_120, ((struct s_140001550_33 *)(local_c0))) != 0) {
            return;
        }
    }
L_b73:
    v102 = (struct s_1444e9c40_44 *)sub_141a8c6c0(v99, 0, local_19c);
    if (v102 != NULL) {
        v103 = a2->f0x0_32;
        v104 = ((v103 & 2) >> 1 << 6) + (((v103 << 8) & 0x8000) + ((uint64_t)(v103 & 0xc) << 2)) + 4;
        if (v102->f0x78_32 != v104) {
            v102->f0x78_32 = v104;
        }
        sub_142b6cd40(((struct s_14074ce20_33 *)(v102)), ((struct s_140001550_33 *)(local_120)));
        sub_14581e910(((struct s_140c83dd0_34 *)(v102)), ((struct s_140001550_33 *)(local_c0)));
    }
    return;
}
