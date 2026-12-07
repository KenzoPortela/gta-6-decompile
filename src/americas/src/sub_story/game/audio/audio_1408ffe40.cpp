#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1408ffe40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/audio/audio_1400f36f0.h"
#include "americas/src/sub_story/game/task/ai_14014a8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d71a0.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/stats/stats_140330020.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dfdc0.h"
#include "americas/src/sub_story/game/physics/physics_14082c960.h"
#include "americas/src/sub_story/game/renderer/renderer_1425da060.h"
#include "americas/src/sub_story/game/scene/scene_1432dbe00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/audio/audio_144e68240.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/audio/audio_145416d60.h"
#include "americas/src/sub_story/game/streaming/streaming_145418770.h"
#include "americas/src/sub_story/game/control/control_1454b8d30.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/system/system_1456e04b0.h"

void sub_1408ffe40(struct s_1408ffe40_0 *a1, struct s_1408ffe40_1 *a2, struct s_1408ffe40_2 *a3, uint64_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1;
    uint8_t v2;

    v1 = a6;
    if (a5 != 0) {
        sub_145416d60(a2, a3, a1->f0x1c_32);
    }
    a1->f0x15b_8 = a3->f0x4_8;
    if (v1 != 0 && a2->f0x30_8 == 2) {
        a1->f0x15d_8 = 0;
        v2 = (uint8_t)sub_1408ffec0(a2, a4);
        a1->f0x15c_8 = v2;
        if (v2 >= 1) {
            a1->f0x15d_8 = a1->f0x15d_8 + (v2 << 4);
        }
    }
    return;
}

