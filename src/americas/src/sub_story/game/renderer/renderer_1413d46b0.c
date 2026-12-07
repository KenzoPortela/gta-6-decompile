#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413d46b0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/script/script_14018ad80.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/peds/peds_1402efcb0.h"
#include "americas/src/sub_story/game/network/network_1403dc100.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/scene/scene_1407625d0.h"
#include "americas/src/sub_story/game/audio/audio_1407696f0.h"
#include "americas/src/sub_story/game/audio/audio_1407b0760.h"
#include "americas/src/sub_story/game/script/script_14080cea0.h"
#include "americas/src/sub_story/game/script/script_140c995b0.h"
#include "americas/src/sub_story/game/system/system_1413d6920.h"
#include "americas/src/sub_story/game/renderer/renderer_1414a55d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414c10d0.h"
#include "americas/src/sub_story/game/stats/stats_1414ea9b0.h"
#include "americas/src/sub_story/game/script/script_141df52b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1423d3fb0.h"
#include "americas/src/sub_story/game/scene/scene_142e7bef0.h"
#include "americas/src/sub_story/game/renderer/renderer_143258110.h"
#include "americas/src/sub_story/game/audio/audio_14404cd50.h"
#include "americas/src/sub_story/game/audio/audio_144852090.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_144d9eda0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/animation/animation_144da2320.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/peds/peds_144db65a0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/system/system_144decf20.h"
#include "americas/src/sub_story/game/camera/camera_144e23f40.h"
#include "americas/src/sub_story/game/animation/animation_144e4f4a0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/audio/audio_144eea0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f43730.h"
#include "americas/src/sub_story/game/scene/scene_144f66610.h"
#include "americas/src/sub_story/game/physics/physics_144feae90.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/task/ai_1453bb610.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5ec0.h"
#include "americas/src/sub_story/game/animation/animation_145758060.h"
#include "americas/src/sub_story/game/audio/audio_145bfdb30.h"

