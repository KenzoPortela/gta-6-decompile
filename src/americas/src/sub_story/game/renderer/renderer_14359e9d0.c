#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14359e9d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/audio/audio_1400461f0.h"
#include "americas/src/sub_story/game/audio/audio_14004b990.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2080.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/physics/physics_140655590.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b6fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140862790.h"
#include "americas/src/sub_story/game/renderer/renderer_1408628f0.h"
#include "americas/src/sub_story/game/network/network_140bac0e0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/physics/physics_14133c410.h"
#include "americas/src/sub_story/game/script/script_1414a06c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141524390.h"
#include "americas/src/sub_story/game/renderer/renderer_141dd1f20.h"
#include "americas/src/sub_story/game/renderer/renderer_142031160.h"
#include "americas/src/sub_story/game/stats/stats_142950c50.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/renderer/renderer_14513f9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454793f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int16_t sub_14359e9d0(void)
{
    return *(uint16_u *)&g_14876f2f6;
}

float sub_14359e9e0(void)
{
    return *(float_u *)&g_146b4e124;
}

void sub_14359e9f0(void)
{
    sub_140bac2b0(&g_14876faf0); return;
}

int32_t sub_14359ea00(void)
{
    return *(uint32_u *)&g_1492aef80;
}

void sub_14359ea10(uint32_t a1)
{
    *(uint32_u *)&g_1492aef84 = a1;
    return;
}

void sub_14359ea20(void)
{
    *(uint32_u *)&g_1492aef80 = 0;
    return;
}

void sub_14359ea30(void)
{
    uint64_t v1, v2, v12, v13, v20, v25, v32, v40, v41, v42, v45, v53, v54, v60, v61, v62, v73, v74, v76;
    uint8_t v3, v21, v22, v26, v27;
    uint32_t v4, v5, v6, v7, v8, v9, v11, v16, v23, v28, v30, v39, v44, v47, v48, v49, v55, v56;
    bool v10, v51, v57;
    uint16_t v14, v15, v31, v35, v37, v66;
    uint128_t v17, v18, v19, v24, v29;
    void *v33, *v34, *v36, *v43, *v58, *v59, *v63, *v65, *v67, *v68;
    struct s_14359ea30_32 *v38;
    struct s_14359ea30_33 *v46;
    int32_t v50, v52, v72, v75, v77;
    int64_t v64;
    v256_t v69, v70, v71;
    uint8_t local_188[48];
    uint8_t local_158[128];

    sub_141524390();
    if (*(uint16_u *)&g_1492aef90 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_1415245a0(*(uint64_u *)&g_1492aef88 + v1);
            v2 = v2 + 1;
            v1 = v1 + 144;
        } while (v2 < *(uint16_u *)&g_1492aef90);
    }
    if (*(uint32_u *)&g_1492b0454 != *(uint32_u *)&g_1492b0458) {
        v3 = 0;
        do {
            v4 = *(uint32_u *)&g_1492b0450;
            v5 = v4 - 1;
            for (;;) {
                v6 = *(uint32_u *)&g_1492b0454;
                v7 = v6 + 1;
                v8 = *(uint32_u *)(*(uint64_u *)&g_1492b0460 + ((uint64_t)(v6 & v5) << 2));
                if (v8 != v7) goto continue_14359eb1d;
                v9 = atomic_cas32((uint64_t)&g_1492b0454, v6, v7);
                v10 = v6 == v9;
                v11 = v10 ? (uint64_t)v6 : (uint64_t)v9;
                if (!v10) goto continue_14359eb1d;
                v12 = v11 & v5;
                v13 = *(uint64_u *)&g_1492b0468 + v12 * 160;
                v14 = *(uint16_u *)(v13 + 90);
                v15 = *(uint16_u *)(v13 + 122);
                v16 = *(uint32_u *)v13;
                v17 = *(uint128_t *)(v13 + 32);
                v18 = *(uint128_t *)(v13 + 48);
                v19 = *(uint128_t *)(v13 + 64);
                v20 = *(uint64_u *)(v13 + 80);
                v21 = *(uint8_t *)(v13 + 88);
                v22 = *(uint8_t *)(v13 + 89);
                v23 = *(uint32_u *)(v13 + 92);
                v24 = *(uint128_t *)(v13 + 96);
                v25 = *(uint64_u *)(v13 + 112);
                v26 = *(uint8_t *)(v13 + 120);
                v27 = *(uint8_t *)(v13 + 121);
                v28 = *(uint32_u *)(v13 + 124);
                v29 = *(uint128_t *)(v13 + 128);
                v30 = *(uint32_u *)(v13 + 144);
                *(uint32_u *)(*(uint64_u *)&g_1492b0460 + (v12 << 2)) = v6 + v4;
                v31 = *(uint16_u *)&g_1492aefa8;
                if (v31 > 31) break;
                *(uint8_t *)&g_1492aef98 = 0;
                if (__builtin_expect(!!(v31 != *(uint16_u *)&g_1492aefaa), 1)) {
                    v32 = v31;
                } else {
                    sub_142031160((uint64_t)v31 + 16, v31);
                    v32 = *(uint16_u *)&g_1492aefa8;
                    v3 = __clobbered_r8;
                }
                v33 = *(ptr_u *)&g_1492aefa0;
                *(uint16_u *)&g_1492aefa8 = v32 + 1;
                v34 = v33 + ((uint32_t)((uint64_t)(uint16_t)v32 * 5) << 5);
                *(uint32_u *)v34 = v16;
                *(uint128_t *)(v34 + 32) = v17;
                *(uint128_t *)(v34 + 48) = v18;
                *(uint128_t *)(v34 + 64) = v19;
                *(uint64_u *)(v34 + 80) = v20;
                *(uint8_t *)(v34 + 88) = v21;
                *(uint8_t *)(v34 + 89) = v22;
                *(uint16_u *)(v34 + 90) = v14;
                *(uint32_u *)(v34 + 92) = v23;
                *(uint128_t *)(v34 + 96) = v24;
                *(uint64_u *)(v34 + 112) = v25;
                *(uint8_t *)(v34 + 120) = v26;
                *(uint8_t *)(v34 + 121) = v27;
                *(uint16_u *)(v34 + 122) = v15;
                *(uint32_u *)(v34 + 124) = v28;
                *(uint128_t *)(v34 + 128) = v29;
                *(uint32_u *)(v34 + 144) = v30;
                v3 = 1;
                break;
            continue_14359eb1d:
                if (v7 > v8) break;
            }
        } while (*(uint32_u *)&g_1492b0454 != *(uint32_u *)&g_1492b0458);
        if ((v3 & 1) != 0) {
            if (*(uint8_t *)&g_1492aef98 == 0) {
                v35 = *(uint16_u *)&g_1492aefa8;
                if (v35 != 0) {
                    v36 = *(ptr_u *)&g_1492aefa0;
                    sub_14359f010(v36, v36 + ((uint32_t)((uint64_t)v35 * 5) << 5), v35);
                }
                *(uint8_t *)&g_1492aef98 = 1;
            }
        }
    }
    v37 = *(uint16_u *)&g_1492aefa8;
    *(uint64_u *)&local_188[40] = 32;
    if (v37 == 0) {
        return;
    }
    v38 = (struct s_14359ea30_32 *)&g_1492aef98;
    v39 = 0;
    v40 = 0;
    do {
        v41 = (uint64_t)v39 * 160;
        v42 = v38->f0x8_64 + v41;
        v43 = (void *)(v42 + 16);
        if (*(uint8_t *)(v42 + 121) != 1) {
            if (*(float_u *)(v42 + 128) > 0.0f) goto L_b28;
        } else {
            v44 = *(uint32_u *)(v42 + 124);
            v45 = (uint64_t)v44 & 0x1ffff;
            if (v45 != 0x1ffff) {
                v46 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v44 >> 17) & 0x1f) << 3));
                if (v46 != NULL) {
                    v47 = *(uint32_u *)(v46->f0x28_64 + (v45 << 2));
                    if (((v47 >> 17) & 0x3ff) == v44 >> 22) {
                        v48 = v46->f0x30_32;
                        if ((v47 & v48) == v48 && v46->f0x0_64 != 0) goto L_b28;
                    }
                }
            }
        }
        v49 = v40 + 1;
        *(uint32_u *)&local_188[44] = v49;
        *(uint32_u *)(local_188 + ((uint64_t)(uint32_t)v40 << 2) + 48) = *(uint32_u *)v42;
        v40 = v49;
        goto continue_b31;
    L_b28:
        sub_14359f690(v43);
        sub_1415245a0(v38->f0x8_64 + v41 + 16);
    continue_b31:
        v50 = v39 + 1;
        v51 = v50 >= v38->f0x10_16;
        v52 = v51 ? 0 : v50;
        v38 = v51 ? NULL : v38;
        v39 = v52;
    } while (((v38 != NULL) | (v39 != 0)) != 0);
    if ((uint32_t)v40 == 0) {
        return;
    }
    v53 = (uint64_t)local_188 + ((uint64_t)(uint32_t)v40 << 2) + 48;
    v54 = (uint64_t)local_158;
    v55 = *(uint16_u *)&g_1492aefa8;
    do {
        v56 = *(uint32_u *)v54;
        v57 = *(uint8_t *)&g_1492aef98 == 0;
        if (__builtin_expect(!!(v57), 0)) {
            if ((uint16_t)v55 == 0) {
                v55 = 0;
                goto continue_b55;
            }
            v58 = *(ptr_u *)&g_1492aefa0;
            v59 = v58;
            v60 = 0;
            while (*(uint32_u *)v59 != v56) {
                v60 = v60 + 1;
                if ((uint16_t)v55 == v60) goto continue_b55;
                v59 = v59 + 160;
            }
        } else {
            if ((uint16_t)v55 == 0) {
                v55 = 0;
                goto continue_b55;
            }
            v58 = *(ptr_u *)&g_1492aefa0;
            v61 = (uint16_t)v55;
            v62 = v61;
            v63 = v58;
            v64 = v61;
            do {
                v62 = v62 >> 1;
                v65 = v63 + v62 * 160;
                if (*(uint32_u *)v65 < v56) {
                    v62 = ~v62 + v64;
                    v63 = v65 + 160;
                }
                v64 = v62;
            } while (v64 > 0);
            if ((uint64_t)v63 == ((uint32_t)(v61 * 5) << 5) + (uint64_t)v58 || *(uint32_u *)v63 != v56) goto continue_b55;
            v60 = ((uint64_t)v63 - (uint64_t)v58) / 160;
        }
        if ((int32_t)v60 < 0) goto continue_b55;
        if (v57) {
            v66 = v55 - 1;
            *(uint16_u *)&g_1492aefa8 = v66;
            v67 = v58 + ((uint32_t)((uint64_t)v66 * 5) << 5);
            v68 = v58 + ((uint32_t)((uint64_t)(uint16_t)v60 * 5) << 5);
            *(uint32_u *)v68 = *(uint32_u *)v67;
            v69 = *(v256_u *)(v67 + 32);
            v70 = *(v256_u *)(v67 + 64);
            v71 = *(v256_u *)(v67 + 96);
            *(v256_u *)(v68 + 116) = *(v256_u *)(v67 + 116);
            *(v256_u *)(v68 + 96) = v71;
            *(v256_u *)(v68 + 64) = v70;
            *(v256_u *)(v68 + 32) = v69;
            v55 = *(uint16_u *)&g_1492aefa8;
        } else {
            v72 = (uint32_t)(uint16_t)v55 - 1;
            if (v72 <= (uint16_t)v60) {
                v55 = v72;
            } else {
                v73 = (uint16_t)v60;
                v74 = (uint64_t)((uint32_t)(v73 * 5) << 5) + 192;
                do {
                    v75 = (uint32_t)v73 + 1;
                    v76 = *(uint64_u *)&g_1492aefa0 + v74;
                    *(uint32_u *)(v76 - 192) = *(uint32_u *)(v76 - 32);
                    *(v256_u *)(v76 - 76) = *(v256_u *)(v76 + 84);
                    *(v256_u *)(v76 - 96) = *(v256_u *)(v76 + 64);
                    *(v256_u *)(v76 - 128) = *(v256_u *)(v76 + 32);
                    *(v256_u *)(v76 - 160) = *(v256_u *)v76;
                    v77 = (uint32_t)*(uint16_u *)&g_1492aefa8 - 1;
                    v73 = (uint32_t)v75;
                    v74 = v74 + 160;
                } while (v77 > v75);
                v55 = v77;
            }
            *(uint16_u *)&g_1492aefa8 = v55;
        }
    continue_b55:
        v54 = v54 + 4;
    } while (v54 != v53);
    return;
}