int32_t sub_1408ffec0(struct s_1408ffec0_0 *a1, uint64_t a2)
{
    uint8_t v1, v20, v23;
    struct s_144e68240_0 *v2;
    uint32_t v3, v4, v8, v15, v22, v27, v33, v40, v42, v48, v52, v64, v67, v75;
    uint128_t v5, v6, v71, v72, v73;
    uint64_t v7, v9, v10, v17, v18, v21, v24, v25, v29, v30, v31, v35, v37, v44, v45, v50, v54, v55, v56,
        v57, v58, v59, v60, v61, v66, v68, v70, v74, v76, v77, v78;
    void *v11, *v12, *v16, *v19, *v28, *v34, *v36, *v43, *v49, *v53, *v62, *v65, *v69;
    struct s_1408ffec0_41 *v13;
    struct s_1408ffec0_42 *v14;
    struct s_1408ffec0_46 *v26;
    struct s_1408ffec0_44 *v32;
    struct s_1408ffec0_32 *v38;
    struct s_1408ffec0_33 *v39;
    struct s_1408ffec0_37 *v41;
    struct s_1408ffec0_34 *v46;
    struct s_1408ffec0_35 *v47;
    struct s_1408ffec0_36 *v51;
    struct s_1408ffec0_39 *v63;
    uint8_t local_4118[7168];
    uint8_t local_2518[9224];
    uint8_t local_110[72];
    uint8_t local_c8[112];
    uint32_t local_58;
    uint8_t local_54[20];

    *(uint64_u *)&local_54[4] = a2;
    v1 = a1->f0x30_8;
    if (v1 != 2) {
        return 0;
    }
    v2 = (struct s_144e68240_0 *)sub_144e68150(a1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    __chkstk();
    __chkstk();
    *(ptr_u *)&local_c8[104] = local_4118;
    ((struct class_146505740 *)((struct class_146505740 *)local_110))->ctor();
    v3 = 0;
    for (;;) {
        if (__builtin_expect(!!((uint8_t)sub_144e68240(v2, ((struct s_144e68240_1 *)(local_110))) == 0), 0)) {
            ((struct class_146505540 *)((struct class_146505540 *)local_c8))->ctor();
            v4 = 0;
            for (;;) {
                if ((uint8_t)sub_144e68240(v2, ((struct s_144e68240_1 *)(local_c8))) == 0) break;
                v5 = *(uint128_u *)&local_c8[8];
                v6 = *(uint128_u *)&local_c8[32];
                v7 = *(uint64_u *)&local_c8[104] + (uint64_t)v4 * 56;
                *(uint64_u *)(v7 + 24) = *(uint64_u *)&local_c8[24];
                v8 = *(uint32_u *)&local_c8[48];
                *(uint128_u *)(v7 + 8) = v5;
                *(uint128_u *)(v7 + 32) = v6;
                *(uint32_u *)(v7 + 48) = v8;
                *(ptr_u *)v7 = (void *)&g_146505540;
                v4 = v4 + 1;
            }
            *(uint32_u *)&local_c8[88] = v4;
            if (__builtin_expect(!!(v4 != 0), 0)) {
                *(uint64_u *)&local_c8[56] = v4;
                v9 = 0;
                for (;;) {
                    v10 = v9 * 56;
                    v11 = *(ptr_u *)&local_c8[104];
                    *(uint64_u *)&local_c8[64] = v9;
                    v12 = *(ptr_u *)(((char *)(v11)) + v10 + 32);
                    sub_1409008f0(v12, ((struct class_146505740 *)(local_110)));
                    v13 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_148fe0d00));
                    v14 = (struct s_1408ffec0_42 *)sub_140900980(v13->f0x4_32, ((void *)(v13->f0x8_64)), *(uint32_u *)local_110);
                    if (v14 != NULL) {
                        v15 = v14->f0xc_32;
                        if (v15 != 0) {
                            v16 = (void *)v14->f0x10_64;
                            *(uint64_u *)&local_54[12] = *(uint64_u *)&local_c8[104] + v10 + 32;
                            if (v3 == 0) {
                                v17 = ((uint64_t)v15 << 3) + ((uint64_t)v15 << 5);
                                v18 = 0;
                                do {
                                    sub_140900890(v12, ((struct class_146505540 *)(local_c8)));
                                    if (*(uint32_u *)(((char *)(v16)) + v18) == *(uint32_u *)local_c8) {
                                        sub_1409008d0(v12, local_c8);
                                        v12 = *(ptr_u *)*(uint64_u *)&local_54[12];
                                        sub_1409008b0(v12, local_c8);
                                    }
                                    v18 = v18 + 40;
                                } while (v17 != v18);
                            } else {
                                v19 = ((char *)(v16)) + (uint64_t)v15 * 40;
                                do {
                                    sub_140900890(v12, ((struct class_146505540 *)(local_c8)));
                                    if (*(uint32_u *)v16 != *(uint32_u *)local_c8) goto continue_b48;
                                    sub_1409008d0(v12, local_c8);
                                    v12 = *(ptr_u *)*(uint64_u *)&local_54[12];
                                    v20 = *(uint32_u *)local_c8 != 0;
                                    v21 = (v10 & 0xffffffffffffff00) | v20;
                                    sub_1409008b0(v12, local_c8);
                                    v22 = *(uint32_u *)local_c8;
                                    *(uint32_u *)&local_c8[100] = v21;
                                    v23 = v22 != 0;
                                    *(uint32_u *)&local_c8[96] = (__clobbered_rcx & 0xffffffffffffff00) | v23;
                                    if ((v20 | v23) == 0) {
                                        v10 = v21;
                                        goto continue_b48;
                                    }
                                    *(ptr_u *)&local_c8[72] = v19;
                                    v10 = (v10 & 0xffffffffffffff00) | 1;
                                    do {
                                        *(uint32_u *)&local_c8[80] = v10 - 1;
                                        sub_1409008d0(v12, local_c8);
                                        if (*(uint32_u *)local_c8 != 0) {
                                            v12 = *(ptr_u *)*(uint64_u *)&local_54[12];
                                            sub_1409008d0(v12, &local_58);
                                            v24 = (uint64_t)local_2518 + (uint64_t)*(uint8_t *)&local_c8[80] * 72;
                                            v25 = v24 + 32;
                                            sub_140019da0(*(uint32_u *)(*(uint64_u *)v25 + 8), local_54);
                                            if (local_58 == *(uint32_u *)local_54) {
                                                v26 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_54[4]));
                                                v27 = v26->f0x4_32;
                                                v28 = (void *)v26->f0x8_64;
                                                v26->f0x4_32 = v27 + 1;
                                                v29 = (uint64_t)v27 * 96 + (uint64_t)v28;
                                                if (v28 != NULL) {
                                                    ((struct class_146505740 *)((struct class_146505740 *)(v29 + 8)))->ctor();
                                                }
                                                *(ptr_u *)v29 = v16;
                                                *(uint64_u *)(v29 + 32) = *(uint64_u *)(v24 + 24);
                                                *(uint128_u *)(v29 + 16) = *(uint128_u *)(v24 + 8);
                                                *(uint128_u *)(v29 + 40) = *(uint128_u *)v25;
                                                *(uint32_u *)(v29 + 56) = *(uint32_u *)(v24 + 48);
                                                *(uint128_u *)(v29 + 64) = *(uint128_u *)(v24 + 56);
                                                *(uint32_u *)(v29 + 80) = (uint32_t)sub_1456e04b0(v12);
                                                *(uint32_u *)(v29 + 84) = (uint32_t)sub_140900910(v12);
                                                *(uint8_t *)(v29 + 88) = 0;
                                                *(uint32_u *)&local_c8[100] = 0;
                                            }
                                            v19 = *(ptr_u *)&local_c8[72];
                                        } else {
                                            v12 = *(ptr_u *)*(uint64_u *)&local_54[12];
                                        }
                                        sub_1409008b0(v12, local_c8);
                                        if (*(uint32_u *)local_c8 != 0) {
                                            sub_1409008b0(v12, &local_58);
                                            v30 = (uint64_t)local_2518 + (uint64_t)*(uint8_t *)&local_c8[80] * 72;
                                            v31 = v30 + 32;
                                            sub_140019da0(*(uint32_u *)(*(uint64_u *)v31 + 8), local_54);
                                            if (local_58 == *(uint32_u *)local_54) {
                                                v32 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_54[4]));
                                                v33 = v32->f0x4_32;
                                                v32->f0x4_32 = v33 + 1;
                                                v34 = (void *)v32->f0x8_64;
                                                v35 = (uint64_t)v33 * 96 + (uint64_t)v34;
                                                if (v34 != NULL) {
                                                    ((struct class_146505740 *)((struct class_146505740 *)(v35 + 8)))->ctor();
                                                }
                                                *(ptr_u *)v35 = v16;
                                                *(uint64_u *)(v35 + 32) = *(uint64_u *)(v30 + 24);
                                                *(uint128_u *)(v35 + 16) = *(uint128_u *)(v30 + 8);
                                                *(uint128_u *)(v35 + 40) = *(uint128_u *)v31;
                                                *(uint32_u *)(v35 + 56) = *(uint32_u *)(v30 + 48);
                                                *(uint128_u *)(v35 + 64) = *(uint128_u *)(v30 + 56);
                                                *(uint32_u *)(v35 + 80) = (uint32_t)sub_140900d90(v12);
                                                *(uint32_u *)(v35 + 84) = (uint32_t)sub_140900910(v12);
                                                *(uint8_t *)(v35 + 88) = 1;
                                                v19 = *(ptr_u *)&local_c8[72];
                                                *(uint32_u *)&local_c8[96] = 0;
                                            }
                                        }
                                        if (v3 <= (uint8_t)v10) goto continue_b48;
                                        v10 = (v10 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v10 + 1);
                                    } while ((((uint8_t)*(uint32_u *)&local_c8[100] | *(uint8_t *)&local_c8[96]) & 1) != 0);
                                continue_b48:
                                    v16 = ((char *)(v16)) + 40;
                                } while (v16 != v19);
                            }
                        }
                    }
                    v9 = *(uint64_u *)&local_c8[64] + 1;
                    if (v9 == *(uint64_u *)&local_c8[56]) {
                        v4 = *(uint32_u *)&local_c8[88];
                        break;
                    }
                }
            }
            if (v3 != 0) {
                v36 = *(ptr_u *)&g_148fe0c98;
                *(uint32_u *)&local_c8[92] = v3;
                *(uint64_u *)&local_c8[64] = v3;
                v37 = 0;
                for (;;) {
                    if (v36 == NULL) {
                        *(ptr_u *)&g_148fe0c98 = (void *)&g_148fe0ca0;
                        v36 = (void *)&g_148fe0ca0;
                    }
                    v38 = ((struct s_140001550_33 *)(*(ptr_u *)&local_54[4]));
                    *(uint64_u *)&local_54[12] = v37;
                    v39 = ((struct s_140014c20_0 *)(*(ptr_u *)(local_2518 + v37 * 72 + 32)));
                    *(uint64_u *)&local_c8[56] = v37 * 9;
                    v40 = v38->f0x4_32;
                    if (v40 != 0) {
                        v41 = ((struct s_140001140_32 *)(*(ptr_u *)&local_54[4]));
                        v42 = v39->f0x8_32;
                        *(uint64_u *)&local_c8[80] = ((uint64_t)v40 << 5) + ((uint64_t)v40 << 6);
                        v43 = (void *)v41->f0x8_64;
                        v44 = 0;
                        for (;;) {
                            sub_140019da0(v42, local_110);
                            sub_140019da0(*(uint32_u *)(*(uint64_u *)(((char *)(v43)) + v44 + 40) + 8), local_c8);
                            if (*(uint32_u *)local_110 == *(uint32_u *)local_c8) {
                                v45 = *(uint64_u *)&local_54[12];
                                v3 = *(uint32_u *)&local_c8[92];
                                goto L_b27;
                            }
                            v44 = v44 + 96;
                            if (*(uint64_u *)&local_c8[80] == v44) break;
                            v42 = v42;
                        }
                    }
                    sub_140900840(v39, ((struct class_146505540 *)(local_c8)));
                    v46 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_148fe0d00));
                    v47 = (struct s_1408ffec0_35 *)sub_140900980(v46->f0x4_32, ((void *)(v46->f0x8_64)), *(uint32_u *)local_c8);
                    if (v47 != NULL) {
                        v48 = v47->f0xc_32;
                        if (v48 != 0) {
                            v49 = (void *)v47->f0x10_64;
                            v50 = ((uint64_t)v48 << 3) + ((uint64_t)v48 << 5);
                            do {
                                sub_140900750(v39, ((struct class_146505740 *)(local_110)));
                                v36 = *(uint32_u *)v49 == *(uint32_u *)local_110 ? v49 : v36;
                                v49 = ((char *)(v49)) + 40;
                                v50 = v50 - 40;
                            } while (v50 != 0);
                        }
                    }
                    v51 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_54[4]));
                    v45 = *(uint64_u *)&local_54[12];
                    v52 = v51->f0x4_32;
                    v51->f0x4_32 = v52 + 1;
                    v53 = (void *)v51->f0x8_64;
                    v54 = (uint64_t)v52 * 96 + (uint64_t)v53;
                    if (v53 != NULL) {
                        ((struct class_146505740 *)((struct class_146505740 *)(v54 + 8)))->ctor();
                    }
                    v55 = *(uint64_u *)&local_c8[56];
                    *(ptr_u *)v54 = v36;
                    v56 = (uint64_t)local_2518 + (v55 << 3);
                    v57 = v56 + 24;
                    *(uint64_u *)(v54 + 32) = *(uint64_u *)v57;
                    v58 = v56 + 8;
                    *(uint128_u *)(v54 + 16) = *(uint128_u *)v58;
                    v59 = v56 + 48;
                    *(uint32_u *)(v54 + 56) = *(uint32_u *)v59;
                    v60 = v56 + 32;
                    *(uint128_u *)(v54 + 40) = *(uint128_u *)v60;
                    v61 = v56 + 56;
                    *(uint128_u *)(v54 + 64) = *(uint128_u *)v61;
                    *(uint64_u *)(v54 + 80) = 0;
                    *(uint8_t *)(v54 + 88) = (uint32_t)sub_1409007e0(v39) == 1;
                    sub_1409007b0(((struct s_1405dfdc0_0 *)(*(uint64_u *)v61)), ((struct s_1405dfdc0_0 *)(*(uint64_u *)(v56 + 64))), local_110);
                    v62 = *(ptr_u *)&g_148fe0c98;
                    v3 = *(uint32_u *)&local_c8[92];
                    if (*(uint64_u *)local_110 != 0) {
                        v63 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_54[4]));
                        v64 = v63->f0x4_32;
                        v65 = (void *)v63->f0x8_64;
                        v63->f0x4_32 = v64 + 1;
                        v66 = (uint64_t)v64 * 96 + (uint64_t)v65;
                        if (v65 != NULL) {
                            ((struct class_146505740 *)((struct class_146505740 *)(v66 + 8)))->ctor();
                        }
                        *(ptr_u *)v66 = v36;
                        *(uint64_u *)(v66 + 32) = *(uint64_u *)v57;
                        *(uint128_u *)(v66 + 16) = *(uint128_u *)v58;
                        *(uint128_u *)(v66 + 40) = *(uint128_u *)v60;
                        *(uint32_u *)(v66 + 56) = *(uint32_u *)v59;
                        *(uint128_u *)(v66 + 64) = *(uint128_u *)v61;
                        *(uint64_u *)(v66 + 80) = 1;
                        *(uint8_t *)(v66 + 88) = 1;
                    }
                    v36 = v62;
                L_b27:
                    v37 = v45 + 1;
                    if (v37 == *(uint64_u *)&local_c8[64]) {
                        v4 = *(uint32_u *)&local_c8[88];
                        break;
                    }
                }
            }
            v67 = *(uint32_u *)(*(uint64_u *)&local_54[4] + 4);
            if (v4 != 0) {
                v68 = (uint64_t)v4 * 56;
                for (;;) {
                    v69 = *(ptr_u *)&local_c8[104];
                    VCALL(v69, 0)(v69, 0);
                    v70 = v68 - 56;
                    *(ptr_u *)&local_c8[104] = ((char *)(v69)) + 56;
                    if (v68 == 56) break;
                    v68 = v70;
                }
            }
        } else {
            if ((uint8_t)sub_140900770(((void *)(*(uint64_u *)&local_110[32]))) == 0) {
                if ((uint8_t)sub_140900790(((struct s_140900790_0 *)(*(uint64_u *)&local_110[56]))) == 0) continue;
                v71 = *(uint128_u *)&local_110[8];
                v72 = *(uint128_u *)&local_110[32];
                v73 = *(uint128_u *)&local_110[56];
                v74 = (uint64_t)local_2518 + (uint64_t)v3 * 72;
                *(uint64_u *)(v74 + 24) = *(uint64_u *)&local_110[24];
                v75 = *(uint32_u *)&local_110[48];
                *(uint128_u *)(v74 + 8) = v71;
                *(uint128_u *)(v74 + 32) = v72;
                *(uint32_u *)(v74 + 48) = v75;
                *(ptr_u *)v74 = (void *)&g_146505740;
                *(uint128_u *)(v74 + 56) = v73;
                v3 = v3 + 1;
                continue;
            }
            v67 = 0;
        }
        if (v3 == 0) {
            return v67;
        }
        v76 = v3;
        v77 = (uint64_t)local_2518;
        v78 = (v76 << 3) + (v76 << 6);
        for (;;) {
            VCALL(v77, 0)(v77, 0);
            if (v78 == 72) {
                return v67;
            }
            v77 = v77 + 72;
            v78 = v78 - 72;
        }
    }
}