void sub_1413d46b0(struct s_1413d46b0_0 *a1, void *a2, uint32_t a3)
{
    int8_t v1, v2, v13, v30, v34, v56, v57, v75, v76;
    uint32_t v3, v6, v8, v9, v10, v12, v18, v23, v24, v27, v29, v37, v40, v43, v44, v45, v47, v49, v51,
        v53, v66, v71, v72, v78, v81;
    uint64_t v4, v5, v11, v15, v17, v20, v21, v22, v25, v28, v31, v35, v38, v39, v41, v42, v52, v54, v61,
        v62, v69, v70, v80;
    void *v7, *v36, *v48, *v58, *v65, *v68, *v74, *v77;
    struct s_1413d46b0_32 *v14;
    struct s_1413d46b0_33 *v16;
    bool v19, v59, v60, v67;
    struct s_1413d46b0_40 *v26;
    struct s_1413d46b0_41 *v32;
    struct s_1413d46b0_42 *v33;
    struct s_1413d46b0_39 *v46;
    uint16_t v50;
    struct s_1413d46b0_34 *v55;
    struct s_1413d46b0_44 *v63;
    struct s_1413d46b0_46 *v64;
    struct s_1413d46b0_43 *v73;
    struct s_1413d46b0_37 *v79;
    struct s_1413d46b0_38 *v82;
    uint8_t local_c9;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint32_t local_b0;
    uint8_t local_ac[28];
    uint32_t local_90;
    uint8_t local_8c[40];
    uint32_t local_64;
    uint64_t local_60;
    uint8_t local_58[16];

    v1 = a1->f0x4_8;
    v2 = a1->f0x5_8;
    local_b0 = a3;
    v3 = a1->f0x2_16 == 0 ? (uint32_t)(v1 >> 4) : (uint32_t)(v2 & 0xf);
    if (__builtin_expect(!!((((uint8_t)v3 == 3) | ((v2 & 0x40) == 0)) == 0), 0)) {
        sub_140769af0(local_58, a3);
        v4 = *(uint64_u *)local_58;
        if (v4 != 0) {
            v5 = sub_1423d6d50(v4);
            v6 = *(uint32_u *)&g_149df7928;
            v7 = *(ptr_u *)&g_149df7930;
            v8 = v6 << 4;
            if ((uint32_t)v5 == -1) {
                v9 = v8;
            } else {
                if ((uint32_t)v5 != v8) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)((uint32_t)v5 >> 4) * 528 + ((uint32_t)v5 & 0xf)))) break;
                        v10 = (uint32_t)v5 + 1;
                        if (v8 == v10) {
                            v9 = v8;
                            goto L_b62;
                        }
                        v5 = v10;
                    }
                }
                v9 = v5;
            }
        L_b62:
            v11 = (uint64_t)(v9 >> 4) * 528 + ((v9 & 0xf) << 5);
            if (v11 != (uint64_t)(v6 & 0xfffffff) * 528 && *(uint8_t *)(v7 + (v11 + 16) + 24) != 3) {
                v12 = local_b0;
                a1->f0x5_8 = v2 & 0xbf;
                sub_1413d4fc0(a1, v12);
                v13 = 1;
                *(uint8_t *)a2 = v13;
                return;
            }
        }
        a1->f0x0_8 = 0;
        v13 = 0;
        *(uint8_t *)a2 = v13;
        return;
    }
    if ((v1 & 0xf) == (uint8_t)v3) {
        a1->f0x0_8 = 1;
        *(uint8_t *)a2 = 1;
    } else {
        v14 = (struct s_1413d46b0_32 *)sub_144ded1e0(&g_14a024230);
        sub_140c995b0(&local_60, a3);
        v15 = sub_144da24a0(&g_14a024230, a3);
        *(uint64_u *)&local_8c[28] = v15;
        v16 = *(ptr_u *)v15;
        local_b8 = (uint64_t)a1;
        if (v16 != NULL) {
            *(uint64_u *)&local_8c[4] = v16->f0x10_32;
            v17 = v16->f0x8_64;
            *(uint64_u *)&local_8c[20] = v17;
        } else {
            *(uint64_u *)&local_8c[4] = 0;
            *(uint64_u *)&local_8c[20] = 0;
        }
        v18 = a3 & 0x3fffff;
        v19 = v18 == 0x3fffff;
        v20 = v19 ? 0xffffffff : v18;
        v21 = v20 << 1;
        *(uint32_u *)&local_8c[36] = *(uint16_u *)(v14->f0x18_64 + v21);
        v22 = sub_1413d4ed0(a3);
        v23 = *(uint32_u *)&g_14a024238;
        local_c9 = v22;
        sub_144d9edb0(v23, &local_90, a3);
        v24 = local_90 & 0xfffffff;
        sub_144da2320(((uint64_t)(v24 == 0xfffffff ? 0xffffffff : v24) << 2) + *(uint64_u *)&g_14abcc598, local_58);
        v25 = sub_144da2360(local_58);
        *(ptr_u *)&local_8c[12] = v14;
        if (__builtin_expect(!!((uint8_t)v25 != 0), 1)) {
            v26 = *(ptr_u *)*(uint64_u *)&local_8c[28];
            if (v26 != NULL) {
                v27 = ((uint64_t)local_58 & 0xffffffffffffff00) | (uint8_t)(v26->f0x18_64 != 0);
                goto L_b6;
            }
        }
        v27 = 0;
    L_b6:
        v28 = sub_1453bb610(a3);
        if (__builtin_expect(!!(((uint8_t)v27 & (uint8_t)v28) == 1), 0)) {
            v29 = *(uint64_u *)&local_8c[4];
            if (v29 == 0) {
                v30 = 1;
            } else {
                v31 = 0;
                v30 = 1;
                do {
                    v32 = *(ptr_u *)(*(uint64_u *)&local_8c[20] + (v31 << 3));
                    if (v32 == NULL) goto continue_b46;
                    v33 = (struct s_1413d46b0_42 *)v32->f0x20_64;
                    if (v33 == NULL) goto continue_b46;
                    v34 = v33->f0x84_8;
                    if ((v34 & 0x40) == 0) {
                        v30 = v30 & ((v34 & 8) >> 3);
                    }
                continue_b46:
                    v31 = v31 + 1;
                } while (v29 != v31);
            }
        } else {
            v30 = (uint8_t)v28 ^ 1;
        }
        v35 = local_60;
        *(uint32_u *)&local_ac[24] = v27;
        local_c8 = (uint64_t)a2;
        *(uint128_t *)local_58 = 0;
        sub_1413d56f0(v35, local_58);
        v36 = *(ptr_u *)&local_58[8];
        v37 = *(uint32_u *)&local_58[4];
        local_c0 = (uint64_t)v36;
        if (__builtin_expect(!!(v37 != 0), 1)) {
            v38 = (uint64_t)v37 << 2;
            v39 = 0;
            v40 = 0;
            v41 = 0;
            v42 = 0;
            v43 = 0;
            v44 = 0;
            for (;;) {
                v45 = *(uint32_u *)(v36 + v39);
                *(uint32_u *)&local_ac[12] = v40;
                *(uint32_u *)&local_ac[4] = v41;
                *(uint32_u *)&local_ac[16] = v42;
                *(uint32_u *)&local_ac[20] = v43;
                *(uint32_u *)&local_ac[8] = v45;
                if ((uint8_t)sub_144f66610(&g_14aad3da0, v45) != 0) {
                    v41 = *(uint32_u *)&local_ac[4];
                } else {
                    v46 = (struct s_1413d46b0_39 *)sub_144eea0b0(&g_14aad3da0);
                    v47 = *(uint32_u *)&local_ac[8];
                    v48 = (void *)v46->f0x18_64;
                    *(uint32_u *)&local_ac[12] = *(uint32_u *)&local_ac[12] + 1;
                    v49 = v47 & 0x3fffff;
                    v50 = *(uint16_u *)(v48 + ((uint64_t)(v49 == 0x3fffff ? 0xffffffff : v49) << 1)) & 0x180;
                    *(uint32_u *)&local_ac[20] = *(uint32_u *)&local_ac[20] + (v50 == 384);
                    v44 = v44 + (v50 == 128);
                    sub_144d9edb0(*(uint32_u *)&g_14aad3da8, local_ac, v47);
                    v51 = *(uint32_u *)local_ac & 0xfffffff;
                    sub_144da2320(((uint64_t)(v51 == 0xfffffff ? 0xffffffff : v51) << 2) + *(uint64_u *)&g_14abcc598, &local_90);
                    v52 = sub_144da2360(&local_90);
                    v53 = *(uint32_u *)&local_ac[8];
                    *(uint32_u *)&local_ac[16] = *(uint32_u *)&local_ac[16] + (uint8_t)v52;
                    v54 = sub_1413d6080(v53);
                    v41 = *(uint32_u *)&local_ac[4] + (uint8_t)v54;
                }
                v36 = (void *)local_c0;
                v43 = *(uint32_u *)&local_ac[20];
                v42 = *(uint32_u *)&local_ac[16];
                v40 = *(uint32_u *)&local_ac[12];
                v39 = v39 + 4;
                if (v38 == v39) break;
            }
        } else {
            v40 = 0;
            v44 = 0;
            v43 = 0;
            v42 = 0;
            v41 = 0;
        }
        if ((uint8_t)v3 != 0) {
            v55 = (struct s_1413d46b0_34 *)local_b8;
            if (v3 != 3) {
                v56 = v55->f0x5_8;
                v57 = v56;
                if (__builtin_expect(!!((v56 & 0x20) != 0), 1)) {
                    v58 = (void *)local_c8;
                    goto L_b14;
                }
                if (*(uint8_t *)&local_ac[24] != 0) {
                    if ((v30 & 1) != 0) {
                        if ((uint8_t)v3 == 2) {
                            v59 = v40 == 0;
                            if ((!v59 && (uint32_t)v41 != 0) || (!v59 && (uint32_t)v42 != v40)) goto L_b96;
                        } else {
                            if (v3 != 1) {
                                v55 = (struct s_1413d46b0_34 *)local_b8;
                                v58 = (void *)local_c8;
                                goto L_b14;
                            }
                            v60 = v40 == 0;
                            if ((!v60 && (uint32_t)v41 != v40) || (!v60 && v43 != v40)) goto L_b96;
                        }
                        v58 = (void *)local_c8;
                        v55 = (struct s_1413d46b0_34 *)local_b8;
                        if ((~(uint32_t)*(uint16_u *)(*(uint64_u *)(*(uint64_u *)&local_8c[12] + 24) + v21) & 0x180) == 0) goto L_b14;
                        goto L_b29;
                    }
                    if ((v56 & 0x10) == 0) {
                        if (*(uint32_u *)&local_8c[4] != 0) {
                            v61 = *(uint32_u *)&local_8c[4];
                            v62 = 0;
                            do {
                                v63 = *(ptr_u *)(*(uint64_u *)&local_8c[20] + (v62 << 3));
                                if (v63 != NULL) {
                                    v63->f0x35_8 = v63->f0x35_8 | 0x40;
                                    *(uint32_u *)local_ac = 0xfffffff;
                                    sub_144f43730(*(uint32_u *)(v63->f0x20_64 + 92), &local_64);
                                    sub_144fefc40(local_ac, local_64, (__clobbered_r8 & 0xffffffffffff0000) | 2);
                                    local_90 = local_b0;
                                    sub_1454b5ec0(local_8c, local_ac);
                                    sub_1423d6de0(&local_90);
                                    sub_144fefc30(local_8c);
                                    sub_144fefc30(local_ac);
                                }
                                v62 = v62 + 1;
                            } while (v61 != v62);
                            v64 = (struct s_1413d46b0_46 *)local_b8;
                            v57 = v64->f0x5_8;
                        }
                        v65 = (void *)local_b8;
                        *(uint8_t *)(v65 + 5) = v57 | 0x10;
                        goto L_b97;
                    }
                    v66 = *(uint32_u *)&g_149df793c;
                    if (v66 != 0) {
                        v67 = v18 != 0x3fffff;
                        v68 = *(ptr_u *)&g_149df7940;
                        v69 = 0;
                        v70 = 4;
                        v71 = v66;
                        do {
                            v72 = *(uint32_u *)(v68 + (v69 << 3)) & 0x3fffff;
                            if ((uint8_t)(v72 != 0x3fffff ? (uint32_t)((v18 == v72) & v67) : (uint32_t)v19) != 1) goto continue_b95;
                            if ((uint8_t)sub_144e7ac10(v68 + v70) == 0) break;
                            v68 = *(ptr_u *)&g_149df7940;
                            v71 = *(uint32_u *)&g_149df793c;
                        continue_b95:
                            v69 = v69 + 1;
                            v70 = v70 + 8;
                        } while (v69 < v71);
                    }
                }
            L_b96:
                v65 = (void *)local_b8;
            L_b97:
                *(uint8_t *)v65 = 0;
                goto L_b67;
            }
            if (*(uint8_t *)&local_ac[24] != 0) {
                v73 = *(ptr_u *)*(uint64_u *)&local_8c[28];
                if ((*(uint8_t *)&local_8c[36] & 0x78) != 0) {
                    v74 = (void *)local_c8;
                    v75 = local_c9;
                    if (v73 == NULL) goto L_b50;
                    VCALL(v73, 13)(v73, 1, v42, v41);
                } else {
                    v76 = local_c9;
                    v74 = (void *)local_c8;
                    if ((v76 & (v73 != NULL)) == 0) goto L_b50;
                    v75 = v76;
                }
                if (__builtin_expect(!!(v75 != 0), 0)) {
                    sub_1413d6920(v73, 0, 0);
                }
            L_b50:
                *(uint8_t *)v74 = 0;
                v55->f0x0_8 = 0;
                goto L_b16;
            }
            if ((uint32_t)v42 != 0 || v40 != v44) {
                v77 = (void *)local_c8;
                v55->f0x0_8 = 0;
                *(uint8_t *)v77 = 0;
                goto L_b16;
            }
            v78 = local_b0;
            if ((*(uint16_u *)(*(uint64_u *)(*(uint64_u *)&local_8c[12] + 24) + v21) & 0x180) == 128) {
                v79 = *(ptr_u *)&local_8c[28];
                v80 = sub_144feb2b0(v79->f0x10_64, (uint8_t)v79->f0x20_32);
                v58 = (void *)local_c8;
                if (v80 != 0) {
                    sub_144feb2d0(&g_14a024230, &local_90, v80);
                    v81 = local_90;
                    if ((~v81 & 0x3fffff) != 0) {
                        v82 = (struct s_1413d46b0_38 *)sub_144e23f40(v81);
                        if ((v82->f0x4_8 & 0xf) != 3 && (v82->f0x5_8 & 0x40) == 0 && v82->f0x2_16 == 0) goto L_b29;
                    }
                }
                v55->f0x5_8 = v55->f0x5_8 | 0x40;
                if ((uint8_t)sub_1413d6160(v78) != 0) goto L_b14;
                goto L_b29;
            }
        } else {
            v55 = (struct s_1413d46b0_34 *)local_b8;
            if (__builtin_expect(!!(v40 == 0 || v44 == 0 || v43 == 0), 0)) {
                v58 = (void *)local_c8;
                if (*(int8_t *)(*(uint64_u *)(*(uint64_u *)&local_8c[12] + 24) + v21) < 0) goto L_b29;
                goto L_b14;
            }
        }
        v55->f0x0_8 = 0;
        goto L_b67;
    L_b29:
        v55->f0x0_8 = 0;
        *(uint8_t *)v58 = 0;
        goto L_b15;
    L_b67:
        *(uint8_t *)local_c8 = 0;
        goto L_b15;
    L_b14:
        sub_1413d4fc0(v55, local_b0);
        *(uint8_t *)v58 = 1;
    L_b15:
        v36 = (void *)local_c0;
    L_b16:
        if (v36 != NULL) {
            sub_144d9c130(v36);
        }
    }
    return;
}

