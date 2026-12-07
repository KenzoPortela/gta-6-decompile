#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1452b16d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/network/network_1400919e0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/system/system_1401f2f70.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a0820.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a1d00.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a1f50.h"
#include "americas/src/sub_story/game/system/system_1404a2150.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a24f0.h"
#include "americas/src/sub_story/game/scene/scene_14094f5e0.h"
#include "americas/src/sub_story/game/camera/camera_140b381e0.h"
#include "americas/src/sub_story/game/system/system_140f698a0.h"
#include "americas/src/sub_story/game/animation/animation_143100960.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/physics/physics_145155340.h"
#include "americas/src/sub_story/game/task/ai_145224170.h"
#include "americas/src/sub_story/game/control/control_145289d30.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"

void sub_1452b16d0(struct s_1452b16d0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    uint32_t v1, v12, v21, v22, v23, v24, v25, v26, v29, v30, v33, v34, v35, v36, v37, v38, v54, v55,
        v57, v58, v65, v68, v70, v71, v72, v73, v77, v78, v79, v84, v88, v91, v92, v94, v98, v99, v100,
        v102, v103, v104, v106, v107, v108;
    bool v2, v45, v53;
    uint64_t v3, v4, v7, v16, v17, v39, v42, v43, v44, v46, v49, v60, v61, v66, v74, v75, v80, v81, v85,
        v87, v90, v95, v96, v101;
    void *v5, *v6, *v20, *v27, *v31, *v41, *v47, *v48, *v56, *v59, *v82, *v83, *v86, *v93, *v97, *v105;
    struct s_1452b16d0_32 *v8;
    struct s_1404a24f0_1 *v9;
    int32_t v10, v13, v14, v15, v18, v40, v51;
    struct s_1452b16d0_33 *v11;
    struct s_1452b16d0_35 *v19;
    uint128_t v28, v32;
    int64_t v50, v62, v63, v64;
    uint8_t v52, v76;
    float v67, v69;
    struct s_143100960_3 *v89;
    uint8_t local_228[72];
    uint32_t local_1e0;
    uint8_t local_1da[10];
    uint8_t local_1cc[76];
    uint32_t local_17c;
    uint8_t local_178[8];
    uint8_t local_158[112];
    uint8_t local_e0[120];

    v1 = a1->f0x2d8_32;
    v2 = a6 == 0;
    if (v2) {
        a1->f0x2d8_32 = v1 - a1->f0x2cc_32;
        a1->f0x2cc_32 = 0;
        v3 = a1->f0x2d0_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
            a2 = (uint32_t)a2;
            a3 = (uint32_t)a3;
            a4 = (uint32_t)a4;
        }
        a1->f0x2d0_64 = 0;
        a1->f0x2c8_32 = 0;
        a1->f0x56c_32 = 0;
        v4 = a1->f0x570_64;
        v5 = (void *)a1 + 1392;
        v6 = (void *)a1 + 1384;
    } else {
        a1->f0x2d8_32 = v1 - a1->f0x2bc_32;
        a1->f0x2bc_32 = 0;
        v7 = a1->f0x2c0_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
            a2 = (uint32_t)a2;
            a3 = (uint32_t)a3;
            a4 = (uint32_t)a4;
        }
        a1->f0x2c0_64 = 0;
        a1->f0x2b8_32 = 0;
        a1->f0x55c_32 = 0;
        v4 = a1->f0x560_64;
        v5 = (void *)a1 + 1376;
        v6 = (void *)a1 + 1368;
    }
    if (v4 != 0) {
        sub_144d9c130(v4);
        a2 = (uint32_t)a2;
        a3 = (uint32_t)a3;
        a4 = (uint32_t)a4;
    }
    *(uint64_u *)v5 = 0;
    *(uint32_u *)v6 = 0;
    a1->f0x550_8 = 0;
    if ((~(uint32_t)a2 & 0x3fffff) == 0) {
        return;
    }
    if ((a1->f0x11_8 & 2) == 0) {
        return;
    }
    v8 = (struct s_1452b16d0_32 *)sub_144e929d0((uint32_t)a2);
    if (v8 == NULL) {
        return;
    }
    if (*(uint8_t *)&g_147f0ded4 != 1) {
        return;
    }
    v9 = (struct s_1404a24f0_1 *)a5;
    if ((uint8_t)sub_1404a1da0((uint32_t)a2, v9) == 0) {
        return;
    }
    sub_1404a24f0(v8->f0x3c8_16, v9, local_1cc, &local_17c, &local_1e0);
    v10 = local_17c;
    if (v10 == 0) {
        return;
    }
    if ((int32_t)a4 >= 0) {
        v11 = *(ptr_u *)&g_14a9ec8e0;
        v12 = *(uint32_u *)(*(uint64_u *)(v11->f0x90_64 + ((uint64_t)(uint32_t)a4 << 3)) + 96);
        if (v12 != 0) {
            *(uint64_u *)&local_228[64] = sub_1400bf900(v12);
            *(uint32_u *)&local_228[52] = (uint32_t)sub_1452afef0(v11, 2, v12);
            goto L_1452b18da;
        }
    }
    *(uint64_u *)&local_228[64] = 0;
    *(uint32_u *)&local_228[52] = 0xffffffff;