void sub_140900750(void *a1, struct class_146505740 *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(((char *)(sub_140049a90(a1))) + 24);
    return;
}

int8_t sub_140900770(void *a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)(((char *)(sub_140049a90(a1))) + 32);
    return v1;
}

int8_t sub_140900790(struct s_140900790_0 *a1)
{
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        return sub_140900830(*(uint32_u *)(a1->f0x10_64 + 76));
    }
    return 1;
}

uint64_t sub_1409007b0(struct s_1409007b0_0 *a1, struct s_1409007b0_1 *a2, void *a3)
{
    if (a1 == NULL) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140198500)(*(uint64_u *)(a2->f0x10_64 + 72), a3)));
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140198500)(*(uint64_u *)(a1->f0x10_64 + 24), a3)));
}

int32_t sub_1409007e0(void *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)(((char *)(sub_140049a90(a1))) + 28);
    return v1;
}

struct class_146505740 *class_146505740::vf0(uint32_t a2)
{
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

int8_t sub_140900830(uint32_t a1)
{
    return ((a1 - 16) & 0xffffffef) == 0;
}

void sub_140900840(void *a1, struct class_146505540 *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(((char *)(sub_140049a90(a1))) + 20);
    return;
}

struct class_146505540 *class_146505540::ctor()
{
    this->f0x8_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0x3064d422;
    this->vt = ((struct class_146505540_vtbl *)((void *)&g_146505540));
    this->f0x10_32 = 70;
    return this;
}

void sub_140900890(void *a1, struct class_146505540 *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(((char *)(sub_140900930(a1))) + 20);
    return;
}

void sub_1409008b0(void *a1, void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(((char *)(sub_140900930(a1))) + 28);
    return;
}

void sub_1409008d0(void *a1, void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(((char *)(sub_140900930(a1))) + 24);
    return;
}

void sub_1409008f0(void *a1, struct class_146505740 *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(((char *)(sub_140900930(a1))) + 16);
    return;
}

int32_t sub_140900910(void *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)(((char *)(sub_140900930(a1))) + 40);
    return v1;
}

