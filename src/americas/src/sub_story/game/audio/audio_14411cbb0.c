#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14411cbb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_140057720.h"
#include "americas/src/sub_story/game/audio/audio_140057c80.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/streaming/streaming_140606ef0.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/network/network_1412219a0.h"
#include "americas/src/sub_story/game/system/system_14146d650.h"
#include "americas/src/sub_story/game/renderer/renderer_141748ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_141761e50.h"
#include "americas/src/sub_story/game/audio/audio_1418ce950.h"
#include "americas/src/sub_story/game/network/network_141bac8e0.h"
#include "americas/src/sub_story/game/vfx/vfx_141c58180.h"
#include "americas/src/sub_story/game/vfx/vfx_141c581a0.h"
#include "americas/src/sub_story/game/audio/audio_141cb84a0.h"
#include "americas/src/sub_story/game/physics/physics_1420b2180.h"
#include "americas/src/sub_story/game/renderer/renderer_14334f100.h"
#include "americas/src/sub_story/game/camera/camera_14337ed30.h"
#include "americas/src/sub_story/game/network/network_14404a2a0.h"
#include "americas/src/sub_story/game/network/network_14404ad70.h"
#include "americas/src/sub_story/game/scene/scene_14411b700.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/peds/peds_14526d350.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/audio/audio_145335be0.h"
#include "americas/src/sub_story/game/renderer/renderer_145335c50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14411cbb0(struct s_14411cbb0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint32_t a6)
{
    uint128_t xmm11;
    uint64_t v1, v5, v7, v14, v18, v23, v24, v25, v29, v34, v39, v40, v44, v61, v66;
    struct s_14411cbb0_33 *v2, *v46;
    struct s_14411cbb0_35 *v3;
    struct s_14411cbb0_36 *v4, *v10;
    uint8_t v6, v8, v9, v12, v13, v36, v37, v59, v60, v62;
    uint32_t v11, v16, v20, v21, v28, v30, v33, v35, v43, v57, v58, v64, v69;
    struct s_14411cbb0_37 *v15;
    void *v17, *v19, *v22, *v26, *v38, *v41, *v42, *v65, *v67, *v68;
    struct s_14411cbb0_38 *v27;
    struct s_14411cbb0_39 *v31;
    struct s_140d6ce60_0 *v32;
    uint128_t v45, v47, v48, v49, v50;
    struct s_145302dc0_1 *v51;
    struct s_14411cbb0_42 *v52;
    struct s_1450cb0e0_0 *v53;
    struct s_1450cb0e0_0 *v54;
    struct s_1450cb0e0_0 *v55;
    struct s_1450cb0e0_0 *v56;
    struct s_14411cbb0_43 *v63;
    uint8_t local_2b7;
    uint8_t local_2b6[2];
    uint8_t local_2b4[56];
    uint8_t local_27c[12];
    uint8_t local_270[72];
    uint8_t local_228[32];
    uint8_t local_208[80];
    uint8_t local_1b8[28];
    uint8_t local_198[176];
    uint8_t local_e8[64];

    v1 = a1->f0x8_64;
    *(uint64_u *)&local_270[56] = a4;
    *(uint64_u *)&local_270[48] = a3;
    *(uint64_u *)&local_2b4[28] = a2;
    v2 = (struct s_14411cbb0_33 *)sub_145310cd0(v1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    if (v3->f0x124c_8 == 1) {
        sub_1420b2180(a1);
    }
    v4 = (struct s_14411cbb0_36 *)v2->f0x20_64;
    if (v4 == NULL) {
        return;
    }
    if ((v4->f0x84_8 & 8) == 0) {
        return;
    }
    sub_141bad100(v2);
    v5 = sub_14526d350(v2, 3);
    v6 = v5;
    v7 = sub_141763920(v2, 1);
    v8 = v7;
    v9 = (uint8_t)sub_141749210(v2->f0x20_64, 2);
    if (((uint8_t)v5 | (uint8_t)v7 | v9) != 1) {
        return;
    }
    sub_143354390(*(uint64_u *)&local_2b4[28], a5, local_2b6, &local_2b7);
    *(ptr_u *)&local_27c[4] = a1;
    *(uint8_t *)&local_2b6[1] = v5;
    if (v9 != 0) {
        v10 = (struct s_14411cbb0_36 *)v2->f0x20_64;
        *(ptr_u *)&local_2b4[20] = v3;
        *(uint8_t *)&local_2b4[44] = v7;
        sub_14411b700(local_e8, v10);
        v11 = *(uint32_u *)&local_e8[8];
        *(uint64_u *)&local_2b4[12] = v11;
        if (v11 != 0) {
            v12 = local_2b7 & 1;
            v13 = *(uint8_t *)local_2b6 & 1;
            v6 = v13;
            *(uint64_u *)&local_2b4[4] = *(uint64_u *)local_e8;
            v14 = 0;
            do {
                v15 = *(ptr_u *)(*(uint64_u *)&local_2b4[4] + (v14 << 3));
                if (v15->f0x8_32 != 2) goto continue_b16;
                v16 = v15->f0x14_32;
                if (v16 == 0) goto continue_b16;
                v17 = (void *)v15->f0x18_64;
                v18 = ((uint64_t)v16 << 4) + ((uint64_t)v16 << 5);
                do {
                    v19 = v17 + 36;
                    sub_140057720(*(uint64_u *)&local_2b4[28], *(uint32_u *)v19, local_270, local_2b4);
                    if ((uint8_t)sub_14404a2a0((__clobbered_rcx & 0xffffffffffffff00) | v15->f0x20_8, v2, a5, *(uint32_u *)v19, v13, v12, 0.0f >= *(float_u *)local_270) != 0) {
                        v20 = a5;
                        *(ptr_u *)local_228 = v2;
                        *(ptr_u *)&local_228[8] = v15;
                        *(ptr_u *)&local_228[16] = v17;
                        *(uint32_u *)&local_228[24] = v20;
                        sub_143384830(local_228);
                    }
                    v17 = v17 + 48;
                    v18 = v18 - 48;
                } while (v18 != 0);
            continue_b16:
                v14 = v14 + 1;
            } while (v14 != *(uint64_u *)&local_2b4[12]);
            v8 = (uint8_t)(uint64_t)local_2b4;
        }
        v8 = *(uint8_t *)&local_2b4[44];
        v3 = *(ptr_u *)&local_2b4[20];
        v6 = *(uint8_t *)&local_2b6[1];
        a1 = *(ptr_u *)&local_27c[4];
    }
    if (v8 != 0) {
        sub_145335c50(local_270, v2);
        v21 = *(uint32_u *)&local_270[8];
        *(uint64_u *)&local_270[40] = v21;
        if (v21 != 0) {
            v22 = (void *)*(uint64_t __seg_gs *)0x58;
            v23 = *(uint64_u *)local_270;
            *(ptr_u *)&local_270[24] = (void *)v3 + 4684;
            v24 = *(uint64_u *)v22;
            *(uint64_u *)&local_270[32] = v23;
            *(uint64_u *)&local_270[16] = v24 + 4256;
            v25 = 0;
            do {
                v26 = *(ptr_u *)&local_270[32];
                *(uint64_u *)&local_2b4[44] = v25;
                v27 = *(ptr_u *)(v26 + (v25 << 3));
                if (v27->f0x8_32 != 1) goto continue_b55;
                v28 = v27->f0x0_32;
                if (v28 == 0) goto continue_b55;
                v29 = sub_140606ef0(v28);
                v30 = v2->f0x9c_32;
                *(uint32_u *)&local_2b4[52] = v29;
                v31 = (struct s_14411cbb0_39 *)sub_1451e6790(v30);
                if (v31 != NULL && (uint8_t)(v2->f0x30_8 - 2) <= 2) {
                    v32 = (struct s_140d6ce60_0 *)v31->f0x10_64;
                    v33 = *(uint32_u *)&g_14abbef40;
                    if (v33 - (uint32_t)sub_140d6ce60(v32) <= 4999) {
                        v34 = sub_14146d7d0(v32);
                        *(uint64_u *)&local_2b4[36] = v34;
                        if (v34 != 0) goto L_b34;
                    }
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint8_t *)*(uint64_u *)&local_270[24] != 1) {
                    *(uint64_u *)&local_2b4[36] = 0;
                } else {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    *(uint64_u *)&local_2b4[36] = *(uint64_u *)*(uint64_u *)&local_270[16];
                }
            L_b34:
                v35 = v27->f0x14_32;
                if (v35 == 0) goto continue_b55;
                v36 = local_2b7;
                v37 = *(uint8_t *)local_2b6;
                v38 = (void *)v27->f0x18_64;
                v39 = (uint64_t)v35 << 6;
                *(ptr_u *)&local_2b4[20] = v27;
                *(uint64_u *)&local_270[64] = v39;
                *(uint8_t *)&local_2b4[12] = v36 & 1;
                *(uint8_t *)&local_2b4[4] = v37 & 1;
                v40 = 0;
                do {
                    v41 = v38 + v40;
                    v42 = v41 + 36;
                    sub_140057720(*(uint64_u *)&local_2b4[28], *(uint32_u *)v42, local_2b4, local_27c);
                    if ((uint8_t)sub_14404ad70((__clobbered_rcx & 0xffffffffffffff00) | v27->f0x20_8, v2, a5, *(uint32_u *)v42, *(uint8_t *)&local_2b4[4], *(uint8_t *)&local_2b4[12], 0.0f >= *(float_u *)local_2b4) == 0 || (v2->f0xb1_8 & 8) != 0) goto continue_b54;
                    if ((v27->f0x20_8 & 8) != 0) {
                        v43 = a5;
                    } else {
                        v43 = *(uint32_u *)(v41 + 32);
                    }
                    v44 = v43;
                    sub_140057c80(local_e8, v2, v44, 0, 0);
                    v45 = *(uint128_t *)local_e8;
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v45, 0)) & 7) != 0) {
                        v46 = v2;
                    } else {
                        v46 = *(ptr_u *)&local_270[48];
                        sub_140057c80(local_e8, v46, v44, 0, 0);
                        v45 = *(uint128_t *)local_e8;
                    }
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v45, 0)) & 7) != 0) {
                        v47 = *(uint32_u *)v41;
                        v48 = *(uint32_u *)(v41 + 4);
                        v49 = *(uint32_u *)(v41 + 8);
                        v50 = v_fmuladd32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v45, *(uint128_u *)&local_e8[48]);
                        *(uint32_u *)local_228 = *(uint32_u *)&local_2b4[52];
                        *(uint128_t *)&local_228[16] = v_fmuladd32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), *(uint128_u *)&local_e8[32], v_fmuladd32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), *(uint128_u *)&local_e8[16], v50));
                        *(uint128_u *)&local_208[12] = 0;
                        *(uint128_t *)local_208 = 0;
                        *(uint64_u *)&local_208[28] = 0x3f8000003f800000;
                        *(uint32_u *)&local_208[36] = 0;
                        *(uint64_u *)&local_208[40] = 0xbf800000bf800000;
                        *(uint64_u *)&local_208[48] = 0x100000000;
                        *(uint64_u *)&local_208[64] = 0;
                        *(uint64_u *)&local_208[72] = 0x3f800000;
                        *(uint32_u *)&local_1b8[16] = 0;
                        *(uint128_t *)local_1b8 = 0;
                        *(uint64_u *)&local_1b8[20] = 0xffffffff;
                        sub_141c58180(local_198);
                        v51 = *(ptr_u *)&local_2b4[36];
                        *(uint32_u *)&local_198[24] = 0xfffcffff;
                        *(uint32_u *)&local_198[32] = 0;
                        *(uint128_u *)&local_198[36] = v_eq32x4(xmm11, xmm11);
                        *(v256_u *)&local_198[108] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_198[88] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_198[56] = v256(0, 0, 0, 0);
                        *(uint32_u *)&local_198[52] = 8;
                        *(uint64_u *)&local_198[124] = 0x3f8000003f800000;
                        *(uint32_u *)&local_198[132] = 0x3f800000;
                        *(uint64_u *)&local_198[144] = 0;
                        *(uint8_t *)&local_198[152] = 255;
                        *(uint128_u *)&local_198[154] = 0;
                        *(uint32_u *)&local_198[172] = 0xffffffff;
                        sub_145302dc0(&local_208[8], v51);
                        *(uint128_t *)&local_208[64] = *(uint128_t *)((void *)v2 + 96);
                        sub_145302dc0(local_1b8, v46);
                        *(uint32_u *)&local_1b8[12] = v43;
                        *(uint32_u *)&local_1b8[16] = *(uint32_u *)v42;
                        sub_145302dc0(local_208, v2);
                        v52 = *(ptr_u *)&local_2b4[20];
                        *(uint32_u *)&local_198[24] = v2->f0xa0_32;
                        *(uint32_u *)&local_208[28] = *(uint32_u *)(v41 + 44);
                        *(uint8_t *)&local_198[160] = 0;
                        if ((v52->f0x20_8 & 1) != 0) {
                            *(uint32_u *)&local_198[48] = *(uint32_u *)(v41 + 56);
                        }
                        *(uint32_u *)&local_198[124] = *(uint32_u *)(v41 + 40);
                        *(uint64_u *)&local_198[128] = *(uint64_u *)(v41 + 48);
                        *(uint8_t *)&local_198[136] = v52->f0x20_8 >> 7;
                        sub_141c581a0(local_228, 0, 6);
                        *(uint64_u *)&local_198[52] = 8;
                        v53 = *(ptr_u *)local_1b8;
                        if (v53 != NULL) {
                            sub_1450cb0e0(v53, local_1b8);
                        }
                        *(uint64_u *)local_1b8 = 0;
                        v54 = *(ptr_u *)&local_208[16];
                        if (v54 != NULL) {
                            sub_1450cb0e0(v54, &local_208[16]);
                        }
                        *(uint64_u *)&local_208[16] = 0;
                        v55 = *(ptr_u *)&local_208[8];
                        if (v55 != NULL) {
                            sub_1450cb0e0(v55, &local_208[8]);
                        }
                        *(uint64_u *)&local_208[8] = 0;
                        v56 = *(ptr_u *)local_208;
                        if (v56 != NULL) {
                            sub_1450cb0e0(v56, local_208);
                        }
                    }
                    v39 = *(uint64_u *)&local_270[64];
                    v27 = *(ptr_u *)&local_2b4[20];
                continue_b54:
                    v40 = v40 + 64;
                } while (v39 != v40);
            continue_b55:
                v25 = *(uint64_u *)&local_2b4[44] + 1;
            } while (v25 != *(uint64_u *)&local_270[40]);
            v6 = (uint8_t)(uint64_t)local_2b4;
        }
        v6 = *(uint8_t *)&local_2b6[1];
        a1 = *(ptr_u *)&local_27c[4];
    }
    if (v6 == 0) {
        return;
    }
    if ((uint8_t)sub_1412219a0(a1->f0x8_64) != 0) {
        return;
    }
    sub_145335be0(local_e8, v2);
    v57 = *(uint32_u *)&local_e8[8];
    *(uint64_u *)&local_2b4[12] = v57;
    if (v57 == 0) {
        return;
    }
    v58 = a6;
    v59 = local_2b7 & 1;
    v60 = *(uint8_t *)local_2b6 & 1;
    *(uint64_u *)&local_2b4[4] = *(uint64_u *)local_e8;
    v61 = 0;
    v62 = 0;
    do {
        v63 = *(ptr_u *)(*(uint64_u *)&local_2b4[4] + (v61 << 3));
        if (v63->f0xc_32 != 3) goto continue_b70;
        v64 = v63->f0x2c_32;
        if (v64 == 0) goto continue_b70;
        v65 = (void *)v63->f0x30_64;
        v66 = (uint64_t)v64 << 6;
        do {
            v67 = v65 + 36;
            sub_140057720(*(uint64_u *)&local_2b4[28], *(uint32_u *)v67, local_270, local_2b4);
            if ((uint8_t)sub_141749250((__clobbered_rcx & 0xffffffffffffff00) | v63->f0x38_8, v2, a5, *(uint32_u *)v67, v60, v59, 0.0f >= *(float_u *)local_270, 0) == 0) goto continue_b69;
            if ((v62 & 1) == 0 && v2->f0x30_8 == 2) {
                if ((uint8_t)sub_143353f20(v2, a5) != 0) {
                    return;
                }
            }
            v68 = *(ptr_u *)&local_270[56];
            *(ptr_u *)local_228 = v2;
            *(ptr_u *)&local_228[8] = v63;
            *(ptr_u *)&local_228[16] = v65;
            v69 = a5;
            *(uint128_t *)local_208 = *(uint128_t *)v68;
            *(uint32_u *)&local_208[16] = v69;
            *(uint32_u *)&local_208[20] = v58;
            sub_141cb84a0(local_228);
            v62 = 1;
        continue_b69:
            v65 = v65 + 64;
            v66 = v66 - 64;
        } while (v66 != 0);
    continue_b70:
        v61 = v61 + 1;
    } while (v61 != *(uint64_u *)&local_2b4[12]);
    return;
}