int32_t sub_1413d4ed0(uint32_t a1)
{
    struct s_144e4f4f0_0 *v1;
    uint32_t local_1c;

    v1 = (struct s_144e4f4f0_0 *)sub_144d9eda0();
    sub_144d9edb0(*(uint32_u *)&g_14a024238, &local_1c, a1);
    return sub_1413d4f10(v1, local_1c);
}

int32_t sub_1413d4f10(struct s_144e4f4f0_0 *a1, uint32_t a2)
{
    uint64_t rbx;
    uint32_t v1, v2, v4, v5;
    bool v3;
    struct s_1413d4f10_32 *v6;
    int32_t v7;
    uint8_t local_24[12];

    v1 = a2 & 0xfffffff;
    v2 = ((uint64_t)v1 * 0x104949cd) >> 37;
    v3 = v1 != 0xfffffff;
    v4 = v3 ? v2 : 0x824a4e;
    if (__builtin_expect(!!((*(uint32_u *)(*(uint64_u *)((void *)a1 + (uint64_t)(v3 ? v1 - v2 * 503 : 189) * 160 + 88) + ((uint64_t)(v4 >> 5) << 2)) >> (v4 & 0x1f)) & 1), 0)) {
        v5 = (rbx & 0xffffffffffffff00) | 1;
    } else {
        sub_1400e8f70(local_24, 0);
        v6 = (struct s_1413d4f10_32 *)sub_144e4f4a0(a1, a2);
        if (__builtin_expect(!!(v6 != NULL), 0)) {
            v7 = v6->f0x8_32;
            if (v7 > -1) {
                v5 = (uint32_t)(((int32_t)((v7 - (uint32_t)sub_144db65a0()) << 1) >> 1) - 1) < 3;
            } else {
                v5 = 0;
            }
        } else {
            v5 = 0;
        }
        sub_1400e8c30(local_24);
    }
    return v5;
}

void sub_1413d4fc0(struct s_1413d4fc0_0 *a1, uint32_t a2)
{
    uint8_t v1, v8, v20;
    uint32_t v2, v3, v4, v5, v6, v7, v11, v12, v13, v14, v18, v19, v21;
    void *v9, *v15, *v17, *v22;
    uint64_t v10, v16, v23, v24, v25;

    v1 = a1->f0x5_8;
    v2 = a1->f0x4_8 >> 4;
    a1->f0x5_8 = v1 & 0xef;
    v3 = a1->f0x2_16 == 0 ? v2 : (uint32_t)(v1 & 0xf);
    if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
        if (v3 != 3) {
            v4 = *(uint32_u *)&g_149df793c;
            if (((v1 >> 5) & (v4 != 0)) == 0) goto L_b2;
            v5 = v4;
            goto L_b18;
        }
        if ((int8_t)v1 <= -1) {
            a1->f0x5_8 = v1 & 0x6f;
            v6 = *(uint32_u *)&g_149df79d4;
            if (v6 != 0) {
                v7 = a2 & 0x3fffff;
                v8 = v7 != 0x3fffff;
                v9 = *(ptr_u *)&g_149df79d8;
                v10 = v6;
                while ((v11 = *(uint32_u *)(v9 + 4) & 0x3fffff, (uint8_t)(v11 == 0x3fffff ? (uint32_t)(v7 == 0x3fffff) : (uint32_t)((v7 == v11) & v8)) != 1)) {
                    if (v10 == 1) goto L_b1;
                    v9 = v9 + 16;
                    v10 = v10 - 1;
                }
                ((void * (*)(FD_ANYARGS))sub_1423d6f10)(v9, 255);
            }
        }
    }
L_b1:
    v12 = *(uint32_u *)&g_149df793c;
    if (__builtin_expect(!!(v12 != 0), 0)) {
        v5 = v12;
    L_b18:
        v13 = a2 & 0x3fffff;
        v14 = 0;
        v15 = *(ptr_u *)&g_149df7940;
        for (;;) {
            v16 = (uint64_t)v14 << 3;
            v17 = v15 + v16;
            v18 = *(uint32_u *)v17 & 0x3fffff;
            if ((uint8_t)(v18 != 0x3fffff ? (uint32_t)((v13 == v18) & (v13 != 0x3fffff)) : (uint32_t)(v13 == 0x3fffff)) == 1) {
                sub_144fefc30(v17 + 4);
                v14 = v14 - 1;
                sub_1423d6fb0(v16 + *(uint64_u *)&g_149df7940);
                v15 = *(ptr_u *)&g_149df7940;
                v5 = *(uint32_u *)&g_149df793c;
            }
            v19 = v14 + 1;
            if (v19 >= v5) break;
            v14 = v19;
        }
    }
L_b2:
    a1->f0x0_8 = 1;
    a1->f0x5_8 = a1->f0x5_8 & 0xdf;
    v20 = a1->f0x4_8;
    if (__builtin_expect(!!((v20 & 0xf) == (uint8_t)v3), 0)) {
        return;
    }
    a1->f0x4_8 = (v20 & 0xf0) | (uint8_t)v3;
    v21 = *(uint32_u *)&g_149df79b4;
    if (v21 == 0) {
        sub_1413d5460(a2); return;
    }
    v22 = *(ptr_u *)&g_149df79b8;
    v23 = (uint64_t)v21 << 3;
    v24 = 0;
    do {
        v25 = *(uint64_u *)(v22 + v24);
        if (v25 != 0) {
            ((fn_t)v25)(a2, a1->f0x4_8 & 0xf);
        }
        v24 = v24 + 8;
    } while (v23 != v24);
    sub_1413d5460(a2); return;
}

void sub_1413d51c0(uint32_t a1, uint8_t a2)
{
    if (a2 < 2) {
        sub_1413d5e00(a1); return;
    }
    if (a2 == 2) {
        sub_1432587b0(a1); return;
    }
    return;
}

uint64_t sub_1413d51e0(uint32_t a1, uint8_t a2)
{
    return sub_1413d5200(*(uint64_u *)*(uint64_u *)&g_14ab6c900, a1, a2);
}

uint64_t sub_1413d5200(struct s_1413d52f0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t local_20;

    sub_140c995b0(&local_20, a2);
    return sub_1413d52f0(a1, local_20, a3 < 2);
}

void sub_1413d5240(uint32_t a1, uint8_t a2)
{
    uint64_t v1;
    struct s_1413d5240_32 *v2;
    uint64_t local_18;

    sub_140c995b0(&local_18, a1);
    v1 = local_18;
    if (__builtin_expect(!!((a2 & 0xfe) != 2), 1)) {
        sub_1413d52a0(v1);
        sub_1413d5bb0(&local_18);
        sub_1413d5960(v1); return;
    }
    sub_1413d5410(v1);
    sub_1413d6500(&local_18);
    v2 = *(ptr_u *)&g_1475946f0;
    if (v2 != NULL && v2->f0x390_64 == v1) {
        sub_1414ea9b0(v2, 0); return;
    }
    v2 = *(ptr_u *)&g_1475946f8;
    if (v2 != NULL && v2->f0x390_64 == v1) {
        sub_1414ea9b0(v2, 0); return;
    }
    v2 = *(ptr_u *)&g_147594700;
    if (v2 != NULL && v2->f0x390_64 == v1) {
        sub_1414ea9b0(v2, 0); return;
    }
    v2 = *(ptr_u *)&g_147594708;
    if (v2 != NULL && v2->f0x390_64 == v1) {
        sub_1414ea9b0(v2, 0); return;
    }
    v2 = *(ptr_u *)&g_147594710;
    if (v2 != NULL && v2->f0x390_64 == v1) {
        sub_1414ea9b0(v2, 0); return;
    }
    v2 = *(ptr_u *)&g_147594718;
    if (v2 != NULL && v2->f0x390_64 == v1) {
        sub_1414ea9b0(v2, 0); return;
    }
    v2 = *(ptr_u *)&g_147594720;
    if (v2 != NULL && v2->f0x390_64 == v1) {
        sub_1414ea9b0(v2, 0); return;
    }
    v2 = *(ptr_u *)&g_147594728;
    if (v2 != NULL && v2->f0x390_64 == v1) {
        sub_1414ea9b0(v2, 0); return;
    }
    v2 = *(ptr_u *)&g_147594730;
    if (v2 == NULL || v2->f0x390_64 != v1) {
        v2 = *(ptr_u *)&g_147594738;
        if (v2 == NULL || v2->f0x390_64 != v1) {
            return;
        }
    }
    sub_1414ea9b0(v2, 0); return;
}