void *sub_140900930(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0x3064d422)   != 0 ? a1 : NULL;
}

void sub_140900960(void *a1, void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(((char *)(sub_145418770(a1))) + 20);
    return;
}

uint64_t sub_140900980(uint32_t a1, void *a2, uint32_t a3)
{
    return ((uint64_t)(sub_1425dc970(a1, a2, a3)));
}

int8_t sub_140900990(struct s_140900990_0 *a1)
{
    struct s_140900990_32 *v1;
    uint8_t v2;
    struct s_140900990_33 *v3;

    v1 = (struct s_140900990_32 *)sub_145418770(((void *)(a1->f0x20_64)));
    if (__builtin_expect(!!(v1->f0x28_8 != 0), 0)) {
        v2 = 1;
    } else {
        v3 = (struct s_140900990_33 *)sub_145418770(((void *)(a1->f0x20_64)));
        v2 = v3->f0x26_8;
    }
    return v2;
}

int8_t sub_1409009c0(void *a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)(((char *)(sub_145418770(a1))) + 42);
    return v1;
}

struct class_1463e2020 *class_1463e2020::ctor_31()
{
    this->f0x8_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0x21ce42ed;
    this->vt = ((struct class_1463e2020_vtbl *)((void *)&g_1463e2020));
    this->f0x10_32 = 108;
    return this;
}

