#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141701040.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/animation/animation_140303030.h"
#include "americas/src/sub_story/game/audio/audio_1407696f0.h"
#include "americas/src/sub_story/game/script/script_140c995b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413d46b0.h"
#include "americas/src/sub_story/game/system/system_1413d6920.h"
#include "americas/src/sub_story/game/renderer/renderer_14173d950.h"
#include "americas/src/sub_story/game/renderer/renderer_1423d3fb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/system/system_144decf20.h"
#include "americas/src/sub_story/game/camera/camera_144e23f40.h"
#include "americas/src/sub_story/game/audio/audio_144eea0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc00.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/animation/animation_1451c93b0.h"

void sub_141701040(struct s_141701040_0 *a1, uint64_t a2)
{
    uint8_t v1, v2, v3, v4;

    if (a1->f0x0_8 != 0) {
        a1->f0x5_8 = a1->f0x5_8 & 0xdf;
        sub_1417010c0(a1, a2); return;
    }
    v1 = a1->f0x5_8;
    v2 = (uint8_t)((uint8_t)(a2 >> 32) - 3) < 254;
    v3 = a1->f0x2_16 == 0 ? (uint32_t)(a1->f0x4_8 >> 4) : (uint32_t)(v1 & 0xf);
    if (v3 == 1) {
        v4 = v2;
    } else {
        v4 = (v3 == 2) & v2;
    }
    a1->f0x5_8 = (v1 & 0xdf) | (v4 << 5);
    sub_1423d7010(a2); return;
}