void sub_14359f010(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v6, v18, v50, v55, v67, v81, v85;
    void *v2, *v3, *v4, *v8, *v9, *v10, *v11, *v14, *v20, *v21, *v29, *v31, *v35, *v39, *v40, *v41, *v43,
        *v44, *v45, *v57, *v58, *v62, *v63, *v69, *v71, *v75, *v79, *v80, *v84, *v86, *v90;
    int64_t v7, v12, v13, v16, v17, v19, v28, v49, v51, v52, v53, v54, v56, v68;
    uint32_t v15, v30, v42, v70, v82, v83;
    v256_t v22, v23, v24, v25, v26, v27, v32, v33, v34, v36, v37, v38, v46, v47, v48, v59, v60, v61, v64,
        v65, v66, v72, v73, v74, v76, v77, v78, v87, v88, v89;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_c0[124];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 5279) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_14359f750(local_c0, a1, a2);
                v3 = *(ptr_u *)local_c0;
                v4 = *(ptr_u *)&local_c0[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if (!((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4))) {
                    sub_14359f010(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                } else {
                    sub_14359f010(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 5280) goto L_b1;
            } while (a3 != 0);
        }
        v5 = (v1 >> 5) * 0xcccccccccccccccd;
        v6 = v5 - 1;
        local_c8 = v6;
        v7 = v6 >> 1;
        v8 = a1 + v6 * 160;
        v9 = v8 + 32;
        local_d0 = (uint64_t)v8;
        v10 = a1 + v7 * 160;
        v11 = v10 + 32;
        local_d8 = (uint64_t)v10;
        v12 = v5 >> 1;
        for (;;) {
            v13 = v12 - 1;
            v14 = a1 + v13 * 160;
            v15 = *(uint32_u *)v14;
            *(v256_u *)&local_c0[92] = *(v256_u *)(v14 + 116);
            *(v256_u *)&local_c0[72] = *(v256_u *)(v14 + 96);
            *(v256_u *)&local_c0[40] = *(v256_u *)(v14 + 64);
            *(v256_u *)&local_c0[8] = *(v256_u *)(v14 + 32);
            if (v12 > v7) {
                v16 = v13;
            } else {
                v17 = v13;
                do {
                    v18 = v17 << 1;
                    v19 = v18 + 2;
                    v16 = v18 + 1;
                    if (*(uint32_u *)(a1 + v19 * 160) >= *(uint32_u *)(a1 + v16 * 160)) {
                        v16 = v19;
                    }
                    v20 = a1 + v16 * 160;
                    v21 = a1 + v17 * 160;
                    *(uint32_u *)v21 = *(uint32_u *)v20;
                    v22 = *(v256_u *)(v20 + 32);
                    v23 = *(v256_u *)(v20 + 64);
                    v24 = *(v256_u *)(v20 + 116);
                    *(v256_u *)(v21 + 96) = *(v256_u *)(v20 + 96);
                    *(v256_u *)(v21 + 32) = v22;
                    *(v256_u *)(v21 + 64) = v23;
                    *(v256_u *)(v21 + 116) = v24;
                    v17 = v16;
                } while (v17 < v7);
            }
            if (__builtin_expect(!!(((uint8_t)v5 & 1) == 0 && v16 == v7), 0)) {
                *(uint32_u *)local_d8 = *(uint32_u *)local_d0;
                v16 = local_c8;
                v25 = *(v256_u *)v9;
                v26 = *(v256_u *)(v8 + 64);
                v27 = *(v256_u *)(v8 + 96);
                *(v256_u *)(v10 + 116) = *(v256_u *)(v8 + 116);
                *(v256_u *)(v10 + 96) = v27;
                *(v256_u *)(v10 + 64) = v26;
                *(v256_u *)v11 = v25;
            }
            if (v16 >= v12) {
                for (;;) {
                    v28 = (v16 - 1) >> 1;
                    v29 = a1 + v28 * 160;
                    v30 = *(uint32_u *)v29;
                    if (v30 >= v15) break;
                    v31 = a1 + v16 * 160;
                    *(uint32_u *)v31 = v30;
                    v32 = *(v256_u *)(v29 + 32);
                    v33 = *(v256_u *)(v29 + 64);
                    v34 = *(v256_u *)(v29 + 116);
                    *(v256_u *)(v31 + 96) = *(v256_u *)(v29 + 96);
                    *(v256_u *)(v31 + 32) = v32;
                    *(v256_u *)(v31 + 64) = v33;
                    *(v256_u *)(v31 + 116) = v34;
                    if (v28 < v12) {
                        v16 = v28;
                        break;
                    }
                    v16 = v28;
                }
            }
            v35 = a1 + v16 * 160;
            *(uint32_u *)v35 = v15;
            v36 = *(v256_u *)&local_c0[8];
            v37 = *(v256_u *)&local_c0[40];
            v38 = *(v256_u *)&local_c0[92];
            *(v256_u *)(v35 + 96) = *(v256_u *)&local_c0[72];
            *(v256_u *)(v35 + 32) = v36;
            *(v256_u *)(v35 + 64) = v37;
            *(v256_u *)(v35 + 116) = v38;
            if (v12 > 1) {
                v12 = v13;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 161) {
            return;
        }
        v39 = a1 + 32;
        for (;;) {
            v40 = a2 - 44;
            v41 = a2 - 160;
            v42 = *(uint32_u *)v41;
            *(v256_u *)&local_c0[92] = *(v256_u *)v40;
            v43 = a2 - 64;
            *(v256_u *)&local_c0[72] = *(v256_u *)v43;
            v44 = a2 - 96;
            *(v256_u *)&local_c0[40] = *(v256_u *)v44;
            v45 = a2 - 128;
            *(v256_u *)&local_c0[8] = *(v256_u *)v45;
            *(uint32_u *)v41 = *(uint32_u *)a1;
            v46 = *(v256_u *)v39;
            v47 = *(v256_u *)(a1 + 64);
            v48 = *(v256_u *)(a1 + 96);
            *(v256_u *)v40 = *(v256_u *)(a1 + 116);
            *(v256_u *)v43 = v48;
            *(v256_u *)v44 = v47;
            *(v256_u *)v45 = v46;
            v49 = (uint64_t)v41 - (uint64_t)a1;
            v50 = (v49 >> 5) * -3689348814741910323;
            v51 = v50 - 1;
            v52 = v51 >> 1;
            if (v52 < 1) {
                v53 = 0;
            } else {
                v54 = 0;
                do {
                    v55 = v54 << 1;
                    v56 = v55 + 2;
                    v53 = v55 + 1;
                    if (*(uint32_u *)(a1 + v56 * 160) >= *(uint32_u *)(a1 + v53 * 160)) {
                        v53 = v56;
                    }
                    v57 = a1 + v53 * 160;
                    v58 = a1 + v54 * 160;
                    *(uint32_u *)v58 = *(uint32_u *)v57;
                    v59 = *(v256_u *)(v57 + 32);
                    v60 = *(v256_u *)(v57 + 64);
                    v61 = *(v256_u *)(v57 + 116);
                    *(v256_u *)(v58 + 96) = *(v256_u *)(v57 + 96);
                    *(v256_u *)(v58 + 32) = v59;
                    *(v256_u *)(v58 + 64) = v60;
                    *(v256_u *)(v58 + 116) = v61;
                    v54 = v53;
                } while (v54 < v52);
            }
            if (((uint8_t)v50 & 1) == 0 && v53 == v52) {
                v62 = a1 + v51 * 160;
                v63 = a1 + v52 * 160;
                *(uint32_u *)v63 = *(uint32_u *)v62;
                v64 = *(v256_u *)(v62 + 32);
                v65 = *(v256_u *)(v62 + 64);
                v66 = *(v256_u *)(v62 + 116);
                *(v256_u *)(v63 + 96) = *(v256_u *)(v62 + 96);
                *(v256_u *)(v63 + 32) = v64;
                *(v256_u *)(v63 + 64) = v65;
                *(v256_u *)(v63 + 116) = v66;
                v53 = v51;
            }
            if (v53 < 1) goto continue_b50;
            for (;;) {
                v67 = v53 - 1;
                v68 = v67 >> 1;
                v69 = a1 + v68 * 160;
                v70 = *(uint32_u *)v69;
                if (v70 >= v42) break;
                v71 = a1 + v53 * 160;
                *(uint32_u *)v71 = v70;
                v72 = *(v256_u *)(v69 + 32);
                v73 = *(v256_u *)(v69 + 64);
                v74 = *(v256_u *)(v69 + 116);
                *(v256_u *)(v71 + 96) = *(v256_u *)(v69 + 96);
                *(v256_u *)(v71 + 32) = v72;
                *(v256_u *)(v71 + 64) = v73;
                *(v256_u *)(v71 + 116) = v74;
                if (v67 <= 1) {
                    v53 = 0;
                    break;
                }
                v53 = v68;
            }
        continue_b50:
            v75 = a1 + v53 * 160;
            *(uint32_u *)v75 = v42;
            v76 = *(v256_u *)&local_c0[8];
            v77 = *(v256_u *)&local_c0[40];
            v78 = *(v256_u *)&local_c0[92];
            *(v256_u *)(v75 + 96) = *(v256_u *)&local_c0[72];
            *(v256_u *)(v75 + 32) = v76;
            *(v256_u *)(v75 + 64) = v77;
            *(v256_u *)(v75 + 116) = v78;
            if (v49 <= 160) {
                return;
            }
            a2 = v41;
        }
    }
L_b1:
    if (__builtin_expect(!!(a1 == a2), 1)) {
        return;
    }
    v79 = a1 + 160;
    if (v79 == a2) {
        return;
    }
    v80 = a1;
    v81 = 160;
    do {
        v82 = *(uint32_u *)(v80 + 160);
        *(v256_u *)&local_c0[92] = *(v256_u *)(v80 + 276);
        *(v256_u *)&local_c0[72] = *(v256_u *)(v80 + 256);
        *(v256_u *)&local_c0[40] = *(v256_u *)(v80 + 224);
        *(v256_u *)&local_c0[8] = *(v256_u *)(v80 + 192);
        if (v82 >= *(uint32_u *)a1) {
            v83 = *(uint32_u *)(v79 - 160);
            v84 = v79;
            for (;;) {
                if (v82 >= v83) break;
                *(uint32_u *)v84 = v83;
                *(v256_u *)(v84 + 32) = *(v256_u *)(v84 - 128);
                *(v256_u *)(v84 + 64) = *(v256_u *)(v84 - 96);
                *(v256_u *)(v84 + 96) = *(v256_u *)(v84 - 64);
                *(v256_u *)(v84 + 116) = *(v256_u *)(v84 - 44);
                v83 = *(uint32_u *)(v84 - 320);
                v84 = v84 - 160;
            }
        } else {
            v85 = v81;
            do {
                v86 = a1 + v85;
                *(uint32_u *)v86 = *(uint32_u *)(v86 - 160);
                *(v256_u *)(v86 + 32) = *(v256_u *)(v86 - 128);
                *(v256_u *)(v86 + 64) = *(v256_u *)(v86 - 96);
                *(v256_u *)(v86 + 96) = *(v256_u *)(v86 - 64);
                *(v256_u *)(v86 + 116) = *(v256_u *)(v86 - 44);
                v85 = v85 - 160;
            } while (v85 != 0);
            v84 = a1;
        }
        *(uint32_u *)v84 = v82;
        v87 = *(v256_u *)&local_c0[8];
        v88 = *(v256_u *)&local_c0[40];
        v89 = *(v256_u *)&local_c0[92];
        *(v256_u *)(v84 + 96) = *(v256_u *)&local_c0[72];
        *(v256_u *)(v84 + 32) = v87;
        *(v256_u *)(v84 + 64) = v88;
        *(v256_u *)(v84 + 116) = v89;
        v90 = v79 + 160;
        v80 = v79;
        v79 = v90;
        v81 = v81 + 160;
    } while (v79 != a2);
    return;
}