void sub_140900a10(void *a1, void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(((char *)(sub_145418770(a1))) + 16);
    return;
}

void sub_140900a30(void *a1, void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(((char *)(sub_145418770(a1))) + 32);
    return;
}

void sub_140900a50(void *a1, void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(((char *)(sub_145418770(a1))) + 24);
    return;
}

struct class_146505540 *class_146505540::vf0(uint32_t a2)
{
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

int8_t class_146505540::sub_140900aa0()
{
    struct s_140900aa0_32 *v1;
    uint8_t v2;
    struct s_140900aa0_33 *v3;

    v1 = (struct s_140900aa0_32 *)sub_145418770(((void *)(this->f0x20_64)));
    if (__builtin_expect(!!(v1->f0x27_8 != 0), 0)) {
        v2 = 1;
    } else {
        v3 = (struct s_140900aa0_33 *)sub_145418770(((void *)(this->f0x20_64)));
        v2 = v3->f0x26_8;
    }
    return v2;
}

int8_t sub_140900ad0(void *a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)(((char *)(sub_145418770(a1))) + 41);
    return v1;
}

void sub_140900af0(void *a1, void *a2)
{
    *(uint16_u *)a2 = *(uint16_u *)(((char *)(sub_145418770(a1))) + 36);
    return;
}