void sub_1413d52a0(uint64_t a1)
{
    struct s_145bfdb30_0 *v1;

    if (*(uint8_t *)&g_14aa31c52 != 1) {
        return;
    }
    if (a1 == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_145bfdb30_0 *)sub_140258b20(sub_144ddb100(0), a1, 321);
    }
    sub_141df52b0(v1); return;
}

uint64_t sub_1413d52f0(struct s_1413d52f0_0 *a1, uint64_t a2, uint8_t a3)
{
    struct s_1413d52f0_32 *v1;
    int32_t v2, v3, v5, v6, v9, v11, v12, v13, v15, v20, v21;
    uint128_t v4, v8;
    void *v7, *v10, *v16;
    uint64_t v14, v18, v19;
    uint8_t v17;

    v1 = (struct s_1413d52f0_32 *)sub_142e7cbd0(a1->f0x18_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x0_32;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1413d52f0_32 *)v1->f0x8_64;
    v3 = v2 - 1;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = (uint32_t)a2 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = (void *)v1 + (uint64_t)v6 * 528;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint64_u *)(v10 + (v12 << 5)) != a2) goto continue_1413d5376;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return (uint64_t)v1;
                }
                v1 = (void *)v1 + (uint64_t)(v13 >> 4) * 528;
                v14 = ((v12 & 0xf) << 5) + (uint64_t)v1;
                v15 = *(uint32_u *)(v14 + 28);
                if (v15 == 0) {
                    return (uint64_t)v1;
                }
                v16 = *(ptr_u *)(v14 + 32);
                v17 = a3 << 2;
                v18 = (uint64_t)v15 << 3;
                v19 = 0;
                v20 = a1->f0x0_32;
                for (;;) {
                    v1 = (struct s_1413d52f0_32 *)sub_1414c10d0(v20, a1->f0x8_64, *(uint64_u *)(v16 + v19));
                    if (v1 != NULL) {
                        *(uint8_t *)((void *)v1 + 44) = (*(uint8_t *)((void *)v1 + 44) & 0xfb) | v17;
                        v20 = a1->f0x0_32;
                    }
                    v19 = v19 + 8;
                    if (v18 == v19) {
                        return (uint64_t)v1;
                    }
                }
            continue_1413d5376:
                v21 = (v11 - 1) & v11;
                v11 = v21;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return (uint64_t)v1;
}

void sub_1413d5410(uint64_t a1)
{
    struct s_145bfdb30_0 *v1;

    if (*(uint8_t *)&g_14aa31c52 != 1) {
        return;
    }
    if (a1 == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_145bfdb30_0 *)sub_140258b20(sub_144ddb100(0), a1, 321);
    }
    sub_144852090(v1); return;
}

void sub_1413d5460(uint32_t a1)
{
    uint32_t v1, v3, v5, v7, v8, v11, v13, v14, v15, v16, v17, v18, v21;
    void *v2, *v9, *v12, *v20, *v22;
    uint64_t v4, v19, v23, v24, v25, v26;
    uint128_t v6, v10;
    uint64_t local_30;

    sub_140769af0(&local_30, a1);
    v1 = *(uint32_u *)&g_149df7928;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v2 = *(ptr_u *)&g_149df7930;
        v3 = v1 << 4;
    } else {
        v2 = *(ptr_u *)&g_149df7930;
        v4 = local_30;
        v5 = v1 - 1;
        v6 = (uint8_t)v4 & 0x7f;
        v7 = (uint32_t)v4 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = v2 + (uint64_t)v8 * 528;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v11 != 0), 0)) {
                v12 = v9 + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint64_u *)(v12 + (v14 << 5)) != v4) goto continue_1413d54e5;
                    v15 = v14 | (v8 << 4);
                    if (v15 == -1) {
                        v3 = v1 << 4;
                        goto L_b8;
                    }
                    v16 = v1 << 4;
                    if (v15 == v16) {
                        v3 = v15;
                        goto L_b8;
                    }
                    v3 = v15;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v3 >> 4) * 528 + (v3 & 0xf)))) goto L_b8;
                        v17 = v3 + 1;
                        if (v16 == v17) {
                            v3 = v16;
                            goto L_b8;
                        }
                        v3 = v17;
                    }
                continue_1413d54e5:
                    v18 = (v13 - 1) & v13;
                    v13 = v18;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
        v3 = v1 << 4;
    }
L_b8:
    v19 = ((v3 & 0xf) << 5) + (uint64_t)(v3 >> 4) * 528;
    if (__builtin_expect(!!(v19 == (uint64_t)(v1 & 0xfffffff) * 528), 1)) {
        return;
    }
    v20 = v2 + v19;
    if ((uint8_t)sub_1413d55f0(v20 + 24) != 0) {
        return;
    }
    v21 = *(uint32_u *)&g_149df79c4;
    if (v21 == 0) {
        return;
    }
    v22 = *(ptr_u *)&g_149df79c8;
    v23 = local_30;
    v24 = (uint64_t)v21 << 3;
    v25 = 0;
    do {
        v26 = *(uint64_u *)(v22 + v25);
        if (v26 != 0) {
            ((fn_t)v26)(v23, *(uint8_t *)(v20 + 40));
        }
        v25 = v25 + 8;
    } while (v24 != v25);
    return;
}

int8_t sub_1413d55f0(struct s_1413d55f0_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint8_t v3, v7, v11;
    uint64_t v4, v5, v8, v9, v12;
    struct s_1413d55f0_33 *v6;
    struct s_1413d55f0_34 *v10;
    struct s_1413d55f0_32 *v13;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = a1->f0x10_8;
    if (v3 == 0) {
        v4 = (uint64_t)v1 << 2;
        v5 = 0;
        for (;;) {
            v6 = (struct s_1413d55f0_33 *)sub_144e23f40(*(uint32_u *)(v2 + v5));
            v7 = 1;
            if (v6->f0x0_8 != 1) {
                return v7;
            }
            if (__builtin_expect(!!(v6->f0x2_16 != 0), 0)) {
                if ((v6->f0x5_8 & 0xf) != 1) {
                    return v7;
                }
            } else if (v6->f0x4_8 > 15) {
                return v7;
            }
            v5 = v5 + 4;
            if (v4 == v5) {
                return 0;
            }
        }
    }
    v8 = (uint64_t)v1 << 2;
    if (v3 != 3) {
        v9 = 0;
        for (;;) {
            v10 = (struct s_1413d55f0_34 *)sub_144e23f40(*(uint32_u *)(v2 + v9));
            v7 = 1;
            if (v10->f0x0_8 != 1) {
                return v7;
            }
            if (v10->f0x2_16 != 0) {
                v11 = v10->f0x5_8 & 0xf;
            } else {
                v11 = v10->f0x4_8 >> 4;
            }
            if (v3 != v11) {
                return v7;
            }
            v9 = v9 + 4;
            if (v8 == v9) {
                return 0;
            }
        }
    }
    v12 = 0;
    do {
        v13 = (struct s_1413d55f0_32 *)sub_144e23f40(*(uint32_u *)(v2 + v12));
        v7 = 1;
        if (v13->f0x0_8 != 1) {
            return v7;
        }
        if (__builtin_expect(!!(v13->f0x2_16 != 0), 0)) {
            if ((v13->f0x5_8 & 0xf) != 2) {
                return v7;
            }
        } else if ((v13->f0x4_8 & 0xf0) != 48) {
            return v7;
        }
        v12 = v12 + 4;
    } while (v8 != v12);
    return 0;
}