void sub_14359f690(struct s_14359f690_0 *a1)
{
    float v1, v2, v3, v4, v5, v7, v8, v9;
    bool v6, v10;
    uint64_t v11;
    uint128_t v12;
    uint8_t v13;

    v1 = a1->f0x4c_f32;
    v2 = a1->f0x78_f32;
    v3 = *(float_u *)&g_14abce278;
    v4 = a1->f0x7c_f32;
    if (!(v2 > v1)) {
        if (!(v1 > v2)) goto L_14359f6d3;
        v5 = f32_fma(-v4, v3, v1);
        v6 = !(v2 > v5);
    } else {
        v5 = f32_fma(v4, v3, v1);
        v6 = !(v5 > v2);
    }
    a1->f0x4c_f32 = v5;
    if (__builtin_expect(!!(!v6), 0)) {
        a1->f0x4c_f32 = v2;
    }
L_14359f6d3:
    v7 = a1->f0x64_f32;
    v8 = a1->f0x80_f32;
    if (!(v8 > v7)) {
        if (!(v7 > v8)) goto L_14359f70c;
        v9 = f32_fma(-v3, v4, v7);
        v10 = !(v8 > v9);
    } else {
        v9 = f32_fma(v3, v4, v7);
        v10 = !(v9 > v8);
    }
    a1->f0x64_f32 = v9;
    if (__builtin_expect(!!(!v10), 0)) {
        a1->f0x64_f32 = v8;
    }
L_14359f70c:
    if (a1->f0x48_8 != 1) {
        v11 = *(uint128_u *)&a1->f0x64_32;
        v12 = (uint128_t)as_u32(as_f32((uint32_t)v11) + as_f32((uint32_t)v11));
        *(uint128_t *)((void *)a1 + 32) = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
        v13 = (uint8_t)(v11 >> 40);
    } else {
        v13 = a1->f0x69_8;
    }
    if ((v13 & 1) == 0) {
        a1->f0x70_f32 = a1->f0x70_f32 - v3;
    }
    return;
}

