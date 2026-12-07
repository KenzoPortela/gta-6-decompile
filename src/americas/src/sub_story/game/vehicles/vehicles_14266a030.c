#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14266a030.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/camera/camera_14002c860.h"
#include "americas/src/sub_story/game/physics/physics_140054f30.h"
#include "americas/src/sub_story/game/renderer/renderer_1400967e0.h"
#include "americas/src/sub_story/game/system/system_14032ac20.h"
#include "americas/src/sub_story/game/renderer/renderer_140369980.h"
#include "americas/src/sub_story/game/script/script_14089ff00.h"
#include "americas/src/sub_story/game/system/system_140f2cd20.h"
#include "americas/src/sub_story/game/weapons/weapons_141d44e40.h"
#include "americas/src/sub_story/game/animation/animation_14227bba0.h"
#include "americas/src/sub_story/game/camera/camera_14264cb00.h"
#include "americas/src/sub_story/game/camera/camera_14265ace0.h"
#include "americas/src/sub_story/game/script/script_144d9eda0.h"
#include "americas/src/sub_story/game/audio/audio_144e68560.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/renderer/renderer_144f43730.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd0d70.h"
#include "americas/src/sub_story/game/task/ai_1452459f0.h"
#include "americas/src/sub_story/game/task/ai_145245a00.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14266a030(int32_t a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v3, v4, v9, v12, v13, v14, v17, v30, v33, v34, v35, v38, v39, v41, v43, v46, v49, v51,
        v52, v53, v55, v56, v57, v58, v61, v62, v64, v66, v69, v72, v74, v75;
    void *v2, *v22, *v31, *v42, *v54, *v65, *v76, *v78;
    int32_t v5, v6, v8, v16, v18, v19, v20, v26;
    uint64_t v7, v10, v11, v21, v27, v32, v40, v48, v50, v63, v71, v73;
    float v15, v23;
    struct s_14266a030_33 *v24;
    uint8_t v25, v29, v45, v59, v68, v77;
    struct s_14266a030_34 *v28;
    bool v36, v37, v44, v47, v60, v67, v70;
    uint8_t local_c8[8];
    uint8_t local_c0[12];
    uint8_t local_b0[24];
    uint8_t local_98[32];
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm7;
    local_68 = xmm6;
    v1 = *(uint32_u *)&g_149f16034;
    v2 = *(ptr_u *)&g_149f16038;
    v3 = v1;
    while (v3 != 0) {
        if ((~*(uint32_u *)v2 & 0xfffffff) != 0) {
            *(uint32_u *)v2 = 0xfffffff;
            v4 = *(uint32_u *)&g_149f16034 - 1;
            *(uint32_u *)&g_149f16034 = v4;
            v3 = v4;
        }
        v2 = v2 + 8;
    }
    v5 = *(uint32_u *)&g_149f160c4;
    v6 = v5 > 20000 ? v5 : 20000;
    if ((uint8_t)sub_1403699e0() == 0) {
        v7 = 0;
    } else {
        v7 = (uint32_t)(uint8_t)sub_14265c2b0() << 3;
    }
    v8 = v6 - 0x4e20;
    if (*(uint8_t *)&g_149dd7d4d == 1) {
        if ((uint8_t)sub_140f2cdf0() != 0) {
            if ((uint8_t)sub_144f862f0() != 0) {
                v7 = (v7 & 0xffffffffffff0000) | 8;
            } else {
                sub_144ec8b40();
                if (*(uint8_t *)sub_145245a00(sub_1452459f0()) == 1) {
                    v7 = (v7 & 0xffffffffffff0000) | 8;
                }
            }
        }
    }
    v9 = *(uint32_u *)&g_149f160e4;
    v10 = (uint64_t)(((int64_t)(int32_t)(*(uint32_u *)(*(uint64_u *)&g_14abbe8c8 + 12) + v5 + v9) << 2) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v11 = (uint64_t)local_c8 - v10;
    *(uint32_u *)&local_98[4] = v7;
    *(uint64_u *)&local_b0[16] = v11;
    *(uint64_u *)&local_98[8] = v11 + ((int64_t)v5 << 2);
    if (v5 <= v8) {
        *(uint32_u *)&local_78[4] = 0;
        r15 = (r15 & 0xffffffffffffff00) | 1;
        v12 = 0;
        v13 = v9;
        v14 = 0;
    } else {
        v15 = (float)a1;
        *(uint32_u *)&local_98[28] = 0;
        *(uint32_u *)&local_78[4] = 0;
        *(uint32_u *)&local_78[8] = 0;
        v16 = v5;
        v17 = (v7 & 0xffffffffffffff00) | 1;
        v18 = 0;
        v19 = v8;
        do {
            v20 = v16 - 1;
            v21 = *(uint64_u *)&g_1476d5418;
            v22 = (void *)(*(uint64_u *)&g_149f160c8 + (uint64_t)(uint32_t)v20 * 24);
            v23 = *(float_u *)(v22 + 12);
            v24 = *(ptr_u *)v22;
            if (v21 != 0) {
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)v21))(v22)   == 0) {
                    r15 = v17;
                    goto continue_b43;
                }
            }
            v25 = (v23 >= v15) & (uint8_t)v17;
            r15 = (r15 & 0xffffffffffffff00) | v25;
            if (*(float_u *)(g_149f36104 + ((uint64_t)((uint32_t)v24->f0x96_16 & 0xf) << 2)) > v23) break;
            sub_144f43730(*(uint32_u *)(v24->f0x20_64 + 92), local_78);
            if ((uint8_t)sub_144e68560(*(uint32_u *)local_78) == 0) {
                v26 = v19 - (uint32_t)(v19 > 0);
                v27 = v24->f0x20_64 + 132;
                *(uint8_t *)v27 = *(uint8_t *)v27 | 0x40;
                v19 = (v26 < 2 ? 1 : v26) - 1;
            } else {
                if (v18 > 19999) break;
                v28 = (struct s_14266a030_34 *)v24->f0x20_64;
                *(uint32_u *)&local_98[16] = v18;
                sub_144f43730(v28->f0x5c_32, local_78);
                v29 = v24->f0x30_8;
                *(uint8_t *)&local_78[15] = v25;
                if (v29 != 2 || (v24->f0xb4_32 & 0x3e) != 24) {
                    v30 = *(uint32_u *)&local_78[4];
                    v31 = *(ptr_u *)&local_b0[16];
                    *(uint32_u *)&local_78[4] = v30 + 1;
                    v32 = v30;
                } else {
                    v33 = *(uint32_u *)&local_98[28];
                    v31 = *(ptr_u *)&local_98[8];
                    *(uint32_u *)&local_98[28] = v33 + 1;
                    v32 = v33;
                }
                *(uint32_u *)(v31 + (v32 << 2)) = *(uint32_u *)local_78;
                sub_144fd0d70(v28->f0x58_32, v28->f0x84_8, local_98);
                v34 = *(uint32_u *)local_98;
                v35 = v34 & 0xfffffff;
                v36 = v35 != 0xfffffff;
                v37 = v35 == 0xfffffff;
                v38 = v37 ? 0xffffffff : v35;
                for (;;) {
                    v39 = *(uint32_u *)&g_149f16030;
                    if (v39 == 0) goto continue_b34;
                    v40 = *(uint64_u *)&g_149f16038;
                    v41 = v39 - 1;
                    v42 = (void *)(v40 + ((uint64_t)(v41 & v38) << 3));
                    v43 = *(uint32_u *)v42 & 0xfffffff;
                    v44 = v43 == 0xfffffff;
                    v45 = v44;
                    if ((uint8_t)(v44 ? (uint32_t)v37 : (uint32_t)((v35 == v43) & v36)) == 0) {
                        while ((v45 & 1) == 0) {
                            v42 = (void *)(v40 + ((uint64_t)((uint32_t)(((uint64_t)v42 - v40 + 8) >> 3) & v41) << 3));
                            v46 = *(uint32_u *)v42 & 0xfffffff;
                            v47 = v46 == 0xfffffff;
                            if ((uint8_t)(v47 ? (uint32_t)v37 : (uint32_t)((v35 == v46) & v36)) != 0) goto L_b40;
                            v45 = v47;
                        }
                        if (*(uint32_u *)&g_149f16034 == v39 * 75 / 100) goto continue_b34;
                        *(uint32_u *)v42 = v34;
                        *(uint32_u *)&g_149f16034 = *(uint32_u *)&g_149f16034 + 1;
                        v48 = *(uint64_u *)&g_149f16038;
                        v49 = *(uint32_u *)&g_149f16030;
                        v50 = (uint64_t)v42 - v48;
                        v51 = v50 >> 3;
                        if (v49 == (uint32_t)(v50 >> 3)) {
                            *(float_u *)(v48 + ((uint64_t)v51 << 3) + 4) = v23;
                        } else {
                            do {
                                if ((~*(uint32_u *)(v48 + ((uint64_t)v51 << 3)) & 0xfffffff) != 0) {
                                    *(float_u *)(v48 + ((uint64_t)v51 << 3) + 4) = v23;
                                    goto L_b40;
                                }
                                v52 = v51 + 1;
                                v51 = v52;
                            } while (v49 != v51);
                            v53 = v49;
                            *(float_u *)(v48 + ((uint64_t)v53 << 3) + 4) = v23;
                        }
                    }
                L_b40:
                    if (v23 >= v15) {
                        *(uint32_u *)&local_78[8] = *(uint32_u *)&local_78[8] + 1;
                        *(uint8_t *)&g_14875c029 = 1;
                    }
                    r15 = ((uint64_t)v35 & 0xffffffffffffff00) | *(uint8_t *)&local_78[15];
                    v18 = *(uint32_u *)&local_98[16] + 1;
                    break;
                continue_b34:
                    sub_141d44e40(&g_149f16030, v39 << 1);
                }
            }
        continue_b43:
            v16 = v20;
            v17 = r15;
        } while (v16 > v19);
        v12 = *(uint32_u *)&local_78[8];
        v13 = *(uint32_u *)&g_149f160e4;
        v14 = *(uint32_u *)&local_98[28];
    }
    *(uint8_t *)&local_78[15] = r15;
    *(uint32_u *)&local_78[8] = v12;
    if (v13 != 0) {
        v54 = *(ptr_u *)&g_149f160e8;
        *(ptr_u *)&local_98[16] = v54 + ((uint64_t)v13 << 3);
        for (;;) {
            v55 = *(uint32_u *)v54;
            v56 = v14 + 1;
            *(uint32_u *)(*(uint64_u *)&local_98[8] + ((uint64_t)v14 << 2)) = v55;
            v57 = *(uint32_u *)(v54 + 4);
            v58 = v55 & 0xfffffff;
            v59 = v58 != 0xfffffff;
            v60 = v58 == 0xfffffff;
            v61 = v60 ? 0xffffffff : v58;
            for (;;) {
                v62 = *(uint32_u *)&g_149f16030;
                if (v62 == 0) goto continue_b56;
                v63 = *(uint64_u *)&g_149f16038;
                v64 = v62 - 1;
                v65 = (void *)(v63 + ((uint64_t)(v64 & v61) << 3));
                v66 = *(uint32_u *)v65 & 0xfffffff;
                v67 = v66 == 0xfffffff;
                v68 = v67;
                if ((uint8_t)(v67 ? (uint32_t)v60 : (uint32_t)((v58 == v66) & v59)) != 0) break;
                while ((v68 & 1) == 0) {
                    v65 = (void *)(v63 + ((uint64_t)((uint32_t)(((uint64_t)v65 - v63 + 8) >> 3) & v64) << 3));
                    v69 = *(uint32_u *)v65 & 0xfffffff;
                    v70 = v69 == 0xfffffff;
                    if ((uint8_t)(v70 ? (uint32_t)v60 : (uint32_t)((v58 == v69) & v59)) != 0) goto break_b62;
                    v68 = v70;
                }
                if (*(uint32_u *)&g_149f16034 == v62 * 75 / 100) goto continue_b56;
                *(uint32_u *)v65 = v55;
                *(uint32_u *)&g_149f16034 = *(uint32_u *)&g_149f16034 + 1;
                v71 = *(uint64_u *)&g_149f16038;
                v72 = *(uint32_u *)&g_149f16030;
                v73 = (uint64_t)v65 - v71;
                v74 = v73 >> 3;
                if (v72 != (uint32_t)(v73 >> 3)) {
                    for (;;) {
                        if ((~*(uint32_u *)(v71 + ((uint64_t)v74 << 3)) & 0xfffffff) != 0) break;
                        v75 = v74 + 1;
                        if (v72 == v75) {
                            v74 = v72;
                            break;
                        }
                        v74 = v75;
                    }
                }
                *(uint32_u *)(v71 + ((uint64_t)v74 << 3) + 4) = v57;
                break;
            continue_b56:
                sub_141d44e40(&g_149f16030, v62 << 1);
            }
        break_b62:
            v54 = v54 + 8;
            if ((uint64_t)v54 != *(uint64_u *)&local_98[16]) {
                v14 = v56;
            } else {
                v14 = v56;
                break;
            }
        }
    }
    v76 = (void *)sub_144d9eda0();
    *(uint64_u *)local_c0 = *(uint64_u *)&local_b0[16];
    *(uint32_u *)&local_c0[8] = *(uint32_u *)&local_78[4];
    v77 = *(uint32_u *)&local_98[4];
    sub_140004ce0(v76, local_c0, 2, v77);
    v78 = (void *)sub_144d9eda0();
    *(uint64_u *)local_b0 = *(uint64_u *)&local_98[8];
    *(uint32_u *)&local_b0[8] = v14;
    sub_140004ce0(v78, local_b0, 35, v77);
    *(uint32_u *)&g_149f16044 = (*(uint8_t *)&local_78[15] & 1) != 0 ? *(uint32_u *)&g_149f16044 + 1 : 0;
    *(uint32_u *)&g_149f16040 = *(uint32_u *)&local_78[8];
    return;
}