void sub_1413d56f0(uint64_t a1, struct s_1413d56f0_1 *a2)
{
    uint32_t v1, v3, v4, v6, v7, v10, v12, v13, v14, v15, v16, v17, v20, v23, v26, v28, v30, v31, v32,
        v33, v34, v37, v38;
    void *v2, *v8, *v11, *v19, *v21, *v22, *v24, *v27, *v29, *v36, *v39;
    uint128_t v5, v9;
    uint64_t v18, v25, v35, v40;

    v1 = *(uint32_u *)&g_14aad3fc0;
    if (v1 == 0) {
        v2 = *(ptr_u *)&g_14aad3fc8;
        v3 = v1 << 4;
    } else {
        v4 = v1 - 1;
        v2 = *(ptr_u *)&g_14aad3fc8;
        v5 = (uint8_t)a1 & 0x7f;
        v6 = (uint32_t)a1 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = v2 + (uint64_t)v7 * 400;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v10 != 0), 0)) {
                v11 = v8 + 16;
                v12 = (uint16_t)v10;
                do {
                    v13 = ctz32(v12);
                    if (*(uint64_u *)(v11 + (uint64_t)v13 * 24) != a1) goto continue_1413d576c;
                    v14 = v13 | (v7 << 4);
                    if (v14 == -1) {
                        v3 = v1 << 4;
                        goto L_b10;
                    }
                    v15 = v1 << 4;
                    if (v14 == v15) {
                        v3 = v14;
                        goto L_b10;
                    }
                    v3 = v14;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v3 >> 4) * 400 + (v3 & 0xf)))) goto L_b10;
                        v16 = v3 + 1;
                        if (v15 == v16) {
                            v3 = v15;
                            goto L_b10;
                        }
                        v3 = v16;
                    }
                continue_1413d576c:
                    v17 = (v12 - 1) & v12;
                    v12 = v17;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
        v3 = v1 << 4;
    }
L_b10:
    v18 = (uint64_t)(v3 >> 4) * 400 + (v3 & 0xf) * 24;
    if (v18 == (uint64_t)(v1 & 0xfffffff) * 400) {
        return;
    }
    v19 = v2 + (v18 + 16);
    v20 = *(uint32_u *)(v19 + 12);
    if (v20 == 0) {
        return;
    }
    v21 = *(ptr_u *)(v19 + 16);
    v22 = v21 + ((uint64_t)v20 << 3);
    v24 = *(ptr_u *)&g_14aad3e30;
    v23 = *(uint32_u *)&g_14aad3e38;
    do {
        v25 = *(uint64_u *)v21;
        v26 = *(uint32_u *)(v24 + ((v25 % v23) << 2));
        if (v26 == -1) goto continue_b30;
        v27 = *(ptr_u *)&g_14aad3e20;
        v28 = v26;
        for (;;) {
            v29 = v27 + ((uint64_t)v28 << 4);
            if (*(uint64_u *)v29 == v25) break;
            v30 = *(uint32_u *)(v29 + 12);
            if (v30 == -1) goto continue_b30;
            v28 = v30;
        }
        v31 = *(uint32_u *)(v29 + 8);
        if (v31 == -1) goto continue_b30;
        v32 = v31 & 0x3fffff;
        if (v32 == 0x3fffff) goto continue_b30;
        v33 = *(uint32_u *)&g_14aad3dac;
        v34 = a2->f0x4_32;
        if (v34 != a2->f0x0_32) {
            v35 = v34;
            v36 = (void *)a2->f0x8_64;
        } else {
            v37 = (v34 < 2 ? 1 : v34 >> 1) + v34;
            v36 = (void *)sub_144d9c140(4, (uint64_t)v37 << 2);
            v38 = a2->f0x4_32;
            if (v38 != 0) {
                v39 = (void *)a2->f0x8_64;
                if (v38 != 1) {
                    memcpy(v36, v39, (uint64_t)v38 << 2);
                } else {
                    *(uint32_u *)v36 = *(uint32_u *)v39;
                }
            }
            v40 = a2->f0x8_64;
            if (v40 != 0) {
                sub_144d9c130(v40);
            }
            a2->f0x8_64 = (uint64_t)v36;
            a2->f0x0_32 = v37;
            v35 = a2->f0x4_32;
        }
        a2->f0x4_32 = v35 + 1;
        *(uint32_u *)(v36 + ((uint64_t)(uint32_t)v35 << 2)) = ((v33 & 0x3f) << 22) | v32;
        v24 = *(ptr_u *)&g_14aad3e30;
        v23 = *(uint32_u *)&g_14aad3e38;
    continue_b30:
        v21 = v21 + 8;
    } while (v21 != v22);
    return;
}

void sub_1413d5960(uint64_t a1)
{
    struct s_1413d5960_32 *v1;
    struct s_1413d5960_33 *v2;
    struct s_1413d5960_34 *v3;
    struct s_1413d5960_35 *v4;
    struct s_1413d5960_36 *v5;
    struct s_1413d5960_37 *v6;
    struct s_1413d5960_38 *v7;
    struct s_1413d5960_39 *v8;
    struct s_1413d5960_40 *v9;
    struct s_1413d5960_41 *v10;
    struct s_1414a55d0_0 *v11;
    uint64_t v12, v14, v15;
    void *v13;
    uint8_t local_38[16];

    v1 = *(ptr_u *)g_1475946f0;
    if (v1 != NULL && v1->f0x390_64 == a1) {
        return;
    }
    v2 = *(ptr_u *)&g_1475946f8;
    if (v2 != NULL && v2->f0x390_64 == a1) {
        return;
    }
    v3 = *(ptr_u *)&g_147594700;
    if (v3 != NULL && v3->f0x390_64 == a1) {
        return;
    }
    v4 = *(ptr_u *)&g_147594708;
    if (v4 != NULL && v4->f0x390_64 == a1) {
        return;
    }
    v5 = *(ptr_u *)&g_147594710;
    if (v5 != NULL && v5->f0x390_64 == a1) {
        return;
    }
    v6 = *(ptr_u *)&g_147594718;
    if (v6 != NULL && v6->f0x390_64 == a1) {
        return;
    }
    v7 = *(ptr_u *)&g_147594720;
    if (v7 != NULL && v7->f0x390_64 == a1) {
        return;
    }
    v8 = *(ptr_u *)&g_147594728;
    if (v8 != NULL && v8->f0x390_64 == a1) {
        return;
    }
    v9 = *(ptr_u *)&g_147594730;
    if (v9 != NULL && v9->f0x390_64 == a1) {
        return;
    }
    v10 = *(ptr_u *)&g_147594738;
    if (v10 != NULL && v10->f0x390_64 == a1) {
        return;
    }
    v11 = (struct s_1414a55d0_0 *)sub_140258b20(sub_144ddb100(6), a1, 3);
    if (v11 == NULL) {
        return;
    }
    if (*(uint64_u *)g_1475946f0 == 0) {
        v12 = 0;
    } else if (*(uint64_u *)&g_1475946f8 == 0) {
        v12 = 1;
    } else if (*(uint64_u *)&g_147594700 == 0) {
        v12 = 2;
    } else if (*(uint64_u *)&g_147594708 == 0) {
        v12 = 3;
    } else if (*(uint64_u *)&g_147594710 == 0) {
        v12 = 4;
    } else if (*(uint64_u *)&g_147594718 == 0) {
        v12 = 5;
    } else if (*(uint64_u *)&g_147594720 == 0) {
        v12 = 6;
    } else if (*(uint64_u *)&g_147594728 == 0) {
        v12 = 7;
    } else if (*(uint64_u *)&g_147594730 == 0) {
        v12 = 8;
    } else {
        if (*(uint64_u *)&g_147594738 != 0) {
            return;
        }
        v12 = 9;
    }
    v13 = (void *)g_1475946f0 + (v12 << 3);
    *(uint128_t *)local_38 = 0;
    v14 = sub_1414a55d0(v11, v13, 0, local_38, 0xffffffff, 1);
    sub_1407b0760(local_38);
    v15 = *(uint64_u *)&local_38[8];
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    if ((uint8_t)v14 != 0) {
        *(uint64_u *)(*(uint64_u *)v13 + 912) = a1;
        *(uint8_t *)(*(uint64_u *)v13 + 950) = 1;
    }
    return;
}