void sub_14359f750(struct s_14359f750_0 *a1, void *a2, void *a3)
{
    void *v1, *v3, *v7, *v9, *v11, *v13, *v14, *v16, *v18, *v19, *v23, *v24, *v26, *v28, *v30, *v31, *v33,
        *v35, *v36, *v43, *v45, *v47, *v49, *v54, *v58, *v60, *v62, *v64, *v65, *v67, *v69, *v70, *v74,
        *v76, *v78, *v80, *v81, *v83, *v85, *v86, *v93, *v95, *v97, *v99, *v104, *v107, *v109, *v111,
        *v113, *v114, *v116, *v118, *v119, *v124, *v126, *v128, *v130, *v131, *v133, *v135, *v136, *v143,
        *v145, *v147, *v149, *v151, *v153, *v156, *v158, *v160, *v162, *v163, *v165, *v167, *v168, *v172,
        *v174, *v176, *v178, *v179, *v181, *v183, *v184, *v191, *v193, *v195, *v197, *v202, *v204, *v206,
        *v208, *v209, *v211, *v213, *v214, *v218, *v220, *v222, *v224, *v225, *v227, *v229, *v230, *v237,
        *v239, *v241, *v243, *v245, *v246, *v247, *v248, *v251, *v253, *v254, *v256, *v258, *v260, *v262,
        *v263, *v266, *v269, *v270, *v272, *v273, *v275, *v277, *v279, *v281, *v282, *v287, *v289, *v291,
        *v293, *v294, *v296, *v298, *v299, *v302, *v304, *v306, *v308, *v309, *v311, *v313, *v314, *v317,
        *v319, *v320, *v322, *v324, *v325, *v327, *v329, *v330, *v333, *v334, *v336, *v337, *v339, *v341,
        *v342, *v344, *v346, *v347, *v350, *v352, *v353, *v355, *v357, *v359, *v361, *v362;
    uint64_t v2, v52, v53, v56, v102, v103, v123;
    uint32_t v4, v5, v6, v22, v39, v51, v55, v57, v73, v89, v101, v105, v106, v122, v139, v152, v154,
        v155, v171, v187, v199, v200, v201, v217, v233, v249, v250, v252, v267, v268, v271, v285, v286,
        v318, v335, v351;
    v256_t v8, v10, v12, v15, v17, v20, v21, v25, v27, v29, v32, v34, v37, v38, v40, v41, v42, v44, v46,
        v48, v50, v59, v61, v63, v66, v68, v71, v72, v75, v77, v79, v82, v84, v87, v88, v90, v91, v92,
        v94, v96, v98, v100, v108, v110, v112, v115, v117, v120, v121, v125, v127, v129, v132, v134, v137,
        v138, v140, v141, v142, v144, v146, v148, v150, v157, v159, v161, v164, v166, v169, v170, v173,
        v175, v177, v180, v182, v185, v186, v188, v189, v190, v192, v194, v196, v198, v203, v205, v207,
        v210, v212, v215, v216, v219, v221, v223, v226, v228, v231, v232, v234, v235, v236, v238, v240,
        v242, v244, v255, v257, v259, v261, v264, v265, v274, v276, v278, v280, v283, v284, v288, v290,
        v292, v295, v297, v300, v301, v303, v305, v307, v310, v312, v315, v316, v321, v323, v326, v328,
        v331, v332, v338, v340, v343, v345, v348, v349, v354, v356, v358, v360, v363, v364;
    uint8_t local_68[52];

    v1 = a3 - 160;
    v2 = (uint64_t)v1 - (uint64_t)a2;
    v3 = a2 + ((((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 5) * -3689348814741910323) >> 1) * 160;
    if ((int64_t)v2 < 6401) {
        v4 = *(uint32_u *)v3;
        v5 = *(uint32_u *)a2;
        if (v4 >= v5) {
            v6 = v4;
        } else {
            v7 = v3 + 32;
            v8 = *(v256_u *)v7;
            v9 = v3 + 64;
            v10 = *(v256_u *)v9;
            v11 = v3 + 96;
            v12 = *(v256_u *)v11;
            v13 = v3 + 116;
            *(v256_u *)&local_68[20] = *(v256_u *)v13;
            *(v256_u *)local_68 = v12;
            *(uint32_u *)v3 = v5;
            v14 = a2 + 32;
            v15 = *(v256_u *)v14;
            v16 = a2 + 64;
            v17 = *(v256_u *)v16;
            v18 = a2 + 96;
            v19 = a2 + 116;
            v20 = *(v256_u *)v19;
            *(v256_u *)v11 = *(v256_u *)v18;
            *(v256_u *)v7 = v15;
            *(v256_u *)v9 = v17;
            *(v256_u *)v13 = v20;
            *(uint32_u *)a2 = v4;
            v21 = *(v256_u *)local_68;
            *(v256_u *)v19 = *(v256_u *)&local_68[20];
            *(v256_u *)v18 = v21;
            *(v256_u *)v16 = v10;
            *(v256_u *)v14 = v8;
            v6 = *(uint32_u *)v3;
        }
        v22 = *(uint32_u *)v1;
        if (v22 >= v6) {
            v23 = v3;
        } else {
            v24 = a3 - 128;
            v25 = *(v256_u *)v24;
            v26 = a3 - 96;
            v27 = *(v256_u *)v26;
            v28 = a3 - 64;
            v29 = *(v256_u *)v28;
            v30 = a3 - 44;
            *(v256_u *)&local_68[20] = *(v256_u *)v30;
            *(v256_u *)local_68 = v29;
            *(uint32_u *)v1 = v6;
            v31 = v3 + 32;
            v32 = *(v256_u *)v31;
            v33 = v3 + 64;
            v34 = *(v256_u *)v33;
            v35 = v3 + 96;
            v36 = v3 + 116;
            v37 = *(v256_u *)v36;
            *(v256_u *)v28 = *(v256_u *)v35;
            *(v256_u *)v24 = v32;
            *(v256_u *)v26 = v34;
            *(v256_u *)v30 = v37;
            *(uint32_u *)v3 = v22;
            v38 = *(v256_u *)local_68;
            *(v256_u *)v35 = v38;
            *(v256_u *)v36 = *(v256_u *)&local_68[20];
            *(v256_u *)v33 = v27;
            *(v256_u *)v31 = v25;
            v39 = *(uint32_u *)a2;
            if (v22 >= v39) {
                v23 = v3;
            } else {
                v40 = *(v256_u *)v31;
                v41 = *(v256_u *)v33;
                v42 = *(v256_u *)v35;
                *(v256_u *)&local_68[20] = *(v256_u *)v36;
                *(v256_u *)local_68 = v42;
                *(uint32_u *)v3 = v39;
                v43 = a2 + 32;
                v44 = *(v256_u *)v43;
                v45 = a2 + 64;
                v46 = *(v256_u *)v45;
                v47 = a2 + 96;
                v48 = *(v256_u *)v47;
                v49 = a2 + 116;
                *(v256_u *)v36 = *(v256_u *)v49;
                *(v256_u *)v35 = v48;
                *(v256_u *)v33 = v46;
                *(v256_u *)v31 = v44;
                *(uint32_u *)a2 = v22;
                v50 = *(v256_u *)&local_68[20];
                *(v256_u *)v47 = *(v256_u *)local_68;
                *(v256_u *)v43 = v40;
                *(v256_u *)v45 = v41;
                *(v256_u *)v49 = v50;
                v23 = v3;
            }
        }
    } else {
        v51 = *(uint32_u *)a2;
        v52 = ((v2 >> 5) * 0xcccccccccccccccd + 1) >> 3;
        v53 = v52 * 160;
        v54 = a2 + v53;
        v55 = *(uint32_u *)v54;
        v56 = v52 * 320 + (uint64_t)a2;
        if (v55 >= v51) {
            v57 = v55;
        } else {
            v58 = v54 + 32;
            v59 = *(v256_u *)v58;
            v60 = v54 + 64;
            v61 = *(v256_u *)v60;
            v62 = v54 + 96;
            v63 = *(v256_u *)v62;
            v64 = v54 + 116;
            *(v256_u *)&local_68[20] = *(v256_u *)v64;
            *(v256_u *)local_68 = v63;
            *(uint32_u *)v54 = v51;
            v65 = a2 + 32;
            v66 = *(v256_u *)v65;
            v67 = a2 + 64;
            v68 = *(v256_u *)v67;
            v69 = a2 + 96;
            v70 = a2 + 116;
            v71 = *(v256_u *)v70;
            *(v256_u *)v62 = *(v256_u *)v69;
            *(v256_u *)v58 = v66;
            *(v256_u *)v60 = v68;
            *(v256_u *)v64 = v71;
            *(uint32_u *)a2 = v55;
            v72 = *(v256_u *)local_68;
            *(v256_u *)v70 = *(v256_u *)&local_68[20];
            *(v256_u *)v69 = v72;
            *(v256_u *)v67 = v61;
            *(v256_u *)v65 = v59;
            v57 = *(uint32_u *)v54;
        }
        v73 = *(uint32_u *)v56;
        if (v73 < v57) {
            v74 = (void *)(v56 + 32);
            v75 = *(v256_u *)v74;
            v76 = (void *)(v56 + 64);
            v77 = *(v256_u *)v76;
            v78 = (void *)(v56 + 96);
            v79 = *(v256_u *)v78;
            v80 = (void *)(v56 + 116);
            *(v256_u *)&local_68[20] = *(v256_u *)v80;
            *(v256_u *)local_68 = v79;
            *(uint32_u *)v56 = v57;
            v81 = v54 + 32;
            v82 = *(v256_u *)v81;
            v83 = v54 + 64;
            v84 = *(v256_u *)v83;
            v85 = v54 + 96;
            v86 = v54 + 116;
            v87 = *(v256_u *)v86;
            *(v256_u *)v78 = *(v256_u *)v85;
            *(v256_u *)v74 = v82;
            *(v256_u *)v76 = v84;
            *(v256_u *)v80 = v87;
            *(uint32_u *)v54 = v73;
            v88 = *(v256_u *)local_68;
            *(v256_u *)v85 = v88;
            *(v256_u *)v86 = *(v256_u *)&local_68[20];
            *(v256_u *)v83 = v77;
            *(v256_u *)v81 = v75;
            v89 = *(uint32_u *)a2;
            if (v73 < v89) {
                v90 = *(v256_u *)v81;
                v91 = *(v256_u *)v83;
                v92 = *(v256_u *)v85;
                *(v256_u *)&local_68[20] = *(v256_u *)v86;
                *(v256_u *)local_68 = v92;
                *(uint32_u *)v54 = v89;
                v93 = a2 + 32;
                v94 = *(v256_u *)v93;
                v95 = a2 + 64;
                v96 = *(v256_u *)v95;
                v97 = a2 + 96;
                v98 = *(v256_u *)v97;
                v99 = a2 + 116;
                *(v256_u *)v86 = *(v256_u *)v99;
                *(v256_u *)v85 = v98;
                *(v256_u *)v83 = v96;
                *(v256_u *)v81 = v94;
                *(uint32_u *)a2 = v73;
                v100 = *(v256_u *)&local_68[20];
                *(v256_u *)v97 = *(v256_u *)local_68;
                *(v256_u *)v93 = v90;
                *(v256_u *)v95 = v91;
                *(v256_u *)v99 = v100;
            }
        }
        v101 = *(uint32_u *)v3;
        v102 = v53 + (uint64_t)v3;
        v103 = ((-v52 << 2) - v52) << 5;
        v104 = v3 + v103;
        v105 = *(uint32_u *)v104;
        if (v101 >= v105) {
            v106 = v101;
        } else {
            v107 = v3 + 32;
            v108 = *(v256_u *)v107;
            v109 = v3 + 64;
            v110 = *(v256_u *)v109;
            v111 = v3 + 96;
            v112 = *(v256_u *)v111;
            v113 = v3 + 116;
            *(v256_u *)&local_68[20] = *(v256_u *)v113;
            *(v256_u *)local_68 = v112;
            *(uint32_u *)v3 = v105;
            v114 = v104 + 32;
            v115 = *(v256_u *)v114;
            v116 = v104 + 64;
            v117 = *(v256_u *)v116;
            v118 = v104 + 96;
            v119 = v104 + 116;
            v120 = *(v256_u *)v119;
            *(v256_u *)v111 = *(v256_u *)v118;
            *(v256_u *)v107 = v115;
            *(v256_u *)v109 = v117;
            *(v256_u *)v113 = v120;
            *(uint32_u *)v104 = v101;
            v121 = *(v256_u *)local_68;
            *(v256_u *)v119 = *(v256_u *)&local_68[20];
            *(v256_u *)v118 = v121;
            *(v256_u *)v116 = v110;
            *(v256_u *)v114 = v108;
            v106 = *(uint32_u *)v3;
        }
        v122 = *(uint32_u *)v102;
        v123 = v52 << 1;
        if (v122 < v106) {
            v124 = (void *)(v102 + 32);
            v125 = *(v256_u *)v124;
            v126 = (void *)(v102 + 64);
            v127 = *(v256_u *)v126;
            v128 = (void *)(v102 + 96);
            v129 = *(v256_u *)v128;
            v130 = (void *)(v102 + 116);
            *(v256_u *)&local_68[20] = *(v256_u *)v130;
            *(v256_u *)local_68 = v129;
            *(uint32_u *)v102 = v106;
            v131 = v3 + 32;
            v132 = *(v256_u *)v131;
            v133 = v3 + 64;
            v134 = *(v256_u *)v133;
            v135 = v3 + 96;
            v136 = v3 + 116;
            v137 = *(v256_u *)v136;
            *(v256_u *)v124 = v132;
            *(v256_u *)v128 = *(v256_u *)v135;
            *(v256_u *)v126 = v134;
            *(v256_u *)v130 = v137;
            *(uint32_u *)v3 = v122;
            v138 = *(v256_u *)local_68;
            *(v256_u *)v136 = *(v256_u *)&local_68[20];
            *(v256_u *)v135 = v138;
            *(v256_u *)v133 = v127;
            *(v256_u *)v131 = v125;
            v139 = *(uint32_u *)v104;
            if (v122 < v139) {
                v140 = *(v256_u *)v131;
                v141 = *(v256_u *)v133;
                v142 = *(v256_u *)v135;
                *(v256_u *)local_68 = v142;
                *(v256_u *)&local_68[20] = *(v256_u *)v136;
                *(uint32_u *)v3 = v139;
                v143 = v104 + 32;
                v144 = *(v256_u *)v143;
                v145 = v104 + 64;
                v146 = *(v256_u *)v145;
                v147 = v104 + 96;
                v148 = *(v256_u *)v147;
                v149 = v104 + 116;
                *(v256_u *)v136 = *(v256_u *)v149;
                *(v256_u *)v135 = v148;
                *(v256_u *)v133 = v146;
                *(v256_u *)v131 = v144;
                *(uint32_u *)v104 = v122;
                v150 = *(v256_u *)&local_68[20];
                *(v256_u *)v147 = *(v256_u *)local_68;
                *(v256_u *)v143 = v140;
                *(v256_u *)v145 = v141;
                *(v256_u *)v149 = v150;
            }
        }
        v151 = v1 + v103;
        v152 = *(uint32_u *)v151;
        v153 = v1 + (((-v123 << 2) - v123) << 5);
        v154 = *(uint32_u *)v153;
        if (v152 >= v154) {
            v155 = v152;
        } else {
            v156 = v151 + 32;
            v157 = *(v256_u *)v156;
            v158 = v151 + 64;
            v159 = *(v256_u *)v158;
            v160 = v151 + 96;
            v161 = *(v256_u *)v160;
            v162 = v151 + 116;
            *(v256_u *)&local_68[20] = *(v256_u *)v162;
            *(v256_u *)local_68 = v161;
            *(uint32_u *)v151 = v154;
            v163 = v153 + 32;
            v164 = *(v256_u *)v163;
            v165 = v153 + 64;
            v166 = *(v256_u *)v165;
            v167 = v153 + 96;
            v168 = v153 + 116;
            v169 = *(v256_u *)v168;
            *(v256_u *)v160 = *(v256_u *)v167;
            *(v256_u *)v156 = v164;
            *(v256_u *)v158 = v166;
            *(v256_u *)v162 = v169;
            *(uint32_u *)v153 = v152;
            v170 = *(v256_u *)local_68;
            *(v256_u *)v168 = *(v256_u *)&local_68[20];
            *(v256_u *)v167 = v170;
            *(v256_u *)v165 = v159;
            *(v256_u *)v163 = v157;
            v155 = *(uint32_u *)v151;
        }
        v171 = *(uint32_u *)v1;
        if (v171 < v155) {
            v172 = a3 - 128;
            v173 = *(v256_u *)v172;
            v174 = a3 - 96;
            v175 = *(v256_u *)v174;
            v176 = a3 - 64;
            v177 = *(v256_u *)v176;
            v178 = a3 - 44;
            *(v256_u *)local_68 = v177;
            *(v256_u *)&local_68[20] = *(v256_u *)v178;
            *(uint32_u *)v1 = v155;
            v179 = v151 + 32;
            v180 = *(v256_u *)v179;
            v181 = v151 + 64;
            v182 = *(v256_u *)v181;
            v183 = v151 + 96;
            v184 = v151 + 116;
            v185 = *(v256_u *)v184;
            *(v256_u *)v172 = v180;
            *(v256_u *)v176 = *(v256_u *)v183;
            *(v256_u *)v174 = v182;
            *(v256_u *)v178 = v185;
            *(uint32_u *)v151 = v171;
            v186 = *(v256_u *)local_68;
            *(v256_u *)v184 = *(v256_u *)&local_68[20];
            *(v256_u *)v183 = v186;
            *(v256_u *)v181 = v175;
            *(v256_u *)v179 = v173;
            v187 = *(uint32_u *)v153;
            if (v171 < v187) {
                v188 = *(v256_u *)v179;
                v189 = *(v256_u *)v181;
                v190 = *(v256_u *)v183;
                *(v256_u *)&local_68[20] = *(v256_u *)v184;
                *(v256_u *)local_68 = v190;
                *(uint32_u *)v151 = v187;
                v191 = v153 + 32;
                v192 = *(v256_u *)v191;
                v193 = v153 + 64;
                v194 = *(v256_u *)v193;
                v195 = v153 + 96;
                v196 = *(v256_u *)v195;
                v197 = v153 + 116;
                *(v256_u *)v184 = *(v256_u *)v197;
                *(v256_u *)v183 = v196;
                *(v256_u *)v181 = v194;
                *(v256_u *)v179 = v192;
                *(uint32_u *)v153 = v171;
                v198 = *(v256_u *)&local_68[20];
                *(v256_u *)v195 = *(v256_u *)local_68;
                *(v256_u *)v191 = v188;
                *(v256_u *)v193 = v189;
                *(v256_u *)v197 = v198;
            }
        }
        v199 = *(uint32_u *)v3;
        v200 = *(uint32_u *)v54;
        if (v199 >= v200) {
            v201 = v199;
        } else {
            v202 = v3 + 32;
            v203 = *(v256_u *)v202;
            v204 = v3 + 64;
            v205 = *(v256_u *)v204;
            v206 = v3 + 96;
            v207 = *(v256_u *)v206;
            v208 = v3 + 116;
            *(v256_u *)&local_68[20] = *(v256_u *)v208;
            *(v256_u *)local_68 = v207;
            *(uint32_u *)v3 = v200;
            v209 = v54 + 32;
            v210 = *(v256_u *)v209;
            v211 = v54 + 64;
            v212 = *(v256_u *)v211;
            v213 = v54 + 96;
            v214 = v54 + 116;
            v215 = *(v256_u *)v214;
            *(v256_u *)v206 = *(v256_u *)v213;
            *(v256_u *)v202 = v210;
            *(v256_u *)v204 = v212;
            *(v256_u *)v208 = v215;
            *(uint32_u *)v54 = v199;
            v216 = *(v256_u *)local_68;
            *(v256_u *)v214 = *(v256_u *)&local_68[20];
            *(v256_u *)v213 = v216;
            *(v256_u *)v211 = v205;
            *(v256_u *)v209 = v203;
            v201 = *(uint32_u *)v3;
        }
        v217 = *(uint32_u *)v151;
        if (v217 >= v201) {
            v23 = v3;
        } else {
            v218 = v151 + 32;
            v219 = *(v256_u *)v218;
            v220 = v151 + 64;
            v221 = *(v256_u *)v220;
            v222 = v151 + 96;
            v223 = *(v256_u *)v222;
            v224 = v151 + 116;
            *(v256_u *)&local_68[20] = *(v256_u *)v224;
            *(v256_u *)local_68 = v223;
            *(uint32_u *)v151 = v201;
            v225 = v3 + 32;
            v226 = *(v256_u *)v225;
            v227 = v3 + 64;
            v228 = *(v256_u *)v227;
            v229 = v3 + 96;
            v230 = v3 + 116;
            v231 = *(v256_u *)v230;
            *(v256_u *)v222 = *(v256_u *)v229;
            *(v256_u *)v218 = v226;
            *(v256_u *)v220 = v228;
            *(v256_u *)v224 = v231;
            *(uint32_u *)v3 = v217;
            v232 = *(v256_u *)local_68;
            *(v256_u *)v230 = *(v256_u *)&local_68[20];
            *(v256_u *)v229 = v232;
            *(v256_u *)v227 = v221;
            *(v256_u *)v225 = v219;
            v233 = *(uint32_u *)v54;
            if (v217 >= v233) {
                v23 = v3;
            } else {
                v234 = *(v256_u *)v225;
                v235 = *(v256_u *)v227;
                v236 = *(v256_u *)v229;
                *(v256_u *)&local_68[20] = *(v256_u *)v230;
                *(v256_u *)local_68 = v236;
                *(uint32_u *)v3 = v233;
                v237 = v54 + 32;
                v238 = *(v256_u *)v237;
                v239 = v54 + 64;
                v240 = *(v256_u *)v239;
                v241 = v54 + 96;
                v242 = *(v256_u *)v241;
                v243 = v54 + 116;
                *(v256_u *)v230 = *(v256_u *)v243;
                *(v256_u *)v229 = v242;
                *(v256_u *)v227 = v240;
                *(v256_u *)v225 = v238;
                *(uint32_u *)v54 = v217;
                v244 = *(v256_u *)&local_68[20];
                *(v256_u *)v241 = *(v256_u *)local_68;
                *(v256_u *)v237 = v234;
                *(v256_u *)v239 = v235;
                *(v256_u *)v243 = v244;
                v23 = v3;
            }
        }
    }
    while ((uint64_t)v23 > (uint64_t)a2) {
        v245 = v23 - 160;
        if (*(uint32_u *)v23 != *(uint32_u *)v245) break;
        v23 = v245;
    }
    v246 = v3 + 160;
    while ((uint64_t)v246 < (uint64_t)a3) {
        if (*(uint32_u *)v23 != *(uint32_u *)v246) break;
        v246 = v246 + 160;
    }
    v247 = v246;
    v248 = v23;
    for (;;) {
        if ((uint64_t)v246 < (uint64_t)a3) {
            v249 = *(uint32_u *)v23;
            v250 = *(uint32_u *)v246;
            if (v249 >= v250) {
                if (v249 > v250) goto L_1435a0245;
                if (v246 != v247) {
                    v251 = v247 + 116;
                    v252 = *(uint32_u *)v247;
                    *(v256_u *)&local_68[20] = *(v256_u *)v251;
                    v253 = v247 + 96;
                    *(v256_u *)local_68 = *(v256_u *)v253;
                    v254 = v247 + 64;
                    v255 = *(v256_u *)v254;
                    v256 = v247 + 32;
                    v257 = *(v256_u *)v256;
                    *(uint32_u *)v247 = *(uint32_u *)v246;
                    v258 = v246 + 32;
                    v259 = *(v256_u *)v258;
                    v260 = v246 + 64;
                    v261 = *(v256_u *)v260;
                    v262 = v246 + 96;
                    v263 = v246 + 116;
                    v264 = *(v256_u *)v263;
                    *(v256_u *)v253 = *(v256_u *)v262;
                    *(v256_u *)v254 = v261;
                    *(v256_u *)v251 = v264;
                    *(v256_u *)v256 = v259;
                    *(uint32_u *)v246 = v252;
                    v265 = *(v256_u *)&local_68[20];
                    *(v256_u *)v262 = *(v256_u *)local_68;
                    *(v256_u *)v258 = v257;
                    *(v256_u *)v260 = v255;
                    *(v256_u *)v263 = v265;
                }
                v247 = v247 + 160;
            }
            v246 = v246 + 160;
            continue;
        }
    L_1435a0245:
        if ((uint64_t)v248 <= (uint64_t)a2) {
            v266 = v248;
        } else {
            do {
                v266 = v248 - 160;
                v267 = *(uint32_u *)v266;
                v268 = *(uint32_u *)v23;
                if (v267 >= v268) {
                    if (v267 > v268) {
                        v266 = v248;
                        goto L_b50;
                    }
                    v269 = v23 - 160;
                    if (v248 == v23) {
                        v23 = v269;
                    } else {
                        v270 = v23 - 44;
                        v271 = *(uint32_u *)v269;
                        *(v256_u *)&local_68[20] = *(v256_u *)v270;
                        v272 = v23 - 64;
                        *(v256_u *)local_68 = *(v256_u *)v272;
                        v273 = v23 - 96;
                        v274 = *(v256_u *)v273;
                        v275 = v23 - 128;
                        v276 = *(v256_u *)v275;
                        *(uint32_u *)v269 = *(uint32_u *)v266;
                        v277 = v248 - 128;
                        v278 = *(v256_u *)v277;
                        v279 = v248 - 96;
                        v280 = *(v256_u *)v279;
                        v281 = v248 - 64;
                        v282 = v248 - 44;
                        v283 = *(v256_u *)v282;
                        *(v256_u *)v272 = *(v256_u *)v281;
                        *(v256_u *)v273 = v280;
                        *(v256_u *)v270 = v283;
                        *(v256_u *)v275 = v278;
                        *(uint32_u *)v266 = v271;
                        v284 = *(v256_u *)&local_68[20];
                        *(v256_u *)v281 = *(v256_u *)local_68;
                        *(v256_u *)v277 = v276;
                        *(v256_u *)v279 = v274;
                        *(v256_u *)v282 = v284;
                        v23 = v269;
                    }
                }
                v248 = v266;
            } while ((uint64_t)v248 > (uint64_t)a2);
        }
    L_b50:
        if (v246 == a3 && v266 == a2) {
            a1->f0x0_64 = (uint64_t)v23;
            a1->f0x8_64 = (uint64_t)v247;
            return;
        }
        if (v266 == a2) {
            v285 = *(uint32_u *)v23;
            if (v247 == v246) {
                v286 = v285;
            } else {
                v287 = v23 + 32;
                v288 = *(v256_u *)v287;
                v289 = v23 + 64;
                v290 = *(v256_u *)v289;
                v291 = v23 + 96;
                v292 = *(v256_u *)v291;
                v293 = v23 + 116;
                *(v256_u *)&local_68[20] = *(v256_u *)v293;
                *(v256_u *)local_68 = v292;
                *(uint32_u *)v23 = *(uint32_u *)v247;
                v294 = v247 + 32;
                v295 = *(v256_u *)v294;
                v296 = v247 + 64;
                v297 = *(v256_u *)v296;
                v298 = v247 + 96;
                v299 = v247 + 116;
                v300 = *(v256_u *)v299;
                *(v256_u *)v291 = *(v256_u *)v298;
                *(v256_u *)v289 = v297;
                *(v256_u *)v293 = v300;
                *(v256_u *)v287 = v295;
                *(uint32_u *)v247 = v285;
                v301 = *(v256_u *)local_68;
                *(v256_u *)v299 = *(v256_u *)&local_68[20];
                *(v256_u *)v296 = v290;
                *(v256_u *)v298 = v301;
                *(v256_u *)v294 = v288;
                v286 = *(uint32_u *)v23;
            }
            v302 = v23 + 32;
            v303 = *(v256_u *)v302;
            v304 = v23 + 64;
            v305 = *(v256_u *)v304;
            v306 = v23 + 96;
            v307 = *(v256_u *)v306;
            v308 = v23 + 116;
            *(v256_u *)&local_68[20] = *(v256_u *)v308;
            *(v256_u *)local_68 = v307;
            *(uint32_u *)v23 = *(uint32_u *)v246;
            v309 = v246 + 32;
            v310 = *(v256_u *)v309;
            v311 = v246 + 64;
            v312 = *(v256_u *)v311;
            v313 = v246 + 96;
            v314 = v246 + 116;
            v315 = *(v256_u *)v314;
            *(v256_u *)v306 = *(v256_u *)v313;
            *(v256_u *)v304 = v312;
            *(v256_u *)v308 = v315;
            *(v256_u *)v302 = v310;
            *(uint32_u *)v246 = v286;
            v316 = *(v256_u *)local_68;
            *(v256_u *)v314 = *(v256_u *)&local_68[20];
            *(v256_u *)v311 = v305;
            *(v256_u *)v313 = v316;
            *(v256_u *)v309 = v303;
            v246 = v246 + 160;
            v23 = v23 + 160;
            v247 = v247 + 160;
            v248 = a2;
        } else {
            v248 = v266 - 160;
            if (v246 == a3) {
                if (v266 != v23) {
                    v317 = v266 - 44;
                    v318 = *(uint32_u *)v248;
                    *(v256_u *)&local_68[20] = *(v256_u *)v317;
                    v319 = v266 - 64;
                    *(v256_u *)local_68 = *(v256_u *)v319;
                    v320 = v266 - 96;
                    v321 = *(v256_u *)v320;
                    v322 = v266 - 128;
                    v323 = *(v256_u *)v322;
                    v324 = v23 - 160;
                    *(uint32_u *)v248 = *(uint32_u *)v324;
                    v325 = v23 - 128;
                    v326 = *(v256_u *)v325;
                    v327 = v23 - 96;
                    v328 = *(v256_u *)v327;
                    v329 = v23 - 64;
                    v330 = v23 - 44;
                    v331 = *(v256_u *)v330;
                    *(v256_u *)v319 = *(v256_u *)v329;
                    *(v256_u *)v320 = v328;
                    *(v256_u *)v317 = v331;
                    *(v256_u *)v322 = v326;
                    *(uint32_u *)v324 = v318;
                    v332 = *(v256_u *)&local_68[20];
                    *(v256_u *)v329 = *(v256_u *)local_68;
                    *(v256_u *)v325 = v323;
                    *(v256_u *)v327 = v321;
                    *(v256_u *)v330 = v332;
                }
                v333 = v23 - 44;
                v334 = v23 - 160;
                v335 = *(uint32_u *)v334;
                *(v256_u *)&local_68[20] = *(v256_u *)v333;
                v336 = v23 - 64;
                *(v256_u *)local_68 = *(v256_u *)v336;
                v337 = v23 - 96;
                v338 = *(v256_u *)v337;
                v339 = v23 - 128;
                v340 = *(v256_u *)v339;
                v341 = v247 - 160;
                *(uint32_u *)v334 = *(uint32_u *)v341;
                v342 = v247 - 128;
                v343 = *(v256_u *)v342;
                v344 = v247 - 96;
                v345 = *(v256_u *)v344;
                v346 = v247 - 64;
                v347 = v247 - 44;
                v348 = *(v256_u *)v347;
                *(v256_u *)v336 = *(v256_u *)v346;
                *(v256_u *)v337 = v345;
                *(v256_u *)v333 = v348;
                *(v256_u *)v339 = v343;
                *(uint32_u *)v341 = v335;
                v349 = *(v256_u *)&local_68[20];
                *(v256_u *)v346 = *(v256_u *)local_68;
                *(v256_u *)v342 = v340;
                *(v256_u *)v344 = v338;
                *(v256_u *)v347 = v349;
                v23 = v334;
                v247 = v341;
            } else {
                v350 = v246 + 116;
                v351 = *(uint32_u *)v246;
                *(v256_u *)&local_68[20] = *(v256_u *)v350;
                v352 = v246 + 96;
                *(v256_u *)local_68 = *(v256_u *)v352;
                v353 = v246 + 64;
                v354 = *(v256_u *)v353;
                v355 = v246 + 32;
                v356 = *(v256_u *)v355;
                *(uint32_u *)v246 = *(uint32_u *)v248;
                v357 = v266 - 128;
                v358 = *(v256_u *)v357;
                v359 = v266 - 96;
                v360 = *(v256_u *)v359;
                v361 = v266 - 64;
                v362 = v266 - 44;
                v363 = *(v256_u *)v362;
                *(v256_u *)v352 = *(v256_u *)v361;
                *(v256_u *)v353 = v360;
                *(v256_u *)v350 = v363;
                *(v256_u *)v355 = v358;
                *(uint32_u *)v248 = v351;
                v364 = *(v256_u *)&local_68[20];
                *(v256_u *)v361 = *(v256_u *)local_68;
                *(v256_u *)v357 = v356;
                *(v256_u *)v359 = v354;
                *(v256_u *)v362 = v364;
                v246 = v246 + 160;
            }
        }
    }
}

int8_t sub_1435a06c0(uint64_t a1, struct s_1435a06c0_1 *a2)
{
    struct s_1435a06c0_32 *v1;
    struct s_1435a06c0_33 *v2;
    uint128_t v3, v7, v12, v13, v14, v17, v18;
    uint32_t v4, v6, v16, v19, v20;
    uint64_t v5, v9, v10, v21;
    bool v8;
    float v11;
    uint8_t v15;
    uint128_t local_78;

    v1 = (struct s_1435a06c0_32 *)a2->f0x18_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1435a06c0_33 *)sub_144f93d60(a2->f0x24_32, a2->f0x28_64, 206);
    if (v2 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_1492b18f4 > 127), 1)) {
        return 1;
    }
    VCALL(v1, 4)(v1, &local_78);
    v3 = local_78;
    v4 = v2->f0x24_32;
    v5 = v2->f0x28_64;
    v6 = v2->f0x20_32;
    v7 = *(uint128_t *)((void *)v2 + 16);
    v8 = v2->f0x30_32 == 1;
    v9 = VCALL(v1, 0)(v1, 0x1180f0b8);
    if (__builtin_expect(!!((uint8_t)v9 == 0), 0)) {
        v10 = VCALL(v1, 0)(v1, 0xc31e8875);
        if ((uint8_t)v10 == 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0x38da06a2)   == 0) {
                return 0;
            }
            v11 = v1->f0x20_f32;
            v12 = (uint128_t)as_u32(v11 + v11);
            v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
            v14 = 0;
            v15 = 0;
            v16 = as_u32(v11);
        } else {
            v17 = *(uint128_t *)((void *)v1 + 48);
            v14 = *(uint128_t *)&v1->f0x20_32;
            v13 = v_fadd32x4(v17, v17);
            v15 = 1;
            v16 = 0x3f800000;
        }
    } else {
        v18 = *(uint128_t *)&v1->f0x20_32;
        v14 = 0;
        v13 = v_fadd32x4(v18, v18);
        v15 = 1;
        v16 = 0x3f800000;
    }
    v19 = *(uint32_u *)&g_1492b18f4;
    v20 = v19 + 1;
    v21 = (uint64_t)v19 * 144;
    *(uint32_u *)&g_1492b18f4 = v20;
    *(ptr_u *)(g_1492b1900 + v21) = (void *)&g_14637adc8;
    *(uint128_t *)(g_1492b1910 + v21) = v3;
    *(uint128_t *)(g_1492b1920 + v21) = v13;
    *(uint128_t *)(g_1492b1930 + v21) = v14;
    *(uint64_u *)(g_1492b1940 + v21) = v5;
    *(uint8_t *)(g_1492b1948 + v21) = v15;
    *(uint8_t *)(g_1492b1949 + v21) = v8;
    *(uint32_u *)(g_1492b194c + v21) = v4;
    *(uint128_t *)(g_1492b1950 + v21) = v7;
    *(uint32_u *)(g_1492b1960 + v21) = v6;
    *(uint32_u *)(g_1492b1964 + v21) = v16;
    *(uint16_u *)(g_1492b1968 + v21) = 0;
    *(uint32_u *)(g_1492b196c + v21) = 0x1ffff;
    *(uint64_u *)(g_1492b1970 + v21) = 0x3c23d70a00000000;
    *(uint32_u *)(g_1492b1978 + v21) = v4;
    *(uint64_u *)(g_1492b197c + v21) = 0x3f8000003f800000;
    return v20 > 127;
}