void sub_140900b10(struct s_140900b10_0 *a1, struct s_140900b10_1 *a2)
{
    uint64_t v1, v2, v8, v9, v11;
    void *v3, *v7, *v10;
    uint8_t v4;
    uint32_t v5, v6;
    uint8_t local_a0[40];
    uint8_t local_78[88];

    ((struct class_1463e1100 *)((struct class_1463e1100 *)local_78))->ctor();
    ((struct class_1463df760 *)((struct class_1463df760 *)local_a0))->ctor(((struct class_1463df710 *)(local_78)));
    v1 = a1->f0x8_64;
    if (__builtin_expect(!!(v1 == 0 || *(uint64_u *)(v1 + 16) == 0), 0)) {
        v1 = (uint64_t)local_a0;
    }
    a1->f0x48_64 = 0;
    v2 = v1 + 16;
    v3 = *(ptr_u *)v2;
    v4 = *(uint8_t *)(((char *)(v3)) + 64);
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = (uint32_t)v4 - 1;
        if (v5 > 3) {
            ((struct class_1466c7160 *)((struct class_1466c7160 *)local_a0))->dtor();
            return;
        }
        switch ((uint64_t)v5) {
        case 0:
            a1->f0x4a_8 = 1;
            ((struct class_1466c7160 *)((struct class_1466c7160 *)local_a0))->dtor();
            return;
        case 1:
            a1->f0x4c_8 = 1;
            ((struct class_1466c7160 *)((struct class_1466c7160 *)local_a0))->dtor();
            return;
        case 2:
            a1->f0x4d_8 = 1;
            ((struct class_1466c7160 *)((struct class_1466c7160 *)local_a0))->dtor();
            return;
        case 3:
            v7 = (void *)a2->f0x8_64;
            v6 = a2->f0x4_32;
            a2->f0x4_32 = v6 + 1;
            v8 = (uint64_t)v6 * 80 + (uint64_t)v7;
            if (v7 == NULL) {
                v9 = v6;
            } else {
                ((struct class_1463e2020 *)((struct class_1463e2020 *)(v8 + 16)))->ctor_31();
                *(uint64_u *)(v8 + 8) = 0;
                *(uint64_u *)(v8 + 72) = 0;
                v9 = __clobbered_rcx;
            }
            *(uint128_u *)v8 = *(uint128_u *)a1;
            *(uint64_u *)(v8 + 40) = a1->f0x28_64;
            *(uint128_u *)(v8 + 24) = *(uint128_u *)(((char *)((void *)a1)) + 24);
            *(uint128_u *)(v8 + 48) = *(uint128_u *)(((char *)((void *)a1)) + 48);
            *(uint32_u *)(v8 + 64) = a1->f0x40_32;
            *(uint64_u *)(v8 + 72) = a1->f0x48_64;
            *(uint8_t *)(v8 + 75) = 1;
            v10 = *(ptr_u *)v2;
            if ((uint8_t)sub_140005970((v9 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v10)) + 69)) != 0) {
                a1->f0x48_8 = 1;
            }
            break;
        default:
            __unreachable();
        }
        v11 = (v9 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v10)) + 70);
    } else {
        if ((uint8_t)sub_140005970(((uint64_t)local_a0 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v3)) + 69)) != 0) {
            a1->f0x48_8 = 1;
        }
        v11 = ((uint64_t)local_a0 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v3)) + 70);
    }
    if ((uint8_t)sub_140005970(v11) == 0) {
        ((struct class_1466c7160 *)((struct class_1466c7160 *)local_a0))->dtor();
        return;
    }
    a1->f0x49_8 = 1;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)local_a0))->dtor();
    return;
}

