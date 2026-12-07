#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ce4080.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/scene/scene_140260450.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/script/script_140e5eee0.h"
#include "americas/src/sub_story/game/script/script_141074e60.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/task/ai_141529660.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f8c10.h"
#include "americas/src/sub_story/game/system/system_143cd9810.h"
#include "americas/src/sub_story/game/system/system_143ce9560.h"
#include "americas/src/sub_story/game/system/system_143ce95b0.h"
#include "americas/src/sub_story/game/system/system_143ce9660.h"
#include "americas/src/sub_story/game/system/system_144488b30.h"
#include "americas/src/sub_story/game/system/system_1444898b0.h"
#include "americas/src/sub_story/game/system/datbHandle.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/peds/peds_144ed8b80.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/system/system_144fc3bf0.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/network/network_1451a42f0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_143ce4080(uint64_t a1, struct s_143ce4080_1 *a2)
{
    uint8_t local_28[40];

    *(uint64_u *)&local_28[32] = a2->f0x20_64;
    *(v256_u *)local_28 = *(v256_u *)a2;
    return sub_143ce4150(a1, local_28, 0xcc8d1701);
}

uint64_t sub_143ce40b0(struct s_143ce40b0_0 *a1)
{
    struct s_143ce40b0_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint64_t local_40;
    uint8_t local_38[40];

    v1 = (struct s_143ce40b0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_40 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_40 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_40 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143ce40b0_32 *)a1->f0x0_64;
            v3 = local_40;
        }
    }
    *(uint64_u *)&local_38[32] = v1->f0x28_64;
    *(v256_u *)local_38 = *(v256_u *)((void *)v1 + 8);
    v6 = sub_143ce4080(v3 + 8, local_38);
    *(uint64_u *)a1->f0x8_64 = v6;
    return v6;
}