void sub_1435a08c0(void)
{
    uint64_t v1, v3, v5, v7, v8, v9, v10, v11, v12, v13, v14;
    struct s_1435a08c0_35 *v2, *v6;
    struct s_1435a08c0_37 *v4;
    uint64_t local_30;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = *(ptr_u *)v1;
    if (v2->f0x1237c_8 == 1) {
        v2->f0x1237c_8 = 0;
    }
    v3 = sub_1435a0ab0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    if (v2->f0x12368_32 != 64) {
        v2->f0x12368_32 = 64;
        v2->f0x12520_64 = ((uint32_t)(v2->f0x123e8_32 != 64) << 25) | (v2->f0x12520_64 & 0xfffffffffdffffff);
    }
    v4 = *(ptr_u *)&g_149188b78;
    v5 = *(uint64_u *)&g_149188b58;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    local_30 = v5;
    sub_1452159b0(v2, v5 != 0, &local_30, v4, 0, 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(ptr_u *)v1;
    v7 = *(uint64_u *)(v4->f0x8_64 + 40);
    v8 = sub_14359e9d0();
    if ((uint16_t)v8 != 0) {
        v9 = (uint32_t)(uint16_t)v8 >> 2;
        v10 = (uint64_t)v6 + (v9 << 3) + 64;
        if (*(uint64_u *)v10 != v7) {
            *(uint64_u *)v10 = v7;
            v6->f0x20_64 = v6->f0x20_64 | ((uint64_t)1 << ((uint8_t)v8 & 3));
            sub_144d9dcb0(v6, (uint16_t)v8, 0);
            *(uint16_u *)((void *)v6 + (v9 << 1) + 0x6200) = 0;
        }
    }
    if ((uint32_t)v3 != 0) {
        v11 = (uint32_t)v3;
        v12 = (v11 << 4) + (v11 << 7);
        v13 = 0;
        do {
            sub_1435a0ac0(*(uint64_u *)&g_14876fb08 + v13);
            v13 = v13 + 144;
        } while (v12 != v13);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v14 = *(uint64_u *)v1 + 0x1237c;
    if (*(uint8_t *)v14 == 1) {
        *(uint8_t *)v14 = 0;
    }
    return;
}

int32_t sub_1435a0ab0(void)
{
    return *(uint32_u *)&g_1492aef84;
}

void sub_1435a0ac0(struct s_1435a0ac0_0 *a1)
{
    float v1;
    uint128_t v2;
    struct s_1454793f0_0 *v3;
    uint8_t v4, v9, v10;
    void *v5;
    uint64_t v6, v11, v12, v14, v15, v17, v18;
    struct s_1435a0ac0_35 *v7;
    struct s_1435a0ac0_37 *v8;
    uint16_t v13, v19;
    uint32_t v16;

    v1 = a1->f0x4c_f32;
    if (a1->f0x68_8 == 0) {
        v2 = (uint128_t)as_u32(v1);
    } else {
        v2 = (uint128_t)as_u32(v1 * a1->f0x70_f32 / a1->f0x74_f32);
    }
    if (!(as_f32((uint32_t)v2) > 0.0f)) {
        return;
    }
    sub_1435a0cb0(a1, v2);
    sub_1435a1490(a1);
    v3 = *(ptr_u *)&g_1492acb68;
    v4 = *(uint8_t *)&g_1492acb70;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = (void *)*(uint64_t __seg_gs *)0x58;
    v6 = *(uint64_u *)v5 + 4776;
    sub_1454793f0(v3, *(uint64_u *)v6, v4, 0);
    sub_1435a1600();
    if (*(uint8_t *)(*(uint64_u *)(v5 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = *(ptr_u *)v6;
    v8 = (struct s_1435a0ac0_37 *)v7->f0x12748_64;
    if (v8 == NULL) {
        v7->f0x12748_64 = 0;
        return;
    }
    v9 = v8->f0xa_8;
    if (__builtin_expect(!!((v9 & 0xf) == 0), 1)) {
        v7->f0x12748_64 = 0;
        return;
    }
    if (__builtin_expect(!!((v9 & 1) != 0), 0)) {
        v10 = v7->f0x12750_8;
        if (v7->f0x1236c_8 != v10) {
            v7->f0x1236c_8 = v10;
            v11 = v7->f0x12520_64;
            if (__builtin_expect(!!(v7->f0x123ec_8 == v10), 0)) {
                v12 = v11 & 0xfffffffffff7ffff;
            } else {
                v12 = v11 | 0x80000;
            }
            v7->f0x12520_64 = v12;
        }
    }
    if ((v9 & 2) != 0) {
        v13 = v7->f0x12752_16;
        if (v7->f0x1236e_16 != v13) {
            v7->f0x1236e_16 = v13;
            v14 = v7->f0x12520_64;
            if (__builtin_expect(!!(v7->f0x123ee_16 == v13), 0)) {
                v15 = v14 & 0xffffffffffefffff;
            } else {
                v15 = v14 | 0x100000;
            }
            v7->f0x12520_64 = v15;
        }
    }
    if (__builtin_expect(!!((v9 & 8) != 0), 1)) {
        v16 = v7->f0x12758_32;
        if (v7->f0x12368_32 != v16) {
            v7->f0x12368_32 = v16;
            v17 = v7->f0x12520_64;
            if (__builtin_expect(!!(v7->f0x123e8_32 == v16), 0)) {
                v18 = v17 & 0xfffffffffdffffff;
            } else {
                v18 = v17 | 0x2000000;
            }
            v7->f0x12520_64 = v18;
        }
    }
    if ((v9 & 4) != 0) {
        v19 = v7->f0x12754_16;
        if (v7->f0x12378_16 != v19) {
            v7->f0x12378_16 = v19;
            v7->f0x12522_8 = v7->f0x12522_8 | 0x20;
        }
    }
    v7->f0x12748_64 = 0;
    return;
}

void sub_1435a0cb0(struct s_1435a0cb0_0 *a1, float a2)
{
    uint64_t v1, v3, v5, v47, v49, v84;
    int32_t v2, v41, v81, v83;
    uint8_t v4, v89;
    void *v6, *v37, *v38;
    uint128_t v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v39, v40, v42, v43, v44, v45, v51, v55,
        v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74,
        v75, v76, v77, v78, v79, v80, v82;
    float v8, v50, v52, v53, v54;
    uint16_t v46, v87, v88;
    struct s_1435a0cb0_38 *v48, *v85;
    bool v86;
    uint8_t local_178[80];
    uint8_t local_128[64];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (((uint8_t)v2 & 6) != 0) {
        v3 = 92;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v4 = *(uint32_u *)v1;
        } else {
            v4 = v2;
        }
        if ((v4 & 0x20) == 0) {
            v3 = 88;
        } else {
            v3 = 92;
        }
    }
    v5 = (int64_t)*(int32_u *)(g_14a210cb8 + v3) * 1840;
    sub_145004200(g_14a94bbb0 + v5);
    *(uint64_u *)&local_178[68] = 0;
    *(uint32_u *)&local_178[76] = 0;
    v6 = (void *)a1 + 32;
    v7 = *(uint128_t *)v6;
    if (a1->f0x48_8 != 1) {
        v8 = 0.0f;
        v9 = 0x3f800000;
        v10 = 0x3f80000000000000;
        v11 = u128(0x3f800000, 0x0);
    } else {
        v12 = v_shuffle32x4(0, *(uint128_u *)((void *)a1 + 48), 0, 1, 6, 3);
        v13 = v_fmul32x4(v12, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v14 = (v13 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v15 = v_ftosi_rtz32x4(v_fadd32x4(v13, v14));
        v16 = v_sitof32x4(v15);
        v17 = v_fmuladd32x4(v16, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v16, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v12));
        v18 = v_fmul32x4(v17, v17);
        v19 = v_fmuladd32x4(v_fmul32x4(v18, v17), v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v17);
        v20 = v15 & u128(0x100000001, 0x100000001);
        v21 = v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v22 = v_select32x4(v_eq32x4(v20, 0), v19, v21);
        v23 = v_select32x4(v_sub32x4(0, v20), v19, v21);
        v24 = v_select32x4(v_eq32x4(v15 & u128(0x200000002, 0x200000002), 0), v22, v22 ^ u128(0x8000000080000000, 0x8000000080000000));
        v25 = v_select32x4(v_eq32x4(v_sub32x4(v15, v_eq32x4(v14, v14)) & u128(0x200000002, 0x200000002), 0), v23, v23 ^ u128(0x8000000080000000, 0x8000000080000000));
        v26 = v24 ^ u128(0x8000000080000000, 0x8000000080000000);
        v27 = v_shuffle32x4(v25, v24, 2, 6, 3, 7);
        v28 = v_shuffle32x4(v_shuffle32x4(v26, v25, 2, 6, 3, 7), 0, 0, 1, 2, 7);
        v29 = (uint32_t)v24;
        v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
        v31 = (uint32_t)v25;
        v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
        v33 = v_fmul32x4(v_shuffle32x4(v24, v25, 1, 1, 5, 4), v27);
        v8 = a1->f0x38_f32;
        v9 = v_fmul32x4(v27, v_shuffle32x4(v25, v26, 1, 1, 5, 4));
        v10 = v_fmuladd32x4(v28, v32, v_fmul32x4(v33, v30));
        v11 = v_fmuladd32x4(v_fneg32x4(v30), v28, v_fmul32x4(v33, v32));
    }
    v34 = (uint32_t)v7;
    *(float_u *)&local_178[64] = v8;
    v35 = v_fmul32x4(v9, 0);
    v36 = v_fmuladd32x4(v10, 0, v35);
    *(uint128_t *)local_128 = v_fmuladd32x4(v11, 0, v_fmuladd32x4(v10, 0, v_fmul32x4(v9, v_shuffle32x4(v34, v34, 0, 0, 0, 0))));
    *(uint128_t *)&local_128[16] = v_fmuladd32x4(v11, 0, v_fmuladd32x4(v10, v_shuffle32x4(v7, v7, 1, 1, 5, 5), v35));
    *(uint128_t *)&local_128[32] = v_fmuladd32x4(v11, v_shuffle32x4(v7, v7, 2, 2, 6, 6), v36);
    v37 = (void *)a1 + 16;
    *(uint128_t *)&local_128[48] = v_fadd32x4(v_fmuladd32x4(v11, 0, v36), *(uint128_u *)v37);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v38 = (void *)*(uint64_t __seg_gs *)0x58;
    sub_14513f9b0(*(uint64_u *)(*(uint64_u *)v38 + 4792), local_128);
    v39 = *(uint128_t *)(g_14a94bca0 + v5);
    v40 = v_fsub32x4(*(uint128_t *)v37, v39);
    *(uint64_u *)local_178 = v40;
    *(uint32_u *)&local_178[8] = (uint32_t)(v40 >> 64);
    *(float_u *)&local_178[12] = a2;
    if (a1->f0x48_8 != 0) {
        v41 = 0;
    } else {
        v41 = a1->f0x64_32;
    }
    *(uint32_u *)&local_178[28] = v41;
    v42 = *(uint128_t *)((void *)a1 + 80);
    *(uint64_u *)&local_178[48] = v42;
    *(uint32_u *)&local_178[56] = (uint32_t)(v42 >> 64);
    *(uint32_u *)&local_178[60] = a1->f0x60_32;
    *(uint32_u *)&local_178[44] = a1->f0x49_8;
    v43 = *(uint128_t *)v6;
    v44 = v_fmul32x4(v43, u128(0x3f0000003f000000, 0x3f0000003f000000));
    v45 = v_fmul32x4(v43, u128(0xbf000000bf000000, 0xbf000000bf000000));
    *(uint64_u *)&local_178[32] = v44;
    *(uint32_u *)&local_178[40] = (uint32_t)(v44 >> 64);
    *(uint64_u *)&local_178[16] = v45;
    *(uint32_u *)&local_178[24] = (uint32_t)(v45 >> 64);
    if (*(uint8_t *)(*(uint64_u *)(v38 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v46 = *(uint16_u *)&g_1492acb72;
    v47 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if (v46 != 0) {
        v48 = *(ptr_u *)v47;
        v49 = (uint32_t)v46 >> 2;
        sub_144da8e20(v48, v46, sub_144e3d460(v48, v46, local_178, 80));
        *(uint16_u *)((void *)v48 + (v49 << 1) + 0x70c0) = 0;
        v8 = *(float_u *)&local_178[64];
    }
    v50 = *(float_u *)(g_14a94c2a4 + v5);
    v51 = v_fsub32x4(v39, *(uint128_u *)v37);
    v52 = (v50 + v50) * *(float_u *)(g_14a94c280 + v5);
    v53 = v52 * *(float_u *)(g_14a94c28c + v5);
    v54 = f32_sqrt(f32_fma(v53, v53, v52 * v52));
    if (a1->f0x48_8 == 1 && v8 != 0.0f) {
        v55 = v_shuffle32x4(v9, v11, 0, 4, 1, 5);
        v56 = v_shuffle32x4(v10, 0, 0, 4, 1, 5);
        v57 = v_shuffle32x4(v_shuffle32x4(v9, v11, 2, 6, 3, 7), v_shuffle32x4(v10, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v58 = v_shuffle32x4(v55, v56, 0, 4, 1, 5);
        v59 = v_shuffle32x4(v55, v56, 2, 6, 3, 7);
        v60 = (uint32_t)v51;
        v61 = v_fmuladd32x4(v57, v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_fmuladd32x4(v59, v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v58)));
        v62 = (uint128_t)as_u32(v52 * 0.5f);
        v63 = (uint128_t)as_u32(v53 * 0.5f);
        v64 = insert128(0xbf000000, as_u32(-0.5f * v52), 0, 32);
        v65 = insert128(0xbf000000, as_u32(-0.5f * v53), 0, 32);
        v66 = v_shuffle32x4(v61, v61, 0, 1, -1, 4);
        v67 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v63, v62, 0, 4, -1, -1), v63, 0, 1, 2, 4), v66);
        v68 = v_fadd32x4(v66, v_shuffle32x4(v_shuffle32x4(v65, v64, 0, 4, -1, -1), v65, 0, 1, 2, 4));
        v69 = v_fadd32x4(v66, v_shuffle32x4(v_shuffle32x4(v63, v64, 0, 4, -1, -1), v63, 0, 1, 2, 4));
        v70 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v65, v62, 0, 4, -1, -1), v65, 0, 1, 2, 4), v66);
        v71 = (uint32_t)v67;
        v72 = (uint32_t)v68;
        v73 = (uint32_t)v69;
        v74 = v_fmuladd32x4(v57, v_shuffle32x4(v67, v67, 2, 2, 6, 6), v_fmuladd32x4(v59, v_shuffle32x4(v67, v67, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v58)));
        v75 = v_fmuladd32x4(v57, v_shuffle32x4(v69, v69, 2, 2, 6, 6), v_fmuladd32x4(v59, v_shuffle32x4(v69, v69, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v58)));
        v76 = (uint32_t)v70;
        v77 = v_fmuladd32x4(v57, v_shuffle32x4(v70, v70, 2, 2, 6, 6), v_fmuladd32x4(v59, v_shuffle32x4(v70, v70, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), v58)));
        v78 = v_fmuladd32x4(v57, v_shuffle32x4(v68, v68, 2, 2, 6, 6), v_fmuladd32x4(v59, v_shuffle32x4(v68, v68, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v58)));
        v79 = v_fsub32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v74, v75), v77), v78), v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v74, v75), v77), v78));
        v80 = v_fmul32x4(v79, v79);
        v51 = v_shuffle32x4(v51, v61, 4, 5, 2, 3);
        v54 = f32_sqrt(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7))));
    }
    v81 = *(uint32_u *)&local_178[16];
    v82 = *(uint64_u *)&local_178[20];
    v83 = *(uint32_u *)&local_178[32];
    local_d8 = *(uint64_u *)&local_178[36];
    local_c8 = v82;
    local_e8 = v51;
    v84 = sub_1435a1620(v81, &local_c8, v83, &local_d8, v54, &local_e8);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v85 = *(ptr_u *)v47;
    v86 = (uint8_t)v84 != 0;
    v87 = *(uint16_u *)(v86 ? (uint64_t)&g_146b4e130 : (uint64_t)&g_146b4e134);
    if (v85->f0x1236e_16 != v87) {
        v85->f0x1236e_16 = v87;
        v85->f0x12520_64 = ((uint32_t)(v85->f0x123ee_16 != v87) << 20) | (v85->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v85 = *(ptr_u *)v47;
    }
    v88 = *(uint16_u *)(a1->f0x49_8 != 0 ? (uint64_t)&g_146b4e138 : (uint64_t)&g_146b4e13a);
    if (v85->f0x12378_16 != v88) {
        v85->f0x12378_16 = v88;
        v85->f0x12522_8 = v85->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v85 = *(ptr_u *)v47;
    }
    v89 = *(uint8_t *)(v86 ? (uint64_t)&g_146b4e132 : (uint64_t)&g_146b4e136);
    if (v85->f0x1236c_8 != v89) {
        v85->f0x1236c_8 = v89;
        v85->f0x12520_64 = ((uint32_t)(v85->f0x123ec_8 != v89) << 19) | (v85->f0x12520_64 & 0xfffffffffff7ffff);
    }
    return;
}