struct class_1463df760 *class_1463df760::ctor(struct class_1463df710 *a2)
{
    uint32_t v1;

    v1 = a2->f0x8_32;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->f0x10_64 = (uint64_t)a2;
    this->f0x18_32 = 256;
    this->f0x20_32 = v1;
    this->vt = ((struct class_1463df760_vtbl *)((void *)&g_1463df760));
    return this;
}

struct class_1463e1100 *class_1463e1100::ctor()
{
    uint128_t v1, v2, v3;

    this->vt = ((struct class_1463e1100_vtbl *)((void *)&g_1463e1100));
    this->f0x8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_64 = 0;
    __unknown("unlifted vcvtps2ph",   0.0,   &v1);
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0xffd9e0e5;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0;
    __unknown("unlifted vcvtps2ph",   1.0f,   &v2);
    v3 = (uint16_t)v1;
    this->f0x38_16 = v2;
    this->f0x3a_16 = v1;
    this->f0x3c_16 = v2;
    this->f0x3e_16 = v2;
    this->f0x40_32 = 0;
    this->f0x44_8 = 0;
    this->f0x45_32 = 257;
    this->f0x4a_64 = v_shuffle16x8(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0);
    this->f0x52_16 = v1;
    this->f0x54_16 = v1;
    this->f0x18_64 = 0x5a4425faa49252f3;
    return this;
}

void sub_140900d30(void *a1, void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(((char *)(sub_145418770(a1))) + 28);
    return;
}

void sub_140900d50(void *a1, void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(((char *)(sub_1432dbe40(a1))) + 20);
    return;
}

int32_t sub_140900d70(void *a1, void *a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)(((char *)(sub_1432dbe40(a1))) + 16);
    *(uint32_u *)a2 = v1;
    return v1;
}

int32_t sub_140900d90(void *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)(((char *)(sub_140900930(a1))) + 36);
    return v1;
}