L_1452b18da:
    v13 = *(uint32_u *)local_1cc;
    v14 = local_1e0;
    *(uint64_u *)local_178 = 6;
    v15 = v13 > 1 ? v13 : 1;
    v16 = *(uint64_u *)&g_146df5b88;
    *(uint32_u *)local_1cc = v15;
    v17 = (uint64_t)(uint32_t)v16 * 0x5cdcfaa7 + (v16 >> 32);
    *(uint64_u *)&g_146df5b88 = v17;
    if ((uint8_t)sub_1404a1d00(a1->f0x8_32, local_178, (uint32_t)a3) == 0) {
        sub_1404a2150((uint32_t)a2, a5, local_178, (uint32_t)(v10 < v14 ? v10 : v14), *(uint64_u *)&local_228[64], 0);
    }
    if (*(uint32_u *)&local_178[4] == 0) {
        return;
    }
    v18 = f32_to_i32_trunc((float)(v10 - v15 + 1) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v17 & 0x7fff));
    v19 = (struct s_1452b16d0_35 *)sub_145289d30((uint32_t)(int16_t)v8->f0x3c8_16);
    if (v19 == NULL) {
        v20 = NULL;
    } else {
        v21 = v19->f0x20_32;
        if (v21 == 0) {
            v20 = NULL;
        } else {
            v22 = v21 - 1;
            v23 = *(uint32_u *)(*(uint64_u *)&g_146c41b30 + 104);
            v24 = ((v23 >> 16) ^ v23) * 0x85ebca6b;
            v25 = ((v24 >> 13) ^ v24) * 0xc2b2ae35;
            v26 = (v25 >> 16) ^ v25;
            v27 = (void *)v19->f0x28_64;
            v28 = (uint8_t)v26 & 0x7f;
            v29 = v26 >> 7;
            for (;;) {
                v30 = v29 & v22;
                v31 = v27 + (uint64_t)v30 * 144;
                v32 = *(uint128_t *)v31;
                v33 = movemask8x16(v_eq8x16(v32, v_shuffle8x16(v28, v28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v33 != 0) {
                    v34 = (uint16_t)v33;
                    do {
                        v35 = ctz32(v34);
                        if (*(uint32_u *)(v31 + ((uint64_t)v35 << 3) + 16) != v23) goto continue_1452b1a31;
                        v36 = (v30 << 4) | v35;
                        if (v36 == -1) {
                            v20 = NULL;
                            goto break_b30;
                        }
                        v20 = *(ptr_u *)(v19->f0x18_64 + ((uint64_t)*(uint32_u *)(v27 + (uint64_t)(v36 >> 4) * 144 + ((uint64_t)(v35 & 0xf) << 3) + 20) << 3));
                        goto break_b30;
                    continue_1452b1a31:
                        v37 = (v34 - 1) & v34;
                        v34 = v37;
                    } while (v34 != 0);
                }
                if (movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0)) != 0) {
                    v20 = NULL;
                    break;
                }
                v29 = v30 + 1;
            }
        }
    }