uint64_t sub_143ce4150(uint64_t a1, struct s_143ce4150_1 *a2, uint32_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint64_t v1, v5, v6, v7, v9, v11, v12, v14, v17, v18, v20, v22, v23, v25, v27, v28, v29, v30, v32,
        v37, v41, v43, v45, v49, v51, v54, v56, v58, v59, v61, v62, v67, v68, v70, v76;
    struct s_143ce4150_33 *v2, *v16;
    struct s_143ce4150_34 *v3, *v4;
    uint32_t v8, v19, v36, v38, v40, v44, v47, v65, v66, v72, v75, v78, v79;
    uint16_t v10, v21, v39, v42, v46, v48, v50, v52, v53, v55;
    void *v13, *v15, *v24, *v26, *v60, *v63, *v69, *v71, *v73;
    struct s_143ce4150_39 *v31;
    struct s_143ce4150_40 *v33;
    struct s_143ce4150_41 *v34;
    uint8_t v35;
    struct s_143ce4150_47 *v57;
    struct s_143ce4150_50 *v64;
    struct s_1451a42f0_0 *v74;
    float v77;
    uint8_t local_1d8[104];
    uint8_t local_168[32];
    uint8_t local_148[32];
    uint8_t local_120[20];
    uint8_t local_108[32];
    uint16_t local_e8;
    uint8_t local_e6[4];
    uint32_t local_ac;
    uint8_t local_a8[16];
    uint8_t local_98[64];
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
    local_58 = xmm6;
    v1 = *(uint64_u *)(sub_141529660() + 0xb030);
    *(uint64_u *)local_120 = a1;
    *(ptr_u *)&local_120[8] = local_1d8;
    *(uint32_u *)&local_120[16] = a3;
    *(uint64_u *)&local_1d8[96] = v1;
    *(v256_u *)local_1d8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[64] = v256(0, 0, 0, 0);
    v2 = (struct s_143ce4150_33 *)a2->f0x0_64;
    if (v2 != NULL) {
        sub_143ce95b0(local_120, v2, sub_143ce9560);
    }
    v3 = (struct s_143ce4150_34 *)a2->f0x8_64;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        sub_143ce95b0(local_120, v3, sub_143ce9660);
        v4 = (struct s_143ce4150_34 *)a2->f0x8_64;
    }
    *(ptr_u *)&local_98[56] = a2;
    *(uint128_t *)&local_148[16] = 0;
    *(uint8_t *)&local_148[16] = (a2->f0x20_8 >> 1) & 1;
    *(uint128_t *)local_148 = *(uint128_u *)((void *)a2 + 16);
    if (v4 == NULL) {
        v5 = 0;
        v6 = (uint64_t)local_1d8;
        v7 = 0;
    } else {
        v8 = v4->f0x8_32;
        if (v8 == 0) {
            v5 = 0;
            v6 = (uint64_t)local_1d8;
            v7 = 0;
        } else {
            v9 = ((uint64_t)v8 * 24 + 15) & 0xfffffffffffffff0;
            __chkstk();
            v6 = (uint64_t)local_1d8 - v9;
            v10 = (uint16_t)sub_144db6ef0(v8);
            if (v10 == 0) {
                v5 = v8;
                v7 = v6;
            } else {
                v11 = 0;
                v12 = v6;
                do {
                    v13 = (void *)v4 + v4->f0x10_32 * (uint32_t)v11;
                    v14 = sub_143cdba00(*(uint64_u *)(*(uint64_u *)(v13 + 40) + 16), *(uint64_u *)(v13 + 48));
                    if (v14 == 0) {
                        *(uint128_u *)v12 = 0;
                        *(uint64_u *)(v12 + 16) = 0;
                    } else {
                        v15 = *(ptr_u *)(v13 + 56);
                        *(ptr_u *)v12 = v15 + 8;
                        *(uint64_u *)(v12 + 8) = v14;
                        *(uint64_u *)(v12 + 16) = *(uint16_u *)(*(uint64_u *)v15 + 112);
                    }
                    v11 = v11 + 1;
                    v12 = v12 + 24;
                } while (v10 != v11);
                a2 = *(ptr_u *)&local_98[56];
                v5 = v8;
                v7 = v6;
            }
        }
    }
    v16 = (struct s_143ce4150_33 *)a2->f0x0_64;
    if (v16 == NULL) {
        v17 = 0;
        v18 = 0;
    } else {
        v19 = v16->f0x8_32;
        if (v19 == 0) {
            v17 = 0;
            v18 = 0;
        } else {
            *(uint64_u *)&local_a8[8] = v5;
            v20 = ((uint64_t)v19 * 24 + 15) & 0xfffffffffffffff0;
            __chkstk();
            v6 = v6 - v20;
            *(uint64_u *)&local_98[40] = v19;
            v21 = (uint16_t)sub_144db6ef0(v19);
            if (v21 != 0) {
                v22 = 0;
                v23 = v6;
                do {
                    v24 = (void *)v16 + v16->f0x10_32 * (uint32_t)v22;
                    v25 = sub_143cdba00(*(uint64_u *)(*(uint64_u *)(v24 + 40) + 16), *(uint64_u *)(v24 + 48));
                    if (v25 == 0) {
                        *(uint128_u *)v23 = 0;
                        *(uint64_u *)(v23 + 16) = 0;
                    } else {
                        v26 = *(ptr_u *)(v24 + 56);
                        *(ptr_u *)v23 = v26 + 8;
                        *(uint64_u *)(v23 + 8) = v25;
                        *(uint64_u *)(v23 + 16) = *(uint16_u *)(*(uint64_u *)v26 + 112);
                    }
                    v22 = v22 + 1;
                    v23 = v23 + 24;
                } while (v21 != v22);
            }
            v17 = *(uint64_u *)&local_98[40];
            a2 = *(ptr_u *)&local_98[56];
            v27 = v6 + 8;
            v28 = v17;
            do {
                if (*(uint64_u *)v27 == 0) {
                    return 0;
                }
                v27 = v27 + 24;
                v28 = v28 - 1;
            } while (v28 != 0);
            v5 = *(uint64_u *)&local_a8[8];
            v18 = v6;
        }
    }
    sub_1444b6540(local_168);
    if (*(uint64_u *)&local_148[8] == 0) {
        sub_1444b6550(local_168, 1);
    }
    if (a2->f0x20_32 == 0) {
        sub_1444b6550(local_168, 2);
    }
    *(uint64_u *)(v6 - 16) = 0;
    sub_1444b6570(local_1d8, &local_e8, local_148, local_168, __unset(stack_28));
    if (local_e8 == 0) {
        return 0;
    }
    v29 = (uint32_t)v5;
    v30 = (uint32_t)v17;
    v31 = *(ptr_u *)&local_98[56];
    *(uint64_u *)&local_a8[8] = v5;
    *(uint32_u *)&local_98[52] = 0xffffffff;
    *(uint64_u *)&local_98[40] = v17;
    *(uint64_u *)&local_108[24] = v29;
    *(uint64_u *)&local_108[16] = v30;
    v32 = (v29 << 3) + (v29 << 4);
    v33 = (struct s_143ce4150_40 *)((v30 << 3) + (v30 << 4));
    *(ptr_u *)&local_108[8] = v33;
    v34 = NULL;
    do {
        *(ptr_u *)&local_98[32] = v34;
        v35 = (uint32_t)v17 == 0;
        if (((v31->f0x0_64 == 0) | v35) == 0) {
            v36 = (uint32_t)(uint16_t)sub_144ed9290(0) << 15;
            *(uint32_u *)&local_98[24] = v36;
            v37 = 0;
            v38 = v36;
            for (;;) {
                v39 = *(uint16_u *)(*(uint64_u *)(v18 + v37 * 24 + 8) + 8);
                sub_1419f8c10(*(uint16_u *)local_e6, *(uint16_u *)&local_e6[2], local_98);
                v40 = (uint32_t)*(uint16_u *)local_98 & 0x7fff;
                v41 = (v40 << 14) + *(uint64_u *)(sub_144fc3bf0((uint16_t)(v38 | v40)) + 8);
                v42 = *(uint16_u *)(v41 + 12);
                if (v42 == 0) {
                    v33 = (struct s_143ce4150_40 *)(uint64_t)v42;
                    break;
                }
                v34 = *(ptr_u *)&local_98[32];
                v43 = 0;
                while ((*(uint32_u *)(v41 + (v43 << 2) + 64) & 0xfff) != v39) {
                    v43 = v43 + 1;
                    if (v42 == v43) {
                        v33 = (struct s_143ce4150_40 *)(uint64_t)v42;
                        v17 = *(uint64_u *)&local_98[40];
                        v31 = *(ptr_u *)&local_98[56];
                        goto continue_b101;
                    }
                }
                v31 = *(ptr_u *)&local_98[56];
                v37 = v37 + 1;
                if (v37 == *(uint64_u *)&local_108[16]) {
                    v33 = (struct s_143ce4150_40 *)(uint64_t)v42;
                    goto L_b35;
                }
                v38 = *(uint32_u *)&local_98[24];
            }
            v17 = *(uint64_u *)&local_98[40];
            v34 = *(ptr_u *)&local_98[32];
            v31 = *(ptr_u *)&local_98[56];
            continue;
        }
        v33 = (struct s_143ce4150_40 *)(((uint64_t)v33 & 0xffffffffffffff00) | v35);
    L_b35:
        if (v31->f0x8_64 != 0) {
            if (*(uint32_u *)&local_a8[8] == 0) {
                v17 = *(uint64_u *)&local_98[40];
                v34 = *(ptr_u *)&local_98[32];
                v31 = *(ptr_u *)&local_98[56];
                continue;
            }
            v44 = ((uint64_t)v33 & 0xffffffffffffff00) | 1;
            v45 = 0;
            do {
                *(uint32_u *)&local_98[24] = v44;
                for (;;) {
                    v33 = *(ptr_u *)(v7 + v45 * 24 + 8);
                    if (v33 == NULL) goto continue_b44;
                    v46 = v33->f0x8_16;
                    sub_1419f8c10(*(uint16_u *)local_e6, *(uint16_u *)&local_e6[2], local_98);
                    v47 = (uint32_t)*(uint16_u *)local_98 & 0x7fff;
                    v48 = ((uint32_t)(uint16_t)sub_144ed9290(0) << 15) | v47;
                    v49 = (v47 << 14) + *(uint64_u *)(sub_144fc3bf0(v48) + 8);
                    v50 = *(uint16_u *)(v49 + 12);
                    if (v50 == 0) {
                        v33 = (struct s_143ce4150_40 *)(uint64_t)v50;
                        goto continue_b44;
                    }
                    v51 = 0;
                    do {
                        if ((*(uint32_u *)(v49 + (v51 << 2) + 64) & 0xfff) == v46) goto break_143ce45a3;
                        v51 = v51 + 1;
                    } while (v50 != v51);
                    v33 = (struct s_143ce4150_40 *)(uint64_t)v50;
                continue_b44:
                    v45 = v45 + 1;
                    if (v45 == *(uint64_u *)&local_108[24]) {
                        if ((*(uint8_t *)&local_98[24] & 1) == 0) goto break_143ce46a4;
                        v17 = *(uint64_u *)&local_98[40];
                        v34 = *(ptr_u *)&local_98[32];
                        v31 = *(ptr_u *)&local_98[56];
                        goto continue_b101;
                    }
                }
            break_143ce45a3:
                v45 = v45 + 1;
                v44 = 0;
            } while (v45 != *(uint64_u *)&local_108[24]);
        }
    break_143ce46a4:
        sub_1419f8c10(*(uint16_u *)local_e6, *(uint16_u *)&local_e6[2], local_98);
        v52 = *(uint16_u *)local_98;
        v53 = *(uint16_u *)((((uint32_t)v52 & 0x7fff) << 14) + *(uint64_u *)(sub_144fc3bf0(v52) + 8) + 6);
        *(uint64_u *)&local_98[24] = v53;
        if (v53 == 0) {
            v34 = *(ptr_u *)&local_98[32];
        } else {
            v54 = 0;
            v34 = *(ptr_u *)&local_98[32];
            do {
                sub_1419f8c10(*(uint16_u *)local_e6, *(uint16_u *)&local_e6[2], local_98);
                v55 = *(uint16_u *)local_98;
                v56 = (((uint32_t)v55 & 0x7fff) << 14) + *(uint64_u *)(sub_144fc3bf0(v55) + 8);
                v57 = *(ptr_u *)&local_98[56];
                *(uint64_u *)local_a8 = *(uint64_u *)(((uint32_t)*(uint8_t *)(v56 + 67) << 6) + (v56 + (v54 << 3)));
                if (v57->f0x8_64 != 0) {
                    if (*(uint32_u *)&local_a8[8] == 0) goto continue_b94;
                    v58 = 0;
                    for (;;) {
                        v59 = v7 + v58;
                        v60 = (void *)sub_14448ae30(*(uint64_u *)local_a8, *(uint32_u *)(*(uint64_u *)(v59 + 8) + 8));
                        if ((uint32_t)memcmp(*(uint64_u *)v59, v60, *(uint64_u *)(v59 + 16)) == 0) break;
                        v58 = v58 + 24;
                        if (v32 == v58) goto continue_b94;
                    }
                }
                if (((v57->f0x0_64 == 0) | (*(uint32_u *)&local_98[40] == 0)) == 0) {
                    v61 = 0;
                    do {
                        v62 = v18 + v61;
                        v63 = (void *)sub_14448ae30(*(uint64_u *)local_a8, *(uint32_u *)(*(uint64_u *)(v62 + 8) + 8));
                        if ((uint32_t)memcmp(*(uint64_u *)v62, v63, *(uint64_u *)(v62 + 16)) != 0) goto continue_b94;
                        v61 = v61 + 24;
                    } while (*(uint64_u *)&local_108[8] != v61);
                }
                if (v34 == NULL) {
                    sub_144f61f00(&local_ac);
                    v64 = (struct s_143ce4150_50 *)sub_144f61f30(local_ac);
                    *(uint64_u *)local_108 = 0xe7e9e0227b2d0190;
                    v65 = v64->f0x248_32;
                    if (v65 != 0) {
                        v66 = v65 - 1;
                        v67 = v64->f0x250_64;
                        v68 = v66 & 0x7b2d0190;
                        v69 = (void *)(v67 + (v68 << 4));
                        v70 = *(uint64_u *)v69;
                        if (v70 != 0xe7e9e0227b2d0190 && v70 != 0) {
                            v71 = (void *)(v67 + 16);
                            do {
                                v68 = (uint32_t)(((v68 << 4) + (uint64_t)v71 - v67) >> 4) & v66;
                                v69 = (void *)(v67 + (v68 << 4));
                                v70 = *(uint64_u *)v69;
                            } while (v70 != 0 && v70 != 0xe7e9e0227b2d0190);
                        }
                        if (v70 != 0) {
                            v72 = ((uint64_t)v69 - v67) >> 4;
                            for (;;) {
                                if (v65 == v72) break;
                                v73 = (void *)(v67 + ((uint64_t)v72 << 4));
                                if (*(uint64_u *)v73 == 0) goto continue_143ce48f5;
                                if (v72 == v65) break;
                                v74 = *(ptr_u *)(v73 + 8);
                                goto L_b87;
                            continue_143ce48f5:
                                v72 = v72 + 1;
                            }
                        }
                    }
                    v74 = (struct s_1451a42f0_0 *)sub_140c275f0(v64->f0x270_64, 0xe7e9e0227b2d0190);
                    if (v74 != NULL) {
                        sub_140c27880((void *)v64 + 584, local_98, local_108);
                        if (*(uint8_t *)&local_98[16] == 1) {
                            *(ptr_u *)(*(uint64_u *)local_98 + ((uint64_t)*(uint32_u *)&local_98[12] << 4) + 8) = v74;
                        }
                    }
                L_b87:
                    v34 = (struct s_143ce4150_41 *)sub_140aeb590(0, 16, v74);
                    *(uint32_u *)&local_98[52] = (uint32_t)sub_145171ec0(v34);
                }
                *(ptr_u *)local_98 = v34;
                v75 = v34->f0x8_32;
                if (v75 == v34->f0xc_32) {
                    if (v75 < 32) {
                        v76 = 32;
                    } else {
                        v77 = (float)(int64_t)(uint64_t)v75;
                        v78 = f32_to_i64_trunc(v77 + v77);
                        v76 = (v75 == v78) + v78;
                    }
                    v34 = (struct s_143ce4150_41 *)sub_140aeb590(v75, v76, v34->f0x20_64);
                    sub_1410752f0(v34, *(uint64_u *)local_98);
                }
                sub_140e5eee0(v34, local_a8);
                sub_1414a2360(local_98, v34);
                v34 = *(ptr_u *)local_98;
                sub_145171ef0(*(uint32_u *)&local_98[52]);
                if (v34 != NULL) {
                    *(uint32_u *)&local_98[52] = (uint32_t)sub_145171ec0(v34);
                }
            continue_b94:
                v54 = v54 + 1;
            } while (v54 != *(uint64_u *)&local_98[24]);
        }
        sub_1419f8c20(local_e6);
        sub_1419f8c10(*(uint16_u *)local_e6, *(uint16_u *)&local_e6[2], local_98);
        v79 = ((uint32_t)(uint16_t)sub_144ed9290(0) << 15) | 0x7fff;
        if (*(uint16_u *)local_98 != (uint16_t)v79) {
            v33 = (struct s_143ce4150_40 *)(uint64_t)v79;
            v17 = *(uint64_u *)&local_98[40];
            v31 = *(ptr_u *)&local_98[56];
        } else {
            local_e8 = 0;
            v33 = (struct s_143ce4150_40 *)(uint64_t)v79;
            v17 = *(uint64_u *)&local_98[40];
            v31 = *(ptr_u *)&local_98[56];
        }
    continue_b101:;
    } while (local_e8 != 0);
    if (v34 != NULL) {
        sub_145171ef0(*(uint32_u *)&local_98[52]);
        if (local_e8 == 0) {
            return (uint64_t)v34;
        }
        local_e8 = 0;
        sub_144488b30(*(uint16_u *)local_e6, *(uint16_u *)&local_e6[2]);
        return (uint64_t)v34;
    }
    return 0;
}

uint64_t sub_143ce4b40(struct s_143ce4b40_0 *a1)
{
    struct s_143ce4b40_32 *v1;
    uint64_t v2, v3, v4, v5, v7;
    uint32_t v6;
    uint64_t local_40;
    uint8_t local_38[40];

    v1 = (struct s_143ce4b40_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_40 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_40 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_40 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143ce4b40_32 *)a1->f0x0_64;
            v3 = local_40;
        }
    }
    v6 = v1->f0x30_32;
    *(uint64_u *)&local_38[32] = v1->f0x28_64;
    *(v256_u *)local_38 = *(v256_u *)((void *)v1 + 8);
    v7 = sub_143ce4150(v3 + 8, local_38, v6);
    *(uint64_u *)a1->f0x8_64 = v7;
    return v7;
}