void sub_1413d5bb0(void *a1)
{
    uint32_t v1, v2, v4, v7, v8, v11, v12, v15, v16, v17, v18, v20, v21, v24, v25, v26, v27, v28, v29,
        v31, v33, v35;
    bool v3, v32, v37, v41;
    uint64_t v5, v30;
    void *v6, *v13, *v19, *v22;
    uint128_t v9, v10, v14, v23;
    int64_t v34, v36, v38, v39, v40;
    uint8_t local_50[17];
    uint64_t local_38;

    v1 = *(uint32_u *)&g_149e56968;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149e56968, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_149e56958;
            if (v4 == 0) {
                sub_140465670(&g_149e56968); return;
            }
            v5 = *(uint64_u *)a1;
            v6 = *(ptr_u *)&g_149e56960;
            v7 = v4 - 1;
            v8 = (uint32_t)v5 >> 7;
            v9 = (uint8_t)v5 & 0x7f;
            v10 = v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            v11 = v8;
            for (;;) {
                v12 = v11 & v7;
                v13 = v6 + (uint64_t)v12 * 144;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v10));
                if (v15 != 0) {
                    v16 = (uint16_t)v15;
                    do {
                        v17 = ctz32(v16);
                        if (*(uint64_u *)(v13 + ((uint64_t)v17 << 3) + 16) != v5) goto continue_1413d5d0a;
                        if ((v17 | (v12 << 4)) == -1) {
                            sub_140465670(&g_149e56968); return;
                        }
                        v18 = *(uint32_u *)&g_149e56948;
                        if (v18 != 0) {
                            v19 = *(ptr_u *)&g_149e56950;
                            v20 = v18 - 1;
                            for (;;) {
                                v21 = v8 & v20;
                                v22 = v19 + (uint64_t)v21 * 144;
                                v23 = *(uint128_t *)v22;
                                v24 = movemask8x16(v_eq8x16(v23, v10));
                                if (v24 != 0) {
                                    v25 = (uint16_t)v24;
                                    do {
                                        v26 = ctz32(v25);
                                        if (*(uint64_u *)(v22 + ((uint64_t)v26 << 3) + 16) == v5) {
                                            if ((v26 | (v21 << 4)) == -1) goto break_b35;
                                            sub_140465670(&g_149e56968); return;
                                        }
                                        v27 = (v25 - 1) & v25;
                                        v25 = v27;
                                    } while (v25 != 0);
                                }
                                if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) break;
                                v8 = v21 + 1;
                            }
                        }
                    break_b35:
                        local_38 = v5;
                        sub_14404cd50(&g_149e56948, local_50, &local_38);
                        if (*(uint8_t *)&local_50[16] != 1) {
                            sub_140465670(&g_149e56968); return;
                        }
                        v28 = *(uint32_u *)&local_50[12];
                        *(uint64_u *)((uint64_t)(v28 >> 4) * 144 + *(uint64_u *)local_50 + ((uint64_t)(v28 & 0xf) << 3) + 16) = v5;
                        sub_140465670(&g_149e56968); return;
                    continue_1413d5d0a:
                        v29 = (v16 - 1) & v16;
                        v16 = v29;
                    } while (v16 != 0);
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                v11 = v12 + 1;
            }
            sub_140465670(&g_149e56968); return;
        }
        v30 = v1;
        v31 = atomic_cas32((uint64_t)&g_149e56968, v1, v1 + 0x10000);
        v32 = v1 == v31;
        if (v1 != v31) {
            v1 = v32 ? v30 : (uint64_t)v31;
            continue;
        }
        v33 = ((uint32_t)*(uint64_u *)&g_149e56978 >> 7) & 0xffffff;
        if (v33 != 0) {
            v34 = *(uint64_u *)&g_149e56978;
            v35 = v33;
            for (;;) {
                if (__builtin_expect(!!(v34 < 4294967296), 0)) {
                    pause();
                    v34 = *(uint64_u *)&g_149e56978;
                } else {
                    v36 = atomic_cas64((uint64_t)&g_149e56978, (uint64_t)v34, (uint64_t)(v34 + -4294967296));
                    v37 = v34 == v36;
                    v38 = v37 ? v34 : v36;
                    if (v34 == v38) goto L_b17;
                    v34 = v38;
                }
                if (v35 == 1) break;
                v35 = v35 - 1;
            }
        }
        v39 = *(uint64_u *)&g_149e56978;
        do {
            *(uint64_u *)local_50 = v39;
            for (; v39 <= 4294967295; v39 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180(&g_149e56978, 1, local_50) != 0) goto L_b17;
            }
            v40 = atomic_cas64((uint64_t)&g_149e56978, (uint64_t)v39, (uint64_t)(v39 + -4294967296));
            v41 = v39 == v40;
            v39 = v41 ? v39 : v40;
        } while (*(uint64_u *)local_50 != (uint64_t)v39);
    L_b17:
        v1 = v30;
    }
}

uint64_t sub_1413d5e00(uint32_t a1)
{
    int32_t v1, v9, v18, v26;
    int32_t v2, v5, v8, v16, v19, v22, v25, v33;
    void *v3, *v7, *v11, *v12, *v13, *v14, *v15, *v20, *v24, *v27, *v29, *v30, *v31, *v32;
    uint64_t v4, v6, v10, v17, v21, v23, v28, v34;

    v1 = *(uint32_u *)&g_14801d594;
    if (__builtin_expect(!!(v1 > 0), 0)) {
        v2 = a1 & 0x3fffff;
        v3 = *(ptr_u *)&g_14801d5a0;
        v4 = (int64_t)v1 * 80 - 16;
        v5 = v1;
        v6 = v1;
        for (;;) {
            v7 = v3 + v4;
            v8 = *(uint32_u *)v7 & 0x3fffff;
            if ((uint8_t)(v8 != 0x3fffff ? (uint32_t)((v2 == v8) & (v2 != 0x3fffff)) : (uint32_t)(v2 == 0x3fffff)) == 1) {
                v9 = *(uint32_u *)&g_14801857c;
                v10 = (int64_t)v9 << 6;
                *(uint32_u *)&g_14801857c = v9 + 1;
                v11 = v7 - 64;
                *(uint64_u *)(g_148018580 + v10) = *(uint64_u *)v11;
                v12 = v7 - 48;
                *(uint128_t *)(g_148018590 + v10) = *(uint128_t *)v12;
                v13 = v7 - 32;
                *(uint128_t *)(g_1480185a0 + v10) = *(uint128_t *)v13;
                v14 = v7 - 16;
                *(uint128_t *)(g_1480185b0 + v10) = *(uint128_t *)v14;
                *(uint32_u *)&g_148018578 = *(uint32_u *)&g_148018578 + *(uint32_u *)v14;
                if (v6 != v5) {
                    v15 = v3 + (uint64_t)(v5 - 1) * 80;
                    *(uint64_u *)v11 = *(uint64_u *)v15;
                    *(uint128_t *)v12 = *(uint128_t *)(v15 + 16);
                    *(uint128_t *)v13 = *(uint128_t *)(v15 + 32);
                    *(uint128_t *)v14 = *(uint128_t *)(v15 + 48);
                    *(uint32_u *)v7 = *(uint32_u *)(v15 + 64);
                    v5 = *(uint32_u *)&g_14801d594;
                    v3 = *(ptr_u *)&g_14801d5a0;
                }
                v16 = v5 - 1;
                *(uint32_u *)&g_14801d594 = v16;
                v5 = v16;
            }
            v17 = v6 - 1;
            v4 = v4 - 80;
            if (v6 < 2) break;
            v6 = v17;
        }
    }
    v18 = *(uint32_u *)&g_14801d834;
    if (v18 <= 0) {
        return v18;
    }
    v19 = a1 & 0x3fffff;
    v20 = *(ptr_u *)&g_14801d840;
    v21 = (int64_t)v18 * 80 - 16;
    v22 = v18;
    v23 = v18;
    for (;;) {
        v24 = v20 + v21;
        v25 = *(uint32_u *)v24 & 0x3fffff;
        if ((uint8_t)(v25 != 0x3fffff ? (uint32_t)((v19 == v25) & (v19 != 0x3fffff)) : (uint32_t)(v19 == 0x3fffff)) == 1) {
            v26 = *(uint32_u *)&g_148019584;
            v27 = v24 - 64;
            v28 = (int64_t)v26 << 6;
            *(uint32_u *)&g_148019584 = v26 + 1;
            v29 = v24 - 48;
            *(uint64_u *)(g_1480195a0 + v28) = *(uint64_u *)v29;
            *(uint128_t *)(g_148019590 + v28) = *(uint128_t *)v27;
            v30 = v24 - 32;
            *(uint128_t *)(g_1480195b0 + v28) = *(uint128_t *)v30;
            v31 = v24 - 16;
            *(uint128_t *)(g_1480195c0 + v28) = *(uint128_t *)v31;
            *(uint32_u *)&g_148019580 = *(uint32_u *)&g_148019580 + *(uint32_u *)(v24 - 56);
            if (v23 != v22) {
                v32 = v20 + (uint64_t)(v22 - 1) * 80;
                *(uint64_u *)v29 = *(uint64_u *)(v32 + 16);
                *(uint128_t *)v27 = *(uint128_t *)v32;
                *(uint128_t *)v30 = *(uint128_t *)(v32 + 32);
                *(uint128_t *)v31 = *(uint128_t *)(v32 + 48);
                *(uint32_u *)v24 = *(uint32_u *)(v32 + 64);
                v22 = *(uint32_u *)&g_14801d834;
                v20 = *(ptr_u *)&g_14801d840;
            }
            v33 = v22 - 1;
            *(uint32_u *)&g_14801d834 = v33;
            v22 = v33;
        }
        v34 = v23 - 1;
        v21 = v21 - 80;
        if (v23 < 2) break;
        v23 = v34;
    }
    return v34;
}