break_b30:
    v38 = v15 + v18;
    *(uint32_u *)&local_228[52] = *(uint32_u *)&local_228[52];
    if (v14 < 1) {
        v39 = 0;
        v40 = v38;
        v41 = NULL;
    } else if (v38 == 1 || v20 == NULL) {
        v41 = (void *)sub_144d9c140(4, 4);
        *(uint32_u *)v41 = 0;
        if (v14 != 1) {
            v42 = 1;
            v43 = 1;
            v44 = 4;
            do {
                v45 = v43 != (uint32_t)v42;
                if (v45 || (uint32_t)v42 > 1) {
                    if (v45) goto continue_b61;
                    v42 = ((uint32_t)v42 > 1 ? (uint32_t)v42 >> 1 : 1) + (uint32_t)v42;
                    v46 = v42 << 2;
                } else {
                    v46 = (uint32_t)((v42 << 2) + 4);
                    v42 = (uint32_t)v42 + 1;
                }
                v47 = (void *)sub_144d9c140(4, v46);
                memcpy(v47, v41, v44);
                sub_144d9c130(v41);
                v41 = v47;
            continue_b61:
                v39 = v43 + 1;
                *(uint32_u *)(v41 + (v43 << 2)) = v43;
                v43 = v39;
                v44 = v44 + 4;
            } while ((int32_t)local_1e0 > (int32_t)v43);
            v40 = v38;
        } else {
            v39 = 1;
            v40 = v38;
        }
    } else {
        v48 = v20 + 212;
        v39 = 0;
        v49 = 0;
        v41 = NULL;
        v50 = 0;
        v40 = v38;
        v51 = v14;
        for (;;) {
            v52 = *(uint8_t *)v48;
            v53 = (uint32_t)v39 != (uint32_t)v49;
            if (v53 || (uint32_t)v39 > 1) {
                *(uint64_u *)&local_228[56] = v39;
                *(uint32_u *)&local_228[64] = v40;
                if (v52 != 0) {
                    v39 = *(uint64_u *)&local_228[56];
                    v40 = *(uint32_u *)&local_228[64];
                } else {
                    *(uint64_u *)&local_1cc[4] = *(uint32_u *)&local_228[56];
                    if (v53) {
                        v54 = *(uint64_u *)&local_228[56];
                        *(uint32_u *)(v41 + (*(uint64_u *)&local_1cc[4] << 2)) = v50;
                        v51 = local_1e0;
                        v39 = v54 + 1;
                        v40 = *(uint32_u *)&local_228[64];
                    } else {
                        v55 = *(uint64_u *)&local_228[56];
                        v49 = (v55 > 1 ? v55 >> 1 : 1) + v55;
                        v56 = (void *)sub_144d9c140(4, v49 << 2);
                        if (v55 != 0) {
                            memcpy(v56, v41, *(uint64_u *)&local_1cc[4] << 2);
                        }
                        if (v41 != NULL) {
                            sub_144d9c130(v41);
                            v57 = *(uint64_u *)&local_228[56];
                            *(uint32_u *)(v56 + (*(uint64_u *)&local_1cc[4] << 2)) = v50;
                            v51 = local_1e0;
                            v41 = v56;
                            v39 = v57 + 1;
                            v40 = *(uint32_u *)&local_228[64];
                        } else {
                            v58 = *(uint64_u *)&local_228[56];
                            *(uint32_u *)(v56 + (*(uint64_u *)&local_1cc[4] << 2)) = v50;
                            v51 = local_1e0;
                            v41 = v56;
                            v39 = v58 + 1;
                            v40 = *(uint32_u *)&local_228[64];
                        }
                    }
                }
            } else if (v52 == 0) {
                v59 = (void *)sub_144d9c140(4, (uint32_t)((v39 << 2) + 4));
                if ((uint32_t)v39 != 0) {
                    *(uint32_u *)v59 = *(uint32_u *)v41;
                    sub_144d9c130(v41);
                    v49 = (uint32_t)v39 + 1;
                    *(uint32_u *)(v59 + ((uint64_t)(uint32_t)v39 << 2)) = v50;
                    v41 = v59;
                    v39 = v49;
                } else if (v41 != NULL) {
                    sub_144d9c130(v41);
                    v49 = (uint32_t)v39 + 1;
                    *(uint32_u *)(v59 + ((uint64_t)(uint32_t)v39 << 2)) = v50;
                    v41 = v59;
                    v39 = v49;
                } else {
                    v49 = (uint32_t)v39 + 1;
                    *(uint32_u *)(v59 + ((uint64_t)(uint32_t)v39 << 2)) = v50;
                    v41 = v59;
                    v39 = v49;
                }
            }
            v50 = v50 + 1;
            v48 = v48 + 96;
            if (v50 >= v51) break;
        }
    }
    v60 = *(uint64_u *)&g_146df5b88;
    v61 = (uint64_t)(uint32_t)v60 * 0x5cdcfaa7 + (v60 >> 32);
    v62 = (uint32_t)v61 & 0x7fff;
    v63 = (int32_t)v39;
    v64 = v62 / v63;
    if ((int32_t)v64 != v64) __trap("de");
    v65 = v62 % v63;
    v66 = (uint64_t)(uint32_t)v61 * 0x5cdcfaa7 + (v61 >> 32);
    *(uint64_u *)&local_1cc[68] = v66;
    *(uint64_u *)&g_146df5b88 = v66;
    if (v40 >= 1) {
        v67 = (float)*(int32_u *)&local_178[4];
        v68 = *(uint32_u *)&local_228[52];
        *(uint64_u *)&local_228[56] = v39;
        *(ptr_u *)&local_1da[2] = v41;
        v69 = v67 * 3.0517578e-5f;
        *(uint32_u *)&local_1cc[20] = (v68 << 16) | 0x4000;
        *(ptr_u *)&local_1cc[60] = (void *)a1 + 608;
        *(ptr_u *)&local_1cc[52] = (void *)a1 + 448;
        *(ptr_u *)&local_1cc[44] = (void *)a1 + 1424;
        *(ptr_u *)&local_1cc[36] = (void *)a1 + 1744;
        *(ptr_u *)&local_1cc[28] = (void *)a1 + 648;
        v70 = v65;
        v71 = v65 + (uint32_t)v39;
        v72 = v68;
        v73 = v40;
        for (;;) {
            v74 = *(uint64_u *)&g_146df5b88;
            v75 = (uint64_t)(uint32_t)v74 * 0x5cdcfaa7 + (v74 >> 32);
            *(uint64_u *)&g_146df5b88 = v75;
            v76 = *(uint8_t *)&local_1cc[68] & 0x10;
            *(uint32_u *)&local_228[64] = *(uint32_u *)(local_228 + ((uint64_t)f32_to_i32_trunc(v69 * (float)(int32_t)((uint32_t)v75 & 0x7fff)) << 2) + 184);
            v77 = *(uint32_u *)(v41 + ((uint64_t)(uint32_t)((int32_t)(v76 == 0 ? v71 : v70) % (int32_t)v39) << 2));
            *(uint8_t *)local_158 = 0;
            *(uint32_u *)&local_158[8] = 0;
            *(uint128_u *)&local_158[72] = 0;
            *(uint64_u *)&local_158[88] = 0;
            *(uint32_u *)&local_1cc[24] = v77;
            v78 = *(uint32_u *)&g_14a21b750 + 1;
            *(uint32_u *)&g_14a21b750 = v78;
            *(uint32_u *)&local_1cc[4] = v78;
            *(uint32_u *)&local_158[4] = a1->f0x2b0_32;
            v79 = a1->f0x1c8_32;
            *(uint32_u *)&local_158[12] = (uint16_t)v79;
            v80 = *(uint64_u *)&local_1cc[60];
            *(uint32_u *)&local_158[16] = v79 > 0xfffeffff ? 0xffffffff : v79 >> 16;
            v81 = *(uint64_u *)&local_1cc[52];
            *(uint32_u *)&local_158[20] = a1->f0x1cc_32;
            *(uint32_u *)&local_158[24] = a1->f0x40_32;
            *(uint64_u *)&local_158[56] = v80;
            v82 = *(ptr_u *)&local_1cc[44];
            *(uint64_u *)&local_158[64] = v81;
            *(uint8_t *)&local_158[50] = 0;
            *(uint16_u *)&local_158[48] = 0;
            v83 = *(ptr_u *)&local_1cc[36];
            *(uint128_t *)&local_158[32] = *(uint128_t *)v82;
            *(uint128_t *)&local_158[96] = *(uint128_t *)v83;
            *(uint8_t *)&local_158[49] = 1;
            sub_145155ab0(local_e0);
            v84 = a1->f0x28c_32;
            if (v84 != a1->f0x288_32) {
                v85 = v84;
            } else {
                sub_140453a40(*(uint64_u *)&local_1cc[28], (v84 < 2 ? 1 : v84 >> 1) + v84);
                v85 = a1->f0x28c_32;
            }
            v86 = (void *)a1->f0x290_64;
            a1->f0x28c_32 = v85 + 1;
            if (v86 != NULL) {
                sub_1404539e0(v86 + (uint64_t)(uint32_t)v85 * 120, local_e0);
            }
            *(uint32_u *)&local_e0[108] = 0;
            v87 = *(uint64_u *)&local_e0[112];
            if (v87 != 0) {
                sub_144d9c130(v87);
            }
            *(uint32_u *)&local_e0[104] = 0;
            *(uint64_u *)&local_e0[112] = 0;
            sub_145224170(*(uint64_u *)&local_e0[88]);
            *(uint64_u *)local_e0 = 0;
            v88 = *(uint32_u *)&local_228[64];
            if ((int32_t)v72 < 0) {
                v89 = NULL;
            } else {
                *(uint16_u *)local_1da = a1->f0x40_16;
                v90 = sub_140950110(v72, v88, local_e0, local_1da);
                v89 = *(ptr_u *)local_e0;
                *(uint32_u *)&local_1cc[16] = v90;
            }
            sub_1404a1f50(local_158, (uint64_t)(a1->f0x28c_32 - 1) * 120 + a1->f0x290_64, v88, v89);
            a1->f0x2d8_32 = a1->f0x2d8_32 + 1;
            if (v2) {
                v91 = a1->f0x2cc_32;
                if (v91 == a1->f0x2c8_32) {
                    v92 = (v91 < 2 ? 1 : v91 >> 1) + v91;
                    v93 = (void *)sub_144d9c140(4, ((uint64_t)v92 << 3) + ((uint64_t)v92 << 4));
                    v94 = a1->f0x2cc_32;
                    if (v94 != 0) {
                        memcpy(v93, a1->f0x2d0_64, ((uint64_t)v94 << 3) + ((uint64_t)v94 << 4));
                    }
                    v95 = a1->f0x2d0_64;
                    if (v95 != 0) {
                        sub_144d9c130(v95);
                        v39 = *(uint64_u *)&local_228[56];
                        v41 = *(ptr_u *)&local_1da[2];
                    } else {
                        v39 = *(uint64_u *)&local_228[56];
                        v41 = *(ptr_u *)&local_1da[2];
                    }
                    a1->f0x2d0_64 = (uint64_t)v93;
                    a1->f0x2c8_32 = v92;
                    v96 = a1->f0x2cc_32;
                    v97 = (void *)a1 + 716;
                    goto continue_b49;
                }
                v96 = v91;
                v97 = (void *)a1 + 716;
                v93 = (void *)a1->f0x2d0_64;
            } else {
                v98 = a1->f0x2bc_32;
                if (v98 != a1->f0x2b8_32) {
                    v96 = v98;
                    v97 = (void *)a1 + 700;
                    v93 = (void *)a1->f0x2c0_64;
                } else {
                    v99 = (v98 < 2 ? 1 : v98 >> 1) + v98;
                    v93 = (void *)sub_144d9c140(4, ((uint64_t)v99 << 3) + ((uint64_t)v99 << 4));
                    v100 = a1->f0x2bc_32;
                    if (v100 != 0) {
                        memcpy(v93, a1->f0x2c0_64, ((uint64_t)v100 << 3) + ((uint64_t)v100 << 4));
                    }
                    v101 = a1->f0x2c0_64;
                    if (v101 != 0) {
                        sub_144d9c130(v101);
                    }
                    a1->f0x2c0_64 = (uint64_t)v93;
                    a1->f0x2b8_32 = v99;
                    v96 = a1->f0x2bc_32;
                    v97 = (void *)a1 + 700;
                }
            }
            v39 = *(uint64_u *)&local_228[56];
            v41 = *(ptr_u *)&local_1da[2];
        continue_b49:
            v102 = *(uint32_u *)&local_228[64];
            v103 = *(uint32_u *)&local_1cc[20];
            v104 = *(uint32_u *)&local_228[52];
            *(uint32_u *)v97 = v96 + 1;
            v105 = v93 + (uint64_t)(uint32_t)v96 * 24;
            *(uint32_u *)v105 = v102;
            v106 = *(uint32_u *)&local_1cc[24];
            *(uint32_u *)(v105 + 4) = v103;
            v107 = *(uint32_u *)&local_1cc[16];
            *(uint32_u *)(v105 + 8) = v106;
            v108 = *(uint32_u *)&local_1cc[4];
            *(uint32_u *)(v105 + 12) = v104;
            *(uint32_u *)(v105 + 16) = v107;
            *(uint32_u *)(v105 + 20) = v108;
            if (v73 == 1) {
                sub_144d9c130(v41);
                return;
            }
            v70 = v70 + 1;
            v71 = v71 - 1;
            v72 = v104;
            v73 = v73 - 1;
        }
    }
    if (v41 == NULL) {
        return;
    }
    sub_144d9c130(v41);
    return;
}