void sub_1435a1490(struct s_1435a1490_0 *a1)
{
    void *v1;
    uint8_t v2;
    uint128_t v3, v4, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    float v5;
    uint64_t v6;
    struct s_1435a1490_36 *v7;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0;
    } else {
        v2 = 0;
    }
    v3 = *(uint128_t *)((void *)a1 + 16);
    v4 = *(uint128_t *)((void *)a1 + 32);
    v5 = a1->f0x40_f32;
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792;
    v7 = *(ptr_u *)v6;
    v8 = *(uint128_t *)((void *)v7 + 64);
    v9 = *(uint128_t *)((void *)v7 + 80);
    v10 = *(uint128_t *)((void *)v7 + 96);
    v11 = *(uint128_t *)((void *)v7 + 112);
    if (v2 != 0) {
        sub_1455db994();
        v7 = *(ptr_u *)v6;
    }
    v12 = (uint32_t)v3;
    v13 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 2, 2, 6, 6), v10, v_fmul32x4(v8, v_shuffle32x4(v12, v12, 0, 0, 0, 0)));
    v14 = v_fadd32x4(v_fmuladd32x4(v3, v_shuffle32x4(v9, v9, 2, 2, 6, 6), v_shuffle32x4(v11, v11, 2, 2, 6, 6)), v_shuffle32x4(v13, v13, 2, 2, 6, 6));
    v15 = v_shuffle32x4(v14, v14, 1, 1, 3, 3);
    v16 = (uint128_t)as_u32(v5 * 0.5f);
    v17 = v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v4);
    sub_1408628f0(insert128(v15, as_u32(as_f32((uint32_t)v15) + f32_max_x86(f32_max_x86(as_f32((uint32_t)v17), as_f32((uint32_t)v_shuffle32x4(v17, v17, 1, 1, 3, 3))), as_f32((uint32_t)v_shuffle64x2(v17, v17, 1, 2)))), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000), v7->f0x6d4_32, 0); return;
}

void sub_1435a1600(void)
{
    sub_1407b6fd0();
    sub_140862790(&g_14876faf0); return;
}

uint64_t sub_1435a1620(float a1, void *a2, float a3, void *a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1;
    uint128_t v2, v3, v5, v6;
    float v4;

    v1 = a6;
    v2 = *(uint128_t *)v1;
    v3 = v_shuffle32x4(v2, v2, 1, 2, 6, 7);
    v4 = as_f32((uint32_t)v2) - f32_max_x86(a1, f32_min_x86(as_f32((uint32_t)v2), a3));
    v5 = v_fsub32x4(v3, v_fmax_x86_32x4(*(uint128_t *)a2, v_fmin_x86_32x4(v3, *(uint128_u *)a4)));
    v6 = v_fmul32x4(v5, v5);
    return (v1 & 0xffffffffffffff00) | (uint8_t)(as_f32(a5) > f32_sqrt(f32_fma(v4, v4, as_f32((uint32_t)v6)) + as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3))));
}