uint64_t sub_1413d6080(uint32_t a1)
{
    int32_t v1, v3, v4, v5, v8;
    uint64_t v2, v6;
    void *v7;
    uint32_t local_18;
    uint8_t local_14[4];

    sub_144d9edb0(*(uint32_u *)&g_14aad3da8, &local_18, a1);
    v1 = local_18 & 0xfffffff;
    sub_144da2320(((uint64_t)(v1 != 0xfffffff ? v1 : 0xffffffff) << 2) + *(uint64_u *)&g_14abcc598, local_14);
    if (__builtin_expect(!!((uint8_t)sub_144da2360(local_14) != 0), 0)) {
        v2 = sub_145758060(a1);
        v3 = *(uint32_u *)&g_14aad3fd0;
        v4 = v3 << 4;
        if ((uint32_t)v2 == -1) {
            v5 = v4;
            v6 = (uint64_t)(v3 & 0xfffffff) * 400;
            return (v6 & 0xffffffffffffff00) | (uint8_t)((v5 & 0xf) * 24 + (uint64_t)(v5 >> 4) * 400 != v6);
        }
        if ((uint32_t)v2 == v4) {
            v5 = v2;
            v6 = (uint64_t)(v3 & 0xfffffff) * 400;
            return (v6 & 0xffffffffffffff00) | (uint8_t)((v5 & 0xf) * 24 + (uint64_t)(v5 >> 4) * 400 != v6);
        }
        v7 = *(ptr_u *)&g_14aad3fd8;
        do {
            if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)((uint32_t)v2 >> 4) * 400 + ((uint32_t)v2 & 0xf)))) {
                v5 = v2;
                v6 = (uint64_t)(v3 & 0xfffffff) * 400;
                return (v6 & 0xffffffffffffff00) | (uint8_t)((v5 & 0xf) * 24 + (uint64_t)(v5 >> 4) * 400 != v6);
            }
            v8 = (uint32_t)v2 + 1;
            v2 = v8;
        } while (v4 != v8);
        v5 = v4;
        v6 = (uint64_t)(v3 & 0xfffffff) * 400;
        return (v6 & 0xffffffffffffff00) | (uint8_t)((v5 & 0xf) * 24 + (uint64_t)(v5 >> 4) * 400 != v6);
    }
    return 0;
}

int32_t sub_1413d6160(uint32_t a1)
{
    uint64_t v1, v2, v3, v8, v9, v11, v13, v15;
    uint32_t v4, v5, v7, v10, v16;
    void *v6, *v12;
    struct s_1413d6160_32 *v14;
    struct s_1413d6160_33 *v17;
    uint64_t local_48;
    uint8_t local_40[17];

    sub_140769af0(&local_48, a1);
    v1 = local_48;
    if (v1 == 0) {
        v2 = (uint64_t)&local_48;
        v3 = (v2 & 0xffffffffffffff00) | 1;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    sub_1413d6380(local_40, &local_48);
    v4 = *(uint32_u *)&local_40[12];
    if (*(uint8_t *)&local_40[16] == 0) {
        v2 = v4 >> 4;
        v5 = v4 & 0xf;
        v6 = *(ptr_u *)local_40;
    } else {
        v6 = *(ptr_u *)local_40;
        v7 = v4 & 0xf;
        v2 = v4 >> 4;
        v8 = (v7 << 5) + (v2 * 528 + (uint64_t)v6);
        *(uint64_u *)(v8 + 16) = v1;
        sub_1413d6280(v8 + 24);
        v5 = v7;
    }
    v9 = (v5 << 5) + (v2 * 528 + (uint64_t)v6);
    v10 = *(uint32_u *)(v9 + 28);
    if (__builtin_expect(!!(v10 == 0), 0)) {
        v3 = (v2 & 0xffffffffffffff00) | 1;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v11 = (uint64_t)v10 << 2;
    v12 = *(ptr_u *)(v9 + 32);
    v13 = 0;
    v3 = (v2 & 0xffffffffffffff00) | 1;
    do {
        v14 = (struct s_1413d6160_32 *)sub_144e23f40(*(uint32_u *)(v12 + v13));
        if ((v14->f0x0_8 & 1) == 0) {
            v3 = v14->f0x2_16 == 0 ? (uint32_t)(((int8_t)(v14->f0x5_8 << 1) >> 7) & (uint8_t)v3) : (uint32_t)(uint8_t)v3;
        }
        v13 = v13 + 4;
    } while (v11 != v13);
    if (__builtin_expect(!!(((uint8_t)v3 & 1) == 0), 1)) {
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v15 = 0;
    do {
        v16 = *(uint32_u *)(v12 + v15);
        v17 = (struct s_1413d6160_33 *)sub_144e23f40(v16);
        v17->f0x5_8 = v17->f0x5_8 & 0xbf;
        if ((v17->f0x0_8 & 1) == 0) {
            sub_1413d4fc0(v17, v16);
        }
        v15 = v15 + 4;
    } while (v11 != v15);
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

struct s_1413d6280_0 *sub_1413d6280(struct s_1413d6280_0 *a1)
{
    *(uint128_u *)a1 = 0;
    a1->f0x10_8 = 3;
    return a1;
}

void sub_1413d6380(struct s_1413d6380_0 *a1, void *a2)
{
    uint32_t v1, v4, v6, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25, v26,
        v27;
    uint64_t v2;
    void *v3, *v7, *v10, *v24;
    uint8_t v5;
    uint128_t v8;

    for (;;) {
        v1 = *(uint32_u *)&g_149df7928;
        if (__builtin_expect(!!(v1 != 0), 1)) {
            v2 = *(uint64_u *)a2;
            v3 = *(ptr_u *)&g_149df7930;
            v4 = v1 - 1;
            v5 = (uint8_t)v2 & 0x7f;
            v6 = ((uint32_t)v2 >> 7) & v4;
            for (;;) {
                v7 = v3 + (uint64_t)v6 * 528;
                v8 = *(uint128_t *)v7;
                v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v9 != 0) {
                    v10 = v7 + 16;
                    v11 = (uint16_t)v9;
                    do {
                        v12 = ctz32(v11);
                        if (*(uint64_u *)(v10 + (v12 << 5)) != v2) goto continue_1413d63ff;
                        v13 = v1 << 4;
                        v14 = v12 | (v6 << 4);
                        if (v14 == v13) {
                            v15 = v13;
                        } else {
                            v16 = v14;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v16 >> 4) * 528 + (v16 & 0xf)))) {
                                    v15 = v16;
                                    goto L_b19;
                                }
                                v17 = v16 + 1;
                                v16 = v17;
                            } while (v13 != v16);
                            v15 = v13;
                        }
                    L_b19:
                        a1->f0x8_32 = v13;
                        a1->f0xc_32 = v15;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v3;
                        return;
                    continue_1413d63ff:
                        v18 = (v11 - 1) & v11;
                        v11 = v18;
                    } while (v11 != 0);
                }
                v19 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
                if (v19 != 0) break;
                v6 = (v6 + 1) & v4;
            }
            v20 = *(uint32_u *)&g_149df792c;
            if (__builtin_expect(!!(v20 == v1 * 1392 / 100), 0)) {
                v21 = v20;
                goto continue_b12;
            }
            v22 = ctz32(v19);
            *(uint8_t *)(v7 + v22) = v5;
            *(uint32_u *)&g_149df792c = *(uint32_u *)&g_149df792c + 1;
            v23 = (v6 << 4) | v22;
            v25 = *(uint32_u *)&g_149df7928 << 4;
            v24 = *(ptr_u *)&g_149df7930;
            if (v23 == v25) {
                v26 = v23;
            } else {
                v26 = v23;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v24 + (uint64_t)(v26 >> 4) * 528 + (v26 & 0xf)))) break;
                    v27 = v26 + 1;
                    if (v25 == v27) {
                        v26 = v25;
                        break;
                    }
                    v26 = v27;
                }
            }
            a1->f0x0_64 = (uint64_t)v24;
            a1->f0x8_32 = v25;
            a1->f0xc_32 = v26;
            a1->f0x10_8 = 1;
            break;
        }
        v21 = 0;
    continue_b12:
        sub_140769ee0(v21 << 1);
    }
    return;
}