void sub_1417010c0(struct s_1417010c0_0 *a1, uint64_t a2)
{
    uint8_t v1, v11, v28;
    uint32_t v2, v4, v9, v10, v14, v17, v18, v23, v24, v27, v29, v31, v32, v37, v38, v41, v47, v48, v49,
        v53, v58, v59, v62, v66, v67, v68, v70, v74, v83, v84, v86, v88, v92, v94, v97, v99;
    uint64_t v3, v13, v16, v21, v22, v30, v35, v36, v43, v46, v51, v52, v56, v57, v61, v64, v65, v69,
        v72, v73, v76, v77, v80, v89, v90, v98;
    struct s_1403030f0_0 *v5, *v42;
    struct s_1403030f0_0 *v6;
    struct s_1417010c0_32 *v7;
    struct s_1417010c0_33 *v8;
    void *v12, *v15, *v19, *v20, *v25, *v33, *v34, *v39, *v44, *v45, *v50, *v54, *v55, *v60, *v63, *v71,
        *v75, *v81, *v82, *v87, *v91, *v93, *v95, *v96;
    struct s_1417010c0_34 *v26, *v40, *v78, *v79;
    bool v85;
    uint32_t local_84;
    uint8_t local_7d[5];
    uint8_t local_78[40];
    uint32_t local_4c;
    uint64_t local_48;

    if (*(uint8_t *)&g_149df7910 != 1) {
        return;
    }
    v1 = a1->f0x4_8;
    v2 = (uint32_t)v1 & 0xf;
    if ((a2 >> 40) & 1) {
        a1->f0x2_16 = a1->f0x2_16 + (uint16_t)(((uint32_t)((a2 >> 48) & 1) - 1) | 1);
        v3 = v1 >> 4;
    } else {
        v3 = a2 >> 32;
    }
    sub_1423d69c0(a1, v3);
    v4 = a1->f0x2_16 == 0 ? (uint32_t)(a1->f0x4_8 >> 4) : (uint32_t)(a1->f0x5_8 & 0xf);
    if ((uint8_t)v4 == (uint8_t)v2) {
        return;
    }
    *(ptr_u *)&local_78[24] = a1;
    a1->f0x0_8 = 0;
    v5 = (struct s_1403030f0_0 *)sub_144ded1e0(&g_14a024230);
    v6 = (struct s_1403030f0_0 *)sub_144eea0b0(&g_14aad3da0);
    v7 = (struct s_1417010c0_32 *)sub_144da24a0(&g_14a024230, (uint32_t)a2);
    v8 = (struct s_1417010c0_33 *)sub_144e23f40((uint32_t)a2);
    if ((uint8_t)v4 == 3 && (int8_t)v8->f0x5_8 <= -1) {
        v9 = *(uint32_u *)&g_149df79d4;
        if (v9 != 0) {
            v10 = (uint32_t)a2 & 0x3fffff;
            v11 = v10 != 0x3fffff;
            v12 = *(ptr_u *)&g_149df79d8;
            v13 = v9;
            for (;;) {
                v14 = *(uint32_u *)(v12 + 4) & 0x3fffff;
                if ((uint8_t)(v14 == 0x3fffff ? (uint32_t)(v10 == 0x3fffff) : (uint32_t)((v10 == v14) & v11)) == 1) break;
                if (v13 == 1) goto L_b13;
                v12 = v12 + 16;
                v13 = v13 - 1;
            }
            v15 = v12 + 8;
            sub_144d9edb0(*(uint32_u *)&g_14a024238, &local_4c, *(uint32_u *)v12);
            sub_144fefc40(v15, local_4c, (__clobbered_r8 & 0xffffffffffff0000) | 2);
        }
    }
L_b13:
    *(uint128_t *)local_78 = 0;
    sub_140c995b0(&local_48, (uint32_t)a2);
    v16 = local_48;
    sub_1413d56f0(v16, local_78);
    if (v2 <= 3) {
        switch ((uint64_t)v2) {
        case 1:
            if ((uint8_t)v4 == 0) {
                v17 = (v16 & 0xffffffffffffff00) | 1;
                local_84 = 0;
                goto L_b49;
            }
            if ((uint8_t)v4 != 3) {
                if ((uint8_t)v4 != 2) break;
                sub_1423d6a10(v16);
                v18 = *(uint32_u *)&local_78[4];
                if (v18 != 0) {
                    v19 = *(ptr_u *)&local_78[8];
                    v20 = *(ptr_u *)&g_14aad4050;
                    v21 = (uint64_t)v18 << 2;
                    v22 = 0;
                    do {
                        v23 = *(uint32_u *)(v19 + v22) & 0x3fffff;
                        v24 = v23 == 0x3fffff ? 0xffffffff : v23;
                        v22 = v22 + 4;
                        v25 = v20 + ((uint64_t)(v24 >> 5) << 2);
                        *(uint32_u *)v25 = *(uint32_u *)v25 & rol32(0xfffffffe, (uint8_t)v24 & 0x1f);
                    } while (v21 != v22);
                }
                v26 = (struct s_1417010c0_34 *)v7->f0x0_64;
                if (v26 == NULL) {
                    sub_14173d950((uint32_t)a2);
                    break;
                }
                sub_1413d6920(v26, 0, 0);
                v27 = (a2 & 0xffffffffffffff00) | 1;
                v17 = 0;
                v28 = 1;
                v29 = 0;
                v30 = 0;
                goto L_b75;
            }
        case 0:
            if (__builtin_expect(!!((uint8_t)v4 == 3), 0)) {
                local_84 = 0;
                v31 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
                goto L_b56;
            }
            if ((uint8_t)v4 == 1) {
                local_84 = 0;
                v17 = (v16 & 0xffffffffffffff00) | 1;
                v31 = 0;
                v28 = 0;
                goto L_b63;
            }
            if (__builtin_expect(!!(v4 == 2), 0)) {
                v7->f0x26_8 = v7->f0x26_8 | 1;
                sub_1423d6a10(v16);
                v32 = *(uint32_u *)&local_78[4];
                if (v32 != 0) {
                    v33 = *(ptr_u *)&local_78[8];
                    v34 = *(ptr_u *)&g_14aad4050;
                    v35 = (uint64_t)v32 << 2;
                    v36 = 0;
                    do {
                        v37 = *(uint32_u *)(v33 + v36) & 0x3fffff;
                        v38 = v37 == 0x3fffff ? 0xffffffff : v37;
                        v36 = v36 + 4;
                        v39 = v34 + ((uint64_t)(v38 >> 5) << 2);
                        *(uint32_u *)v39 = *(uint32_u *)v39 & rol32(0xfffffffe, (uint8_t)v38 & 0x1f);
                    } while (v35 != v36);
                    local_84 = 0;
                    v17 = (v16 & 0xffffffffffffff00) | 1;
                    v31 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
                    v28 = 1;
                    goto L_b63;
                }
                sub_1423d54e0(v5, (uint32_t)a2);
                v40 = (struct s_1417010c0_34 *)v7->f0x0_64;
                if (v40 != NULL) {
                    sub_1413d6920(v40, 0, 0);
                    v27 = 0;
                    v17 = (v16 & 0xffffffffffffff00) | 1;
                    v28 = 1;
                    v29 = 0;
                    v30 = 0;
                    goto L_b75;
                }
                sub_1413d46b0(*(uint64_u *)&local_78[24], local_7d, (uint32_t)a2);
                if (*(uint8_t *)local_7d == 0) {
                    sub_14173d950((uint32_t)a2);
                }
            }
            break;
        case 2:
            v41 = *(uint32_u *)&local_78[4];
            if (v41 == 0) {
                v42 = v5;
                v43 = v41;
            } else {
                v44 = *(ptr_u *)&local_78[8];
                v45 = *(ptr_u *)&g_14aad4050;
                v43 = (uint64_t)v41 << 2;
                v46 = 0;
                do {
                    v47 = *(uint32_u *)(v44 + v46) & 0x3fffff;
                    v48 = v47 == 0x3fffff ? 0xffffffff : v47;
                    v46 = v46 + 4;
                    v49 = (uint32_t)1 << ((uint8_t)v48 & 0x1f);
                    v50 = v45 + ((uint64_t)(v48 >> 5) << 2);
                    *(uint32_u *)v50 = *(uint32_u *)v50 | v49;
                } while (v43 != v46);
                v42 = (struct s_1403030f0_0 *)(uint64_t)v49;
            }
            if ((uint8_t)v4 == 0) {
                ((void (*)(FD_ANYARGS))sub_1423d6a90)(v16,   &v51);
                local_84 = (v51 & 0xffffffffffffff00) | 1;
                v17 = 0;
                goto L_b49;
            }
            if (__builtin_expect(!!((uint8_t)v4 == 3), 0)) {
                local_84 = (v43 & 0xffffffffffffff00) | 1;
                v31 = 0;
                goto L_b56;
            }
            if ((uint8_t)v4 == 1) {
                sub_1423d6a90(v16);
                v52 = v4;
                v17 = 0;
                v28 = 1;
                v29 = 0;
                v27 = ((uint64_t)v42 & 0xffffffffffffff00) | 1;
                v7->f0x26_8 = v7->f0x26_8 & 0xfe;
                v30 = (v52 & 0xffffffffffffff00) | 1;
                goto L_b73;
            }
            break;
        case 3:
            v17 = (v16 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v4 == 0) {
                local_84 = 0;
                goto L_b49;
            }
            local_84 = 0;
            if (__builtin_expect(!!(v4 == 1), 0)) {
                v31 = 0;
                v28 = 0;
                goto L_b63;
            }
            if (v4 == 2) {
                v7->f0x26_8 = v7->f0x26_8 | 1;
                v53 = *(uint32_u *)&local_78[4];
                if (__builtin_expect(!!(v53 == 0), 0)) {
                    sub_1423d54e0(v5, (uint32_t)a2);
                    v27 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
                    v17 = 0;
                    v28 = 1;
                    v29 = 0;
                    v30 = 0;
                    goto L_b75;
                }
                v54 = *(ptr_u *)&local_78[8];
                v55 = *(ptr_u *)&g_14aad4050;
                v56 = (uint64_t)v53 << 2;
                v57 = 0;
                do {
                    v58 = *(uint32_u *)(v54 + v57) & 0x3fffff;
                    v59 = v58 == 0x3fffff ? 0xffffffff : v58;
                    v57 = v57 + 4;
                    v60 = v55 + ((uint64_t)(v59 >> 5) << 2);
                    *(uint32_u *)v60 = *(uint32_u *)v60 & rol32(0xfffffffe, (uint8_t)v59 & 0x1f);
                } while (v56 != v57);
                local_84 = (v56 & 0xffffffffffffff00) | 1;
                v17 = 0;
                v31 = 0;
                v28 = 1;
                goto L_b63;
            }
            break;
        default:
            __unreachable();
        }
    }
L_b98:
    v61 = *(uint64_u *)&local_78[8];
    if (v61 != 0) {
        sub_144d9c130(v61);
    }
    return;
L_b49:
    *(uint64_u *)&local_78[16] = a2;
    sub_1403030f0(v5, (uint32_t)a2);
    v62 = *(uint32_u *)&local_78[4];
    if (__builtin_expect(!!(v62 == 0), 1)) {
        v27 = local_84;
    } else {
        v63 = *(ptr_u *)&local_78[8];
        *(uint32_u *)&local_7d[1] = v17;
        *(ptr_u *)&local_78[32] = v7;
        v64 = (uint64_t)v62 << 2;
        v65 = 0;
        do {
            v66 = *(uint32_u *)(v63 + v65);
            sub_1403030f0(v6, v66);
            v67 = v66 & 0x3fffff;
            v68 = v67 == 0x3fffff ? 0xffffffff : v67;
            v65 = v65 + 4;
            v69 = *(uint64_u *)&g_14aad4050 + ((uint64_t)(v68 >> 5) << 2);
            *(uint32_u *)v69 = *(uint32_u *)v69 | ((uint32_t)1 << ((uint8_t)v68 & 0x1f));
        } while (v64 != v65);
        v27 = local_84;
        v7 = *(ptr_u *)&local_78[32];
        v17 = *(uint32_u *)&local_7d[1];
    }
    v31 = v27;
    v30 = v31;
    v28 = v31;
    v29 = 0;
    goto L_b67;
L_b63:
    *(uint32_u *)&local_7d[1] = v17;
    v70 = *(uint32_u *)&local_78[4];
    *(uint64_u *)&local_78[16] = a2;
    sub_1423d54e0(v5, (uint32_t)a2);
    if (v70 != 0) {
        v71 = *(ptr_u *)&local_78[8];
        v72 = (uint64_t)v70 << 2;
        v73 = 0;
        do {
            sub_1423d54e0(v6, *(uint32_u *)(v71 + v73));
            v73 = v73 + 4;
        } while (v72 != v73);
    }
    v30 = 0;
    v17 = *(uint32_u *)&local_7d[1];
    v29 = 0;
    v27 = local_84;
    goto L_b67;
L_b56:
    *(uint64_u *)&local_78[16] = a2;
    sub_1451c93b0(v5, (uint32_t)a2);
    v74 = *(uint32_u *)&local_78[4];
    v17 = (v16 & 0xffffffffffffff00) | 1;
    if (v74 == 0) {
        v30 = 0;
        v28 = 0;
        v27 = 0;
        v29 = local_84;
    } else {
        v75 = *(ptr_u *)&local_78[8];
        v76 = (uint64_t)v74 << 2;
        v77 = 0;
        do {
            sub_1451c93b0(v6, *(uint32_u *)(v75 + v77));
            v77 = v77 + 4;
        } while (v76 != v77);
        v30 = 0;
        v17 = ((uint64_t)v7 & 0xffffffffffffff00) | 1;
        v28 = 0;
        v27 = 0;
        v29 = local_84;
    }
L_b67:
    if ((uint8_t)v31 == 0) {
        a2 = *(uint64_u *)&local_78[16];
        goto L_b75;
    }
    if ((uint8_t)v30 == 0) {
        v30 = 0;
        a2 = *(uint64_u *)&local_78[16];
    } else {
        v7->f0x26_8 = v7->f0x26_8 & 0xfe;
        a2 = *(uint64_u *)&local_78[16];
        v30 = (v30 & 0xffffffffffffff00) | 1;
    }
L_b73:
    v78 = (struct s_1417010c0_34 *)v7->f0x0_64;
    if (v78 != NULL) {
        sub_1413d6920(v78, (uint32_t)v30, (uint32_t)v30);
    }
L_b75:
    if (v28 != 0) {
        v79 = (struct s_1417010c0_34 *)v7->f0x0_64;
        if (v79 != NULL) {
            if (__builtin_expect(!!(v79->f0x10_32 != 0), 1)) {
                v80 = 0;
                do {
                    v81 = *(ptr_u *)(v79->f0x8_64 + (v80 << 3));
                    if (v81 == NULL) goto continue_b83;
                    v82 = *(ptr_u *)v81;
                    if ((uint8_t)v30 == 0) {
                        VTCALL(v82, 41)(v81, 1, 1, 2);
                    } else {
                        VTCALL(v82, 40)(v81, 0, 1, 0);
                    }
                continue_b83:
                    v79 = (struct s_1417010c0_34 *)v7->f0x0_64;
                    v80 = v80 + 1;
                } while (v80 < v79->f0x10_32);
                v29 = v29;
            }
        }
    }
    if ((uint8_t)v27 == 0) {
        if ((uint8_t)v17 != 0) {
            sub_1413d46b0(*(uint64_u *)&local_78[24], local_7d, (uint32_t)a2);
            if (__builtin_expect(!!(*(uint8_t *)local_7d == 0), 0)) {
                sub_14173d950((uint32_t)a2);
            }
        }
    } else {
        sub_14173d950((uint32_t)a2);
    }
    if ((uint8_t)v29 == 0) goto L_b98;
    v83 = *(uint32_u *)&g_149df793c;
    if (v83 == 0) goto L_b98;
    v84 = (uint32_t)a2 & 0x3fffff;
    v85 = v84 != 0x3fffff;
    v86 = 0;
    v87 = *(ptr_u *)&g_149df7940;
    v88 = v83;
    for (;;) {
        v89 = v86;
        v90 = v89 << 3;
        v91 = v87 + v90;
        v92 = *(uint32_u *)v91 & 0x3fffff;
        if ((uint8_t)(v92 != 0x3fffff ? (uint32_t)((v84 == v92) & v85) : (uint32_t)(v84 == 0x3fffff)) != 1) goto continue_b97;
        sub_144fefc30(v91 + 4);
        v93 = *(ptr_u *)&g_149df7940;
        v94 = *(uint32_u *)&g_149df793c - 1;
        if (v94 != v86) {
            v95 = v93 + ((uint64_t)v94 << 3);
            v96 = v93 + v90;
            v97 = *(uint32_u *)v95;
            *(uint32_u *)v96 = v97;
            ((void * (*)(FD_ANYARGS))sub_144fefc00)(v96 + 4, v95 + 4, (uint8_t)v97);
            v98 = *(uint32_u *)&g_149df793c - 1;
            v93 = *(ptr_u *)&g_149df7940;
            v89 = v98;
        } else {
            v98 = v94;
        }
        v86 = v86 - 1;
        *(uint32_u *)&g_149df793c = v89;
        sub_144fefc30(v93 + (v98 << 3) + 4);
        v87 = *(ptr_u *)&g_149df7940;
        v88 = *(uint32_u *)&g_149df793c;
    continue_b97:
        v99 = v86 + 1;
        if (v99 >= v88) goto L_b98;
        v86 = v99;
    }
}
