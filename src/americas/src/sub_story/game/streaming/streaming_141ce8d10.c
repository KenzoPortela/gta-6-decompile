#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141ce8d10.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd510.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/network/network_1401291e0.h"
#include "americas/src/sub_story/game/peds/peds_1401e8110.h"
#include "americas/src/sub_story/game/streaming/streaming_140312600.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ec6c0.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14093e830.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"
#include "americas/src/sub_story/game/streaming/streaming_140f0b940.h"
#include "americas/src/sub_story/game/streaming/streaming_140f0ba30.h"
#include "americas/src/sub_story/game/streaming/streaming_141171290.h"
#include "americas/src/sub_story/game/frontend/frontend_14138c5c0.h"
#include "americas/src/sub_story/game/task/ai_1416265c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb5c00.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_143338920.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144fd5ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_145d18270.h"
#include "americas/src/sub_story/game/streaming/streaming_145ececb0.h"

__regs_t sub_141ce8d10(struct s_141ce8d10_0 *a1, uint32_t a2, struct s_141ce8d10_2 *a3, uint64_t a4)
{
    uint32_t v1, v2, v7, v19, v21, v33, v39, v42, v43, v51, v52, v53, v55, v56, v58, v59, v60, v62, v68,
        v70, v76, v78, v79, v80, v82;
    struct s_141ce8d10_32 *v3;
    uint64_t v4, v9, v11, v12, v20, v24, v25, v28, v30, v31, v35, v36, v41, v44, v46, v49, v54, v57, v61,
        v63, v66, v72, v73, v77, v81;
    struct s_141ce8d10_33 *v5;
    uint16_t v6, v16, v17, v27, v47;
    void *v8, *v10, *v18, *v29, *v32, *v48, *v50, *v64, *v69, *v71;
    uint128_t v13;
    struct s_141ce8d10_35 *v14;
    struct s_141ce8d10_36 *v15;
    uint8_t v22, v23;
    struct s_141ce8d10_37 *v26;
    struct s_141ce8d10_38 *v34;
    int64_t v37;
    struct s_141ce8d10_39 *v38;
    struct s_142ecf4c0_0 *v40;
    struct s_141ce8d10_41 *v45;
    struct s_141ce8d10_42 *v65;
    struct s_141ce8d10_43 *v67;
    struct s_142ed00b0_2 *v74;
    struct s_141ce8d10_44 *v75;
    uint64_t local_198;
    uint8_t local_18c[4];
    uint64_t local_188;
    uint8_t local_17c[4];
    uint64_t local_178;
    uint8_t local_170[20];
    uint32_t local_15c;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[16];
    uint8_t local_138[32];

    local_150 = (uint64_t)&g_14abb6920;
    v1 = a1->f0x18_32;
    v2 = *(uint32_u *)sub_142ecf1c0(v1);
    if (v2 == 0) {
        v3 = (struct s_141ce8d10_32 *)sub_140312600(*(uint64_u *)&g_14abb81f8, v1);
        if (v3 == NULL) {
            v4 = 0x1dd886ca;
        } else {
            local_178 = a4;
            *(uint32_u *)local_17c = a2;
            local_188 = (uint64_t)a1;
            v5 = (struct s_141ce8d10_33 *)a3->f0x48_64;
            v6 = v3->f0x50_16;
            local_198 = (uint64_t)v3;
            if (v6 != 0) {
                v7 = v5->f0x500_32;
                v8 = (void *)v5->f0x508_64;
                v9 = (uint32_t)v6 << 2;
                v10 = *(ptr_u *)(local_198 + 72);
                v11 = 0;
                do {
                    if ((uint8_t)sub_1401e8110(v7, v8, *(uint32_u *)(v10 + v11)) == 0) {
                        v4 = 0x13d61fc;
                        return __tailcall(sub_142eb5c00(a3, v4));
                    }
                    v11 = v11 + 4;
                } while (v9 != v11);
            }
            if ((uint8_t)sub_1400fd5a0(v5->f0x4f4_32, v5->f0x4f8_64, v1) == 0) {
                v12 = ((int8_t (*)(FD_ANYARGS))sub_144fd5ee0)(v5,   &v13);
                v14 = (struct s_141ce8d10_35 *)local_178;
                v15 = (struct s_141ce8d10_36 *)local_198;
                if ((uint8_t)v12 != 0) {
                    v16 = v15->f0x30_16;
                    if (a3->f0x28_32 >= v16) {
                        v17 = v16;
                    } else {
                        v18 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(4, ((uint64_t)v16 << 2) + ((uint64_t)v16 << 3),   &v13);
                        v19 = a3->f0x2c_32;
                        if (v19 != 0) {
                            memcpy(v18, a3->f0x30_64, ((uint64_t)v19 << 2) + ((uint64_t)v19 << 3));
                            v13 = __clobbered_xmm0;
                        }
                        v20 = a3->f0x30_64;
                        if (v20 != 0) {
                            ((void (*)(FD_ANYARGS))sub_144d9c130)(v20,   &v13);
                            v15 = (struct s_141ce8d10_36 *)local_198;
                        } else {
                            v15 = (struct s_141ce8d10_36 *)local_198;
                        }
                        a3->f0x30_64 = (uint64_t)v18;
                        a3->f0x28_32 = v16;
                        v17 = v15->f0x30_16;
                    }
                    if (v17 != 0) {
                        if (a3->f0x4_32 == 0) {
                            v21 = *(uint32_u *)local_17c;
                            v22 = (v21 & 8) >> 3;
                            v23 = (v21 & 0x10) >> 4;
                            v24 = 0;
                            v25 = 1;
                            do {
                                ((uint64_t (*)(FD_ANYARGS))sub_140609a20)(a3, v15->f0x28_64 + v24, v22, v23,   &v13);
                                v15 = (struct s_141ce8d10_36 *)local_198;
                                if (v25 >= v15->f0x30_16) break;
                                v24 = v24 + 24;
                                v25 = v25 + 1;
                            } while (a3->f0x4_32 == 0);
                        }
                    }
                }
                v26 = *(ptr_u *)(a3->f0x48_64 + 1304);
                if (v26 == NULL || v26->f0x14_32 == -1) {
                    *(uint32_u *)local_18c = 0;
                } else {
                    v27 = v15->f0x20_16;
                    *(uint32_u *)local_18c = ((uint64_t)v26 & 0xffffffffffffff00) | 1;
                    if (v14->f0x0_32 < v27) {
                        ((void * (*)(FD_ANYARGS))sub_145d18270)(v14, v27,   &v13);
                        v15 = (struct s_141ce8d10_36 *)local_198;
                    }
                }
                if (v15->f0x20_16 != 0) {
                    v28 = 0;
                    for (;;) {
                        if (a3->f0x4_32 != 0) goto L_b85;
                        v29 = (void *)v15->f0x18_64;
                        v30 = v28 * 48;
                        v31 = sub_14093e910();
                        v32 = v29 + v30;
                        v33 = *(uint32_u *)v32;
                        if ((uint8_t)v31 != 0) {
                            v34 = (struct s_141ce8d10_38 *)sub_1433397d0(v33);
                            if ((uint8_t)(uint64_t)v34 != 0) {
                                v35 = 0x5962e546;
                                sub_142eb5c00(a3, v35);
                                return __regs(  (uint64_t)v34,   v13);
                            }
                        }
                        v34 = (struct s_141ce8d10_38 *)sub_140b1ed80(*(uint64_u *)&g_14abb75a0, v33);
                        if (v34 == NULL) {
                            v35 = 0x18f08a3f;
                            sub_142eb5c00(a3, v35);
                            return __regs(  (uint64_t)v34,   v13);
                        }
                        v36 = ((uint64_t (*)(FD_ANYARGS))sub_140609bd0)(a3, *(uint32_u *)(v32 + 12),   &v13);
                        v15 = (struct s_141ce8d10_36 *)local_198;
                        if ((uint8_t)v36 == 0) goto continue_b77;
                        v37 = *(int32_u *)(v32 + 8);
                        if (v15->f0xe_8 == 0) {
                            v38 = (struct s_141ce8d10_39 *)local_188;
                            v37 = ((int64_t (*)(FD_ANYARGS))sub_142ecf1e0)(v32, v37, v38->f0x24_32, v38->f0x28_64, a3,   &v13);
                        }
                        *(uint64_u *)local_170 = 0;
                        v39 = *(uint32_u *)(v32 + 20);
                        if (v39 != 0) {
                            v40 = *(ptr_u *)(v32 + 24);
                            v41 = ((uint64_t)v39 << 4) + ((uint64_t)v39 << 5);
                            do {
                                ((void (*)(FD_ANYARGS))sub_142ecf4c0)(v40, local_170,   &v13);
                                v40 = (void *)v40 + 48;
                                v41 = v41 - 48;
                            } while (v41 != 0);
                        }
                        v42 = *(uint32_u *)(local_188 + 28);
                        if (v42 == 0) {
                            v43 = *(uint32_u *)(v32 + 4);
                            if (v43 == 0) {
                                v44 = 0;
                            } else {
                                v44 = sub_143338d40(v43);
                                if (v44 == 0) {
                                    v35 = 0x2c2376fb;
                                    break;
                                }
                            }
                        } else {
                            v45 = (struct s_141ce8d10_41 *)sub_14138c5c0(*(uint64_u *)&g_14abb75a0, v34->f0xc_32);
                            if (v45 == NULL) {
                                v46 = 0;
                            } else {
                                v47 = v45->f0x10_16;
                                if (v47 == 0) {
                                    v46 = 0;
                                } else {
                                    v48 = (void *)v45->f0x8_64;
                                    v49 = 0;
                                    for (;;) {
                                        v50 = v48 + (v49 << 3);
                                        if (*(uint32_u *)v50 == v42) break;
                                        v49 = v49 + 1;
                                        if (v47 == v49) {
                                            v46 = 0;
                                            goto L_b50;
                                        }
                                    }
                                    v46 = *(uint32_u *)(v50 + 4);
                                }
                            }
                        L_b50:
                            v44 = sub_143338d40(v46);
                            if (v44 == 0) {
                                v35 = 0x82276899;
                                break;
                            }
                        }
                        if (v37 < 1) {
                            v15 = (struct s_141ce8d10_36 *)local_198;
                            goto continue_b77;
                        }
                        v51 = *(uint32_u *)v32;
                        v52 = *(uint32_u *)(v44 == 0 ? (uint64_t)&g_14671a1d0 : v44);
                        *(ptr_u *)&local_148[8] = local_138;
                        *(uint64_u *)local_148 = 4;
                        v53 = *(uint32_u *)v32;
                        *(uint32_u *)&local_170[16] = v52;
                        v54 = ((int32_t (*)(FD_ANYARGS))sub_1408f8c70)(a3->f0x48_64, v53, v37, local_148, v44, a3,   &v13);
                        if ((uint8_t)v54 == 0) {
                            v15 = (struct s_141ce8d10_36 *)local_198;
                            if (a3->f0x4_32 != 0) {
                                v55 = 21;
                                goto L_b75;
                            }
                            if (v15->f0x8_32 == 0xb97d1075) {
                                sub_142eb5c00(a3, 0x59cd03f1);
                                v55 = 1;
                                v15 = (struct s_141ce8d10_36 *)local_198;
                                goto L_b75;
                            }
                            if (*(uint8_t *)local_18c == 0) {
                                v55 = 0;
                                goto L_b75;
                            }
                            v56 = v51;
                            v57 = 0;
                        } else {
                            local_158 = 0;
                            v58 = *(uint32_u *)&local_148[4];
                            *(uint32_u *)&local_170[12] = v51;
                            v59 = a3->f0x4_32;
                            v15 = (struct s_141ce8d10_36 *)local_198;
                            if (((v59 != 0) | (v58 == 0)) != 0) {
                                v60 = v59;
                            } else {
                                v61 = 0;
                                v62 = v58;
                                v63 = 1;
                                for (;;) {
                                    v64 = (void *)(*(uint64_u *)&local_148[8] + v61);
                                    if (*(int64_u *)(v64 + 32) < 1) {
                                        v60 = 0;
                                    } else {
                                        v65 = (struct s_141ce8d10_42 *)local_188;
                                        local_15c = v15->f0x8_32;
                                        v66 = ((int32_t (*)(FD_ANYARGS))sub_142ecf510)(v64, v34, v65->f0x10_32, v32, &local_150, a3, &local_158, &local_15c,   &v13);
                                        if ((uint8_t)v66 == 0) {
                                            v60 = a3->f0x4_32;
                                            v15 = (struct s_141ce8d10_36 *)local_198;
                                            break;
                                        }
                                        v62 = *(uint32_u *)&local_148[4];
                                        v60 = a3->f0x4_32;
                                        v15 = (struct s_141ce8d10_36 *)local_198;
                                    }
                                    if (v63 >= v62) break;
                                    if (v60 != 0) break;
                                    v61 = v61 + 56;
                                    v63 = v63 + 1;
                                }
                            }
                            if (v60 != 0) {
                                v55 = 21;
                                goto L_b75;
                            }
                            v57 = local_158;
                            if (v57 != *(uint64_u *)local_170 + v37 && v15->f0x8_32 == 0xb97d1075) {
                                sub_142eb5c00(a3, 0x59cd03f1);
                                v55 = 1;
                                v15 = (struct s_141ce8d10_36 *)local_198;
                                goto L_b75;
                            }
                            if (*(uint8_t *)local_18c == 0) {
                                v55 = 0;
                                goto L_b75;
                            }
                            v56 = *(uint32_u *)&local_170[12];
                        }
                        v67 = (struct s_141ce8d10_43 *)local_178;
                        v68 = v67->f0x4_32;
                        if (v68 == v67->f0x0_32) {
                            v55 = 0;
                        } else {
                            v69 = (void *)v67->f0x8_64;
                            v67->f0x4_32 = v68 + 1;
                            v70 = *(uint32_u *)&local_170[16];
                            v71 = v69 + (uint64_t)v68 * 24;
                            *(uint32_u *)v71 = v56;
                            *(uint32_u *)(v71 + 4) = v70;
                            *(uint64_u *)(v71 + 8) = v57;
                            *(uint64_u *)(v71 + 16) = v37;
                            v55 = 0;
                        }
                    L_b75:
                        *(uint32_u *)&local_148[4] = 0;
                        v72 = *(uint64_u *)&local_148[8];
                        if ((uint64_t)local_138 != v72 && v72 != 0) {
                            ((void (*)(FD_ANYARGS))sub_144d9c130)(v72,   &v34,   &v13);
                            v15 = (struct s_141ce8d10_36 *)local_198;
                        } else {
                            v34 = (struct s_141ce8d10_38 *)local_138;
                        }
                        if (v55 != 0) {
                            if (v55 == 21) goto L_b85;
                            return __regs(  (uint64_t)v34,   v13);
                        }
                    continue_b77:
                        v28 = v28 + 1;
                        if (v28 >= v15->f0x20_16) goto L_b85;
                    }
                    v34 = (struct s_141ce8d10_38 *)v44;
                    sub_142eb5c00(a3, v35);
                    return __regs(  (uint64_t)v34,   v13);
                }
            L_b85:
                v73 = sub_144fd5ee0(a3->f0x48_64);
                v74 = (struct s_142ed00b0_2 *)local_178;
                if ((uint8_t)v73 != 0) {
                    sub_142ecf920(a3, local_188 + 16, v74);
                }
                v75 = (struct s_141ce8d10_44 *)local_198;
                v76 = a3->f0x4_32;
                if (((v76 != 0) | (v75->f0x40_16 == 0)) == 0) {
                    v77 = 1;
                    for (;;) {
                        v78 = *(uint32_u *)(v75->f0x38_64 + (v77 << 2) - 4);
                        *(uint64_u *)&local_148[8] = 0;
                        *(uint32_u *)local_138 = 0xc53cd33b;
                        *(uint8_t *)&local_138[4] = 0;
                        *(ptr_u *)local_148 = (void *)&g_14655d180;
                        *(uint32_u *)&local_138[8] = v78;
                        *(uint32_u *)&local_138[12] = 0x1ffff;
                        *(uint128_u *)&local_138[16] = 0;
                        v34 = (struct s_141ce8d10_38 *)((int32_t (*)(FD_ANYARGS))sub_142ed00b0)(local_148, a3, v74,   &v13);
                        if ((uint8_t)(uint64_t)v34 == 0) {
                            v35 = 0x56df61f;
                            sub_142eb5c00(a3, v35);
                            return __regs(  (uint64_t)v34,   v13);
                        }
                        v79 = a3->f0x4_32;
                        if (v77 >= v75->f0x40_16) {
                            v80 = v79;
                            break;
                        }
                        if (v79 != 0) {
                            v80 = v79;
                            break;
                        }
                        v77 = v77 + 1;
                    }
                } else {
                    v80 = v76;
                }
                if ((*(uint8_t *)local_17c & 8) == 0 && v75->f0x4_32 != 0xff94b81) {
                    sub_142ed0900(a3);
                    v80 = a3->f0x4_32;
                }
                if (v80 == 0) {
                    v81 = local_188 + 24;
                    v82 = (uint32_t)(sub_142ed09c0(a3->f0x48_64 + 1248, *(uint32_u *)v81, a3->f0x0_32) + 1);
                    sub_141171290(local_148, *(uint32_u *)v81, v82);
                    sub_1407cc710(local_170);
                    sub_140f0ba30(local_170, local_148);
                    sub_140f0b940(a3, local_170);
                }
                ((void (*)(FD_ANYARGS))sub_1408f8460)(a3, 1, 0,   &v13,   &v34);
                if (a3->f0x4_32 == 0) {
                    return __regs(  (uint64_t)v34,   v13);
                }
                ((int32_t (*)(FD_ANYARGS))sub_145ececb0)(a3,   &v13,   &v34);
                return __regs(  (uint64_t)v34,   v13);
            }
            v4 = 0x5a362b30;
        }
    } else {
        v4 = v2;
    }
    return __tailcall(sub_142eb5c00(a3, v4));
}