void sub_1413d6500(void *a1)
{
    uint32_t v1, v2, v4, v7, v8, v11, v12, v15, v16, v17, v18, v20, v21, v22, v25, v26, v27, v28, v31,
        v32, v33, v34, v35, v36, v37, v43, v44, v45, v48, v53, v54, v56, v57, v58, v59, v61, v63, v65;
    bool v3, v62, v67, v71;
    uint64_t v5, v38, v39, v40, v46, v47, v49, v50, v55, v60;
    void *v6, *v13, *v19, *v23, *v29, *v41, *v51;
    uint128_t v9, v10, v14, v24, v30, v42, v52;
    int64_t v64, v66, v68, v69, v70;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_149e56968;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149e56968, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_149e56958;
            if (v4 == 0) {
                sub_140465670(&g_149e56968); return;
            }
            v5 = *(uint64_u *)a1;
            v6 = *(ptr_u *)&g_149e56960;
            v7 = v4 - 1;
            v8 = (uint32_t)v5 >> 7;
            v9 = (uint8_t)v5 & 0x7f;
            v10 = v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            v11 = v8;
            for (;;) {
                v12 = v11 & v7;
                v13 = v6 + (uint64_t)v12 * 144;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v10));
                if (v15 != 0) {
                    v16 = (uint16_t)v15;
                    do {
                        v17 = ctz32(v16);
                        if (*(uint64_u *)(v13 + ((uint64_t)v17 << 3) + 16) != v5) goto continue_1413d665f;
                        if ((v17 | (v12 << 4)) == -1) {
                            sub_140465670(&g_149e56968); return;
                        }
                        v18 = *(uint32_u *)&g_149e56948;
                        if (v18 == 0) {
                            sub_140465670(&g_149e56968); return;
                        }
                        v19 = *(ptr_u *)&g_149e56950;
                        v20 = v18 - 1;
                        v21 = v8;
                        for (;;) {
                            v22 = v21 & v20;
                            v23 = v19 + (uint64_t)v22 * 144;
                            v24 = *(uint128_t *)v23;
                            v25 = movemask8x16(v_eq8x16(v24, v10));
                            if (v25 != 0) {
                                v26 = (uint16_t)v25;
                                do {
                                    v27 = ctz32(v26);
                                    if (*(uint64_u *)(v23 + ((uint64_t)v27 << 3) + 16) != v5) goto continue_1413d66d4;
                                    if ((v27 | (v22 << 4)) == -1) {
                                        sub_140465670(&g_149e56968); return;
                                    }
                                    for (;;) {
                                        v28 = v8 & v20;
                                        v29 = v19 + (uint64_t)v28 * 144;
                                        v30 = *(uint128_t *)v29;
                                        v31 = movemask8x16(v_eq8x16(v30, v10));
                                        if (v31 != 0) {
                                            v32 = (uint16_t)v31;
                                            do {
                                                v33 = ctz32(v32);
                                                if (*(uint64_u *)(v29 + ((uint64_t)v33 << 3) + 16) != v5) goto continue_1413d6733;
                                                v34 = (v28 << 4) | v33;
                                                if (v34 == -1) {
                                                    sub_140465670(&g_149e56968); return;
                                                }
                                                v35 = v34 >> 4;
                                                v36 = v35;
                                                v37 = v33 & 0xf;
                                                v38 = v18;
                                                for (;;) {
                                                    v39 = v35;
                                                    v40 = v39 * 144;
                                                    v41 = v19 + v40;
                                                    v42 = *(uint128_t *)v41;
                                                    v43 = movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0));
                                                    v44 = v43 == 0 ? 16 : ctz32(v43);
                                                    if (v35 != v36) {
                                                        if (v44 == 0) break;
                                                        v45 = v38 - 1;
                                                        v46 = 0;
                                                        for (;;) {
                                                            v47 = (uint64_t)v41 + (v46 << 3) + 16;
                                                            v48 = (*(uint32_u *)v47 >> 7) & v45;
                                                            if (v36 - v48 + (v36 < v48 ? (uint32_t)v38 : 0) <= (v35 < v48 ? (uint32_t)v38 : 0) + (v35 - v48)) break;
                                                            v46 = v46 + 1;
                                                            if (__builtin_expect(!!(v44 == v46), 0)) {
                                                                v49 = v44;
                                                                goto L_b54;
                                                            }
                                                        }
                                                        v50 = v37;
                                                        v51 = v19 + (uint64_t)v36 * 144;
                                                        *(uint8_t *)(v51 + v50) = *(uint8_t *)(v41 + v46);
                                                        *(uint64_u *)(v51 + (v50 << 3) + 16) = *(uint64_u *)v47;
                                                        v19 = *(ptr_u *)&g_149e56950;
                                                        v41 = v19 + v40;
                                                        v52 = *(uint128_t *)v41;
                                                        v53 = movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0));
                                                        v49 = v53 == 0 ? 16 : ctz32(v53);
                                                    } else {
                                                        v49 = v44;
                                                        v46 = v37;
                                                    }
                                                    v54 = v49 - 1;
                                                    if (v54 != (uint32_t)v46) {
                                                        v55 = (uint32_t)v46;
                                                        *(uint8_t *)(v41 + v55) = *(uint8_t *)(v41 + v54);
                                                        *(uint64_u *)(v41 + (v55 << 3) + 16) = *(uint64_u *)(v41 + ((uint64_t)v54 << 3) + 16);
                                                        v19 = *(ptr_u *)&g_149e56950;
                                                        v36 = v39;
                                                        v37 = v54;
                                                    } else {
                                                        v36 = v39;
                                                        v37 = v46;
                                                    }
                                                L_b54:
                                                    if ((uint32_t)v49 != 16) break;
                                                    v56 = *(uint32_u *)&g_149e56948;
                                                    v35 = (v35 + 1) & (v56 - 1);
                                                    v38 = v56;
                                                }
                                                *(uint8_t *)(v19 + (uint64_t)v36 * 144 + v37) = 128;
                                                *(uint32_u *)&g_149e5694c = *(uint32_u *)&g_149e5694c - 1;
                                                sub_140465670(&g_149e56968); return;
                                            continue_1413d6733:
                                                v57 = (v32 - 1) & v32;
                                                v32 = v57;
                                            } while (v32 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) {
                                            sub_140465670(&g_149e56968); return;
                                        }
                                        v8 = v28 + 1;
                                    }
                                continue_1413d66d4:
                                    v58 = (v26 - 1) & v26;
                                    v26 = v58;
                                } while (v26 != 0);
                            }
                            if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) {
                                sub_140465670(&g_149e56968); return;
                            }
                            v21 = v22 + 1;
                        }
                    continue_1413d665f:
                        v59 = (v16 - 1) & v16;
                        v16 = v59;
                    } while (v16 != 0);
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                v11 = v12 + 1;
            }
            sub_140465670(&g_149e56968); return;
        }
        v60 = v1;
        v61 = atomic_cas32((uint64_t)&g_149e56968, v1, v1 + 0x10000);
        v62 = v1 == v61;
        if (v1 != v61) {
            v1 = v62 ? v60 : (uint64_t)v61;
            continue;
        }
        v63 = ((uint32_t)*(uint64_u *)&g_149e56978 >> 7) & 0xffffff;
        if (v63 != 0) {
            v64 = *(uint64_u *)&g_149e56978;
            v65 = v63;
            for (;;) {
                if (__builtin_expect(!!(v64 < 4294967296), 0)) {
                    pause();
                    v64 = *(uint64_u *)&g_149e56978;
                } else {
                    v66 = atomic_cas64((uint64_t)&g_149e56978, (uint64_t)v64, (uint64_t)(v64 + -4294967296));
                    v67 = v64 == v66;
                    v68 = v67 ? v64 : v66;
                    if (v64 == v68) goto L_b17;
                    v64 = v68;
                }
                if (v65 == 1) break;
                v65 = v65 - 1;
            }
        }
        v69 = *(uint64_u *)&g_149e56978;
        do {
            local_48 = v69;
            for (; v69 <= 4294967295; v69 = local_48) {
                if ((uint8_t)sub_140006180(&g_149e56978, 1, &local_48) != 0) goto L_b17;
            }
            v70 = atomic_cas64((uint64_t)&g_149e56978, (uint64_t)v69, (uint64_t)(v69 + -4294967296));
            v71 = v69 == v70;
            v69 = v71 ? v69 : v70;
        } while (local_48 != (uint64_t)v69);
    L_b17:
        v1 = v60;
    }
}
