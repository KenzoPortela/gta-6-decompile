#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a2a680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/physics/physics_14012c2f0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/audio/audio_140ae34f0.h"
#include "americas/src/sub_story/game/scene/scene_141029ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_141830f70.h"
#include "americas/src/sub_story/game/scene/scene_141857a20.h"
#include "americas/src/sub_story/game/system/system_1419449f0.h"
#include "americas/src/sub_story/game/frontend/frontend_142dd2d60.h"
#include "americas/src/sub_story/game/streaming/streaming_142df0760.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"

void sub_141a2a680(struct s_141a2a680_0 *a1, uint32_t a2, uint64_t a3)
{
    a1->f0x240_32 = a2;
    sub_141a2a690(a1, a2, a3); return;
}

void sub_141a2a690(struct s_141a2a690_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_141a2a690_32 *v1;
    uint64_t v2, v3, v6;
    void *v4;
    uint32_t v5;
    uint8_t local_38[16];

    v1 = (struct s_141a2a690_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 2)   != 0) {
            sub_141a2a7c0(local_38, a1);
            sub_141a2a850(local_38);
            v2 = *(uint64_u *)&g_146df5b88;
            v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
            *(uint64_u *)&g_146df5b88 = v3;
            sub_144e523e0(local_38, (uint32_t)v3 & 0x7fff);
            v4 = (void *)a1->f0x10_64;
            sub_141a2a780((void *)a1 + 224, v4 == NULL ? (uint64_t)local_38 : (uint64_t)v4 + 1088, a2, v1, a3);
        }
    }
    v5 = a1->f0x228_32;
    if (__builtin_expect(!!(((v5 ^ 1) | a2) == 0), 0)) {
        v6 = 2;
    } else {
        if (__builtin_expect(!!(((a2 == 0) | (v5 != 2)) != 0), 1)) {
            return;
        }
        v6 = 1;
    }
    sub_142df14e0(a1, v6);
    return;
}

int8_t sub_141a2a770(uint64_t a1, uint32_t a2)
{
    return (a2 == -1) | (a2 == 2);
}

void sub_141a2a780(struct s_141a2a970_0 *a1, uint64_t a2, uint32_t a3, struct s_141a2a780_3 *a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    if (__builtin_expect(!!(a4->f0xc8_16 != 0), 0)) {
        sub_141a2ac60(a1, a3, a4, v1); return;
    }
    sub_141a2a970(a1, a2, a3, a4, v1);
    return;
}

struct s_141a2a7c0_0 *sub_141a2a7c0(struct s_141a2a7c0_0 *a1, struct s_141a2a7c0_1 *a2)
{
    uint64_t v1;
    uint32_t v2, v4;
    struct s_141a2a7c0_32 *v3;

    a1->f0xc_32 = 0x1ffff;
    a1->f0x0_32 = (uint32_t)sub_141a2a840(a2->f0x10_64);
    a1->f0x4_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2);
    a1->f0x8_32 = a2->f0x58_32;
    v1 = VCALL(a2, 71)(a2);
    if (v1 == 0) {
        v2 = 0x1ffff;
    } else {
        v3 = *(ptr_u *)&g_14abbe2e8;
        v4 = (uint32_t)((v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    a1->f0xc_32 = v2;
    return a1;
}

int32_t sub_141a2a840(struct s_141a2a840_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x184_32;
}

void sub_141a2a850(struct s_141a2a850_0 *a1)
{
    uint32_t v1, v7, v8, v10;
    void *v2, *v12;
    uint64_t v3, v4, v5, v11;
    struct s_141a2a850_32 *v6;
    struct s_141a2a850_33 *v9;

    v1 = *(uint32_u *)&g_14ab76bc4;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab76bc8;
    v3 = 0;
    v4 = v1;
    for (;;) {
        for (;;) {
            v5 = v3 << 3;
            v6 = *(ptr_u *)(v2 + v5);
            if (v6 == NULL) break;
            v7 = v6->f0x0_32;
            if (v7 == 0 || v7 != a1->f0x0_32 || v6->f0x4_32 != a1->f0x4_32 || v6->f0x8_32 != a1->f0x8_32) {
                v8 = v6->f0xc_32;
                if (v8 == 0x1ffff) break;
                v9 = *(ptr_u *)&g_14abbe2e8;
                v10 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)(v8 & 0x1ffff) << 2));
                if ((~v10 & v9->f0x30_32) != 0) break;
                if ((v10 & 0x7fe0000) != (v8 & 0xfffe0000) || v9->f0x0_64 == 0 || v8 != a1->f0xc_32) break;
            }
            sub_142dd4b10(v6);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 96);
            v4 = *(uint32_u *)&g_14ab76bc4 - 1;
            if (v3 == v4) {
                v11 = v3;
            } else {
                v12 = *(ptr_u *)&g_14ab76bc8;
                *(uint64_u *)(v12 + v5) = *(uint64_u *)(v12 + (v4 << 3));
                v4 = *(uint32_u *)&g_14ab76bc4 - 1;
                v11 = v4;
            }
            *(uint32_u *)&g_14ab76bc4 = v4;
            if (v3 >= v11) {
                return;
            }
            v2 = *(ptr_u *)&g_14ab76bc8;
        }
        v3 = v3 + 1;
        if (v3 >= (uint32_t)v4) break;
    }
    return;
}

void sub_141a2a970(struct s_141a2a970_0 *a1, uint64_t a2, uint32_t a3, struct s_141a2a970_3 *a4, uint32_t a5)
{
    uint32_t v1, v2, v7, v8, v23, v24, v25, v26, v27, v29, v30, v37, v40, v44, v47, v49, v50, v53, v54,
        v58, v60, v61;
    int64_t v3, v42, v43;
    void *v4, *v9, *v14, *v21, *v28, *v32, *v39, *v51, *v62, *v63, *v64, *v65, *v66, *v68;
    uint64_t v5, v6, v10, v11, v17, v18, v22, v31, v33, v34, v35, v36, v38, v45, v46, v52, v55, v56, v57,
        v59;
    float v12, v13, v15, v16, v19, v20;
    int32_t v41, v48;
    uint8_t v67;
    uint8_t local_b8[120];

    v1 = a5;
    v2 = a1->f0x4_32;
    v3 = a3;
    v4 = (void *)a1 + 8;
    *(uint64_u *)&local_b8[40] = a2;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v5 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5);
        v6 = 0;
        for (;;) {
            sub_141830f70(*(uint32_u *)(v4 + v6));
            v6 = v6 + 40;
            if (v5 == v6) break;
        }
    }
    a1->f0x4_32 = 0;
    v7 = a4->f0xd8_16;
    v8 = v1 == 0 ? v7 : (v1 < v7 ? v1 : v7);
    if (v8 == 0) {
        return;
    }
    v9 = (void *)a4->f0xd0_64;
    v10 = (uint64_t)v8 << 6;
    v11 = 0;
    v12 = 0.0f;
    v13 = 0.0f;
    do {
        v14 = v9 + v11;
        v15 = v12 + *(float_u *)(v14 + 56);
        v11 = v11 + 64;
        v16 = v13 + (float)(int64_t)(uint64_t)*(uint32_u *)(v14 + 40);
        v12 = v15;
        v13 = v16;
    } while (v10 != v11);
    if (v16 == 0.0f || v15 == 0.0f) {
        return;
    }
    *(uint32_u *)&local_b8[116] = v8;
    v17 = v8 - 1;
    v18 = (v17 << 6) + (uint64_t)v9;
    v19 = (float)(int32_t)v8 * (float)v3;
    v20 = 1.0f / (v15 * v16);
    v21 = (void *)(v18 + 56);
    v22 = v17;
    for (;;) {
        v23 = *(uint32_u *)(v21 - 16);
        v24 = f32_to_i64_trunc(v19 * *(float_u *)v21 * (float)(int64_t)(uint64_t)v23 * v20);
        v25 = (v24 >= (uint32_t)v3 ? (uint32_t)v3 : v24) / v23;
        *(uint32_u *)(local_b8 + (v22 << 2) + 52) = v25;
        v26 = v25 * v23;
        v27 = (uint32_t)v3 - v26;
        if (v22 != 0) {
            v21 = v21 - 64;
            v3 = v27;
            v22 = v22 - 1;
        } else {
            break;
        }
    }
    if ((uint32_t)v3 != v26) {
        v28 = (void *)(v18 + 40);
        do {
            v29 = *(uint32_u *)v28;
            v30 = v27 % v29;
            v31 = (uint64_t)local_b8 + (v17 << 2) + 52;
            *(uint32_u *)v31 = *(uint32_u *)v31 + v27 / v29;
            v27 = v30;
            v28 = v28 - 64;
            v17 = v17 - 1;
        } while (v17 != -1);
    }
    v32 = v9 + 40;
    v33 = 0;
    v34 = *(uint64_u *)*(uint64_u *)&local_b8[40];
    v35 = 1;
    do {
        v36 = (uint64_t)local_b8 + (v33 << 2) + 52;
        v37 = *(uint32_u *)v36;
        v38 = v33 + 1;
        v39 = v9 + (v33 << 6);
        if (v37 >= *(uint32_u *)(v39 + 44) || v38 >= v8) goto continue_b26;
        v40 = *(uint32_u *)(v39 + 48);
        v34 = (uint64_t)(uint32_t)v34 * 0x5cdcfaa7 + (v34 >> 32);
        v41 = *(uint32_u *)(v39 + 52) - v40 + 1;
        *(uint64_u *)*(uint64_u *)&local_b8[40] = v34;
        v42 = (uint32_t)v34 & 0x7fffffff;
        v43 = v42 / v41;
        if ((int32_t)v43 != v43) __trap("de");
        v44 = (uint32_t)(v42 % v41) + v40;
        if (v37 >= v44) goto continue_b26;
        v45 = v35;
        for (;;) {
            v46 = (uint64_t)local_b8 + (v45 << 2) + 52;
            v47 = *(uint32_u *)v46;
            if (v47 == 0) {
                v45 = v45 + 1;
                if (v45 == v8) break;
            } else {
                v48 = (uint32_t)v45 - 1;
                *(uint32_u *)v46 = v47 - 1;
                if (v48 >= 0) {
                    v49 = *(uint32_u *)(v9 + (v45 << 6) + 40);
                    v50 = v49;
                    v51 = v32 + ((uint64_t)(uint32_t)v48 << 6);
                    v52 = (uint32_t)v48;
                    while (v50 != 0) {
                        v53 = *(uint32_u *)v51;
                        v54 = v50 % v53;
                        v55 = (uint64_t)local_b8 + (v52 << 2) + 52;
                        *(uint32_u *)v55 = *(uint32_u *)v55 + v50 / v53;
                        v56 = v52 - 1;
                        if (v52 == 0) break;
                        v50 = v54;
                        v51 = v51 - 64;
                        v52 = v56;
                    }
                }
                if (*(uint32_u *)v36 >= v44) break;
                v45 = v35;
            }
        }
    continue_b26:
        v33 = v38;
        v35 = v35 + 1;
    } while (v33 != v8);
    v57 = 0;
    v58 = 0;
    v59 = 10;
    do {
        v60 = *(uint32_u *)(local_b8 + (v57 << 2) + 52);
        if (v60 != 0) {
            v61 = v58 + 1;
            v62 = (void *)a4->f0xd0_64;
            a1->f0x4_32 = v61;
            v63 = v4 + (uint64_t)v58 * 40;
            *(uint32_u *)v63 = 0x1ffff;
            v64 = v63 + 24;
            *(uint64_u *)v64 = 0;
            *(uint8_t *)(v63 + 32) = 0;
            v65 = v63 + 4;
            *(uint128_u *)v65 = 0;
            v66 = v63 + 33;
            v67 = *(uint8_t *)v66 & 0xfc;
            *(uint8_t *)v66 = v67;
            v68 = v62 + (v59 << 2);
            *(uint32_u *)v65 = v60 * *(uint32_u *)v68;
            *(uint64_u *)v64 = *(uint64_u *)(v68 - 8);
            *(uint32_u *)(v63 + 12) = 0;
            *(uint8_t *)v66 = v67 + 1;
            v58 = v61;
        }
        v57 = v57 + 1;
        v59 = v59 + 16;
    } while (v8 != v57);
    return;
}

void sub_141a2ac60(struct s_141a2ac60_0 *a1, uint64_t a2, struct s_141a2ac60_2 *a3, uint64_t a4)
{
    void *v1, *v19, *v20, *v21, *v22;
    uint32_t v2, v5, v6, v7, v8, v25, v26, v27;
    uint64_t v3, v4, v9, v11, v12, v14, v16, v17, v24;
    uint16_t v10;
    float v13, v15, v18;
    uint8_t v23;

    v1 = (void *)a1 + 8;
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5);
        v4 = 0;
        for (;;) {
            a4 = (uint32_t)a4;
            sub_141830f70(*(uint32_u *)(v1 + v4));
            a2 = (uint32_t)a2;
            v4 = v4 + 40;
            if (v3 == v4) break;
        }
    }
    a1->f0x4_32 = 0;
    v5 = a3->f0xd8_16;
    v6 = (uint32_t)a4 == 0 ? v5 : ((uint32_t)a4 < v5 ? (uint32_t)a4 : v5);
    if (v6 == 0) {
        return;
    }
    v7 = f32_to_i64_trunc((float)(int64_t)(uint64_t)(uint32_t)a2 / *(float_u *)&g_14ab76b40);
    if (__builtin_expect(!!(v7 == 0), 0)) {
        return;
    }
    v8 = v6;
    v9 = 0;
    for (;;) {
        v10 = a3->f0xc8_16;
        if (v10 == 0) {
            v11 = v9;
            if (((uint32_t)v11 & 0xfffffffe) == 0) {
                return;
            }
            v12 = (uint32_t)v11;
            sub_141a2ae30(v1, v1 + v12 * 40, v12); return;
        }
        v13 = (float)(int64_t)(uint64_t)(v7 / v8);
        v14 = a3->f0xc0_64;
        v15 = 3.4028235e38f;
        v16 = 0;
        v17 = (uint32_t)v10 << 4;
        do {
            v18 = as_f32(as_u32((float)(int64_t)(uint64_t)*(uint32_u *)(v14 + 8) - v13) & 0x7fffffff);
            v16 = v15 > v18 ? v14 : v16;
            v14 = v14 + 16;
            v15 = f32_min_x86(v18, v15);
            v17 = v17 - 16;
        } while (v17 != 0);
        if (v16 != 0) {
            v11 = v9 + 1;
            a1->f0x4_32 = v11;
            v19 = v1 + v9 * 40;
            *(uint32_u *)v19 = 0x1ffff;
            v20 = v19 + 24;
            *(uint64_u *)v20 = 0;
            *(uint8_t *)(v19 + 32) = 0;
            v21 = v19 + 4;
            *(uint128_u *)v21 = 0;
            v22 = v19 + 33;
            v23 = *(uint8_t *)v22 & 0xfc;
            *(uint8_t *)v22 = v23;
            v24 = v16 + 8;
            *(uint32_u *)v21 = *(uint32_u *)v24;
            *(uint64_u *)v20 = *(uint64_u *)v16;
            *(uint8_t *)v22 = v23;
            v25 = *(uint32_u *)v24;
            v26 = v7 < v25 ? 0 : v7 - v25;
            if (v6 <= (uint32_t)v11) break;
            v27 = v8 - 1;
            if (v8 == 1) break;
            goto continue_141a2adaa;
        }
        v11 = v9;
        if (((uint32_t)v11 & 0xfffffffe) == 0) {
            return;
        }
        v12 = (uint32_t)v11;
        sub_141a2ae30(v1, v1 + v12 * 40, v12); return;
    continue_141a2adaa:
        if (v7 > v25) {
            v7 = v26;
            v8 = v27;
            v9 = v11;
        } else {
            break;
        }
    }
    if (((uint32_t)v11 & 0xfffffffe) != 0) {
        v12 = (uint32_t)v11;
        sub_141a2ae30(v1, v1 + v12 * 40, v12); return;
    }
    return;
}

void sub_141a2ae30(struct s_141a2ae30_0 *a1, struct s_141a2ae30_1 *a2, uint64_t a3)
{
    uint32_t v1, v13, v14, v25, v26, v46, v47, v49, v52, v56, v62, v63, v65, v68, v73, v74, v79, v80,
        v84, v87, v93, v95, v97, v99, v104, v105, v106, v107, v110, v112, v118, v119, v120, v122, v124,
        v126, v127, v128, v130, v131, v133, v137, v138;
    uint16_t v2;
    uint64_t v3, v6, v7, v11, v17, v28, v33, v38, v45, v57, v58, v59, v66, v75, v76, v89, v114, v136;
    struct s_141a2ae30_1 *v4, *v24, *v44, *v51, *v117, *v121, *v125, *v129;
    int64_t v5, v8, v15, v16, v20, v27, v29, v30, v31, v32, v39;
    void *v9, *v10, *v12, *v18, *v19, *v21, *v22, *v23, *v34, *v35, *v36, *v37, *v40, *v41, *v42, *v43,
        *v50, *v54, *v60, *v61, *v67, *v70, *v71, *v77, *v78, *v82, *v83, *v86, *v90, *v91, *v92, *v94,
        *v98, *v101, *v102, *v111, *v123;
    uint128_t v48, v53, v55, v64, v69, v72, v81, v85, v88, v96, v100, v103, v108, v109, v113;
    struct s_141a2ae30_0 *v115, *v116, *v132, *v134, *v135, *v139, *v140;
    uint8_t local_88[32];
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = __undef32();
    v2 = __undef16();
    v3 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v3 >= 1320) {
        v4 = a2;
        do {
            v5 = v3 / 80;
            if ((int64_t)a3 < 1) {
                v6 = v3 / 40;
                v7 = v6 - 1;
                local_68 = v7;
                v9 = (void *)a1 + v7 * 40;
                v8 = v7 >> 1;
                v10 = (void *)a1 + v8 * 40;
                for (;;) {
                    v11 = v5 - 1;
                    v12 = (void *)a1 + v11 * 40;
                    v13 = *(uint32_u *)v12;
                    v14 = *(uint32_u *)(v12 + 4);
                    *(uint128_u *)&local_88[10] = *(uint128_u *)(v12 + 18);
                    *(uint128_t *)local_88 = *(uint128_u *)(v12 + 8);
                    if (v5 > v8) {
                        v15 = v11;
                    } else {
                        v16 = v11;
                        do {
                            v17 = v16 << 1;
                            v15 = v17 + 1;
                            if (*(uint32_u *)((void *)a1 + v16 * 80 + 84) >= *(uint32_u *)((void *)a1 + v15 * 40 + 4)) {
                                v15 = v17 + 2;
                            }
                            v18 = (void *)a1 + v15 * 40;
                            v19 = (void *)a1 + v16 * 40;
                            *(uint64_u *)(v19 + 32) = *(uint64_u *)(v18 + 32);
                            *(v256_u *)v19 = *(v256_u *)v18;
                            v16 = v15;
                        } while (v16 < v8);
                    }
                    if (((uint8_t)v6 & 1) == 0 && v15 == v8) {
                        *(uint64_u *)(v10 + 32) = *(uint64_u *)(v9 + 32);
                        *(v256_u *)v10 = *(v256_u *)v9;
                        v15 = v7;
                    }
                    if (v15 >= v5) {
                        for (;;) {
                            v20 = (v15 - 1) >> 1;
                            v21 = (void *)a1 + v20 * 40;
                            if (*(uint32_u *)(v21 + 4) >= v14) break;
                            v22 = (void *)a1 + v15 * 40;
                            *(uint64_u *)(v22 + 32) = *(uint64_u *)(v21 + 32);
                            *(v256_u *)v22 = *(v256_u *)v21;
                            if (v20 < v5) {
                                v15 = v20;
                                break;
                            }
                            v15 = v20;
                        }
                    }
                    v23 = (void *)a1 + v15 * 40;
                    *(uint32_u *)v23 = v13;
                    *(uint32_u *)(v23 + 4) = v14;
                    *(v256_u *)(v23 + 8) = *(v256_u *)local_88;
                    ((void (*)(FD_ANYARGS))sub_141830f70)(v13, __noarg);
                    if (__builtin_expect(!!(v5 > 1), 0)) {
                        v5 = v11;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 41) {
                    return;
                }
                for (;;) {
                    v24 = (void *)a2 - 40;
                    v25 = v24->f0x0_32;
                    v26 = *(uint32_u *)((void *)a2 - 36);
                    *(uint128_u *)&local_88[10] = *(uint128_u *)((void *)a2 - 22);
                    *(uint128_t *)local_88 = *(uint128_u *)((void *)a2 - 32);
                    *(v256_u *)v24 = *(v256_u *)a1;
                    *(uint64_u *)((void *)a2 - 8) = a1->f0x20_64;
                    v27 = (uint64_t)v24 - (uint64_t)a1;
                    v28 = (v27 >> 3) * -3689348814741910323;
                    v29 = v28 - 1;
                    v30 = v29 >> 1;
                    if (v30 < 1) {
                        v31 = 0;
                    } else {
                        v32 = 0;
                        do {
                            v33 = v32 << 1;
                            v31 = v33 + 1;
                            if (*(uint32_u *)((void *)a1 + v32 * 80 + 84) >= *(uint32_u *)((void *)a1 + v31 * 40 + 4)) {
                                v31 = v33 + 2;
                            }
                            v34 = (void *)a1 + v31 * 40;
                            v35 = (void *)a1 + v32 * 40;
                            *(uint64_u *)(v35 + 32) = *(uint64_u *)(v34 + 32);
                            *(v256_u *)v35 = *(v256_u *)v34;
                            v32 = v31;
                        } while (v32 < v30);
                    }
                    if (((uint8_t)v28 & 1) == 0 && v31 == v30) {
                        v36 = (void *)a1 + v29 * 40;
                        v37 = (void *)a1 + v30 * 40;
                        *(uint64_u *)(v37 + 32) = *(uint64_u *)(v36 + 32);
                        *(v256_u *)v37 = *(v256_u *)v36;
                        v31 = v29;
                    }
                    if (v31 < 1) goto continue_b106;
                    for (;;) {
                        v38 = v31 - 1;
                        v39 = v38 >> 1;
                        v40 = (void *)a1 + v39 * 40;
                        if (*(uint32_u *)(v40 + 4) >= v26) break;
                        v41 = (void *)a1 + v31 * 40;
                        *(uint64_u *)(v41 + 32) = *(uint64_u *)(v40 + 32);
                        *(v256_u *)v41 = *(v256_u *)v40;
                        if (v38 <= 1) {
                            v31 = 0;
                            break;
                        }
                        v31 = v39;
                    }
                continue_b106:
                    v42 = (void *)a1 + v31 * 40;
                    *(uint32_u *)v42 = v25;
                    *(uint32_u *)(v42 + 4) = v26;
                    *(v256_u *)(v42 + 8) = *(v256_u *)local_88;
                    ((void (*)(FD_ANYARGS))sub_141830f70)(v25, __noarg);
                    if (__builtin_expect(!!(v27 <= 40), 0)) {
                        return;
                    }
                    a2 = v24;
                }
            }
            v43 = (void *)a2 - 40;
            local_48 = a3;
            local_50 = (uint64_t)v4;
            v44 = (void *)a1 + v5 * 40;
            local_58 = v5 * 5;
            v45 = (uint64_t)v43 - (uint64_t)a1;
            if ((int64_t)v45 < 1601) {
                v46 = v44->f0x4_32;
                if (v46 >= a1->f0x4_32) {
                    v47 = v46;
                } else {
                    v48 = *(uint128_u *)&v44->f0x4_32;
                    v49 = v44->f0x0_32;
                    *(uint128_u *)&local_88[14] = *(uint128_u *)((void *)v44 + 18);
                    v44->f0x20_64 = a1->f0x20_64;
                    *(uint128_t *)local_88 = v48;
                    *(v256_u *)v44 = *(v256_u *)a1;
                    a1->f0x0_32 = v49;
                    *(uint128_u *)((void *)a1 + 18) = *(uint128_u *)&local_88[14];
                    *(uint128_u *)&a1->f0x4_32 = *(uint128_t *)local_88;
                    a1->f0x26_16 = v2;
                    a1->f0x22_32 = v1;
                    sub_141830f70(v49);
                    v47 = v44->f0x4_32;
                }
                v50 = (void *)a2 - 36;
                if (*(uint32_u *)v50 >= v47) {
                    v51 = v44;
                } else {
                    v52 = *(uint32_u *)v43;
                    v53 = *(uint128_u *)v50;
                    *(uint128_u *)&local_88[14] = *(uint128_u *)((void *)a2 - 22);
                    *(uint128_t *)local_88 = v53;
                    *(uint64_u *)((void *)a2 - 8) = v44->f0x20_64;
                    *(v256_u *)v43 = *(v256_u *)v44;
                    v44->f0x0_32 = v52;
                    v54 = (void *)v44 + 18;
                    *(uint128_u *)v54 = *(uint128_u *)&local_88[14];
                    *(uint128_u *)&v44->f0x4_32 = *(uint128_t *)local_88;
                    *(uint16_u *)((void *)v44 + 38) = v2;
                    *(uint32_u *)((void *)v44 + 34) = v1;
                    sub_141830f70(v52);
                    if (v44->f0x4_32 >= a1->f0x4_32) {
                        v51 = v44;
                    } else {
                        v55 = *(uint128_u *)&v44->f0x4_32;
                        *(uint128_u *)&local_88[14] = *(uint128_u *)v54;
                        v56 = v44->f0x0_32;
                        *(uint128_t *)local_88 = v55;
                        v44->f0x20_64 = a1->f0x20_64;
                        *(v256_u *)v44 = *(v256_u *)a1;
                        a1->f0x0_32 = v56;
                        *(uint128_u *)((void *)a1 + 18) = *(uint128_u *)&local_88[14];
                        *(uint128_u *)&a1->f0x4_32 = *(uint128_t *)local_88;
                        a1->f0x26_16 = v2;
                        a1->f0x22_32 = v1;
                        v57 = v56;
                        sub_141830f70(v57);
                        v51 = v44;
                    }
                }
            } else {
                v58 = ((v45 >> 3) * 0xcccccccccccccccd + 1) >> 3;
                v59 = v58 * 40;
                v60 = (void *)a1 + v59;
                v61 = v60 + 4;
                v62 = *(uint32_u *)v61;
                if (__builtin_expect(!!(v62 >= a1->f0x4_32), 0)) {
                    v63 = v62;
                } else {
                    v64 = *(uint128_u *)v61;
                    v65 = *(uint32_u *)v60;
                    *(uint128_u *)&local_88[14] = *(uint128_u *)(v60 + 18);
                    *(uint128_t *)local_88 = v64;
                    *(uint64_u *)(v60 + 32) = a1->f0x20_64;
                    *(v256_u *)v60 = *(v256_u *)a1;
                    a1->f0x0_32 = v65;
                    *(uint128_u *)((void *)a1 + 18) = *(uint128_u *)&local_88[14];
                    *(uint128_u *)&a1->f0x4_32 = *(uint128_t *)local_88;
                    a1->f0x26_16 = v2;
                    a1->f0x22_32 = v1;
                    sub_141830f70(v65);
                    v63 = *(uint32_u *)v61;
                }
                v66 = v58 * 80 + (uint64_t)a1;
                v67 = (void *)(v66 + 4);
                if (*(uint32_u *)v67 < v63) {
                    v68 = *(uint32_u *)v66;
                    v69 = *(uint128_u *)v67;
                    *(uint128_u *)&local_88[14] = *(uint128_u *)(v66 + 18);
                    *(uint128_t *)local_88 = v69;
                    v70 = v60 + 32;
                    *(uint64_u *)(v66 + 32) = *(uint64_u *)v70;
                    *(v256_u *)v66 = *(v256_u *)v60;
                    *(uint32_u *)v60 = v68;
                    v71 = v60 + 18;
                    *(uint128_u *)v71 = *(uint128_u *)&local_88[14];
                    *(uint128_u *)v61 = *(uint128_t *)local_88;
                    *(uint16_u *)(v60 + 38) = v2;
                    *(uint32_u *)(v60 + 34) = v1;
                    sub_141830f70(v68);
                    if (*(uint32_u *)v61 < a1->f0x4_32) {
                        v72 = *(uint128_u *)v61;
                        *(uint128_u *)&local_88[14] = *(uint128_u *)v71;
                        v73 = *(uint32_u *)v60;
                        *(uint128_t *)local_88 = v72;
                        *(uint64_u *)v70 = a1->f0x20_64;
                        *(v256_u *)v60 = *(v256_u *)a1;
                        a1->f0x0_32 = v73;
                        *(uint128_u *)((void *)a1 + 18) = *(uint128_u *)&local_88[14];
                        *(uint128_u *)&a1->f0x4_32 = *(uint128_t *)local_88;
                        a1->f0x26_16 = v2;
                        a1->f0x22_32 = v1;
                        sub_141830f70(v73);
                    }
                }
                v74 = v44->f0x4_32;
                v75 = (-v58 << 2) - v58;
                local_60 = v75;
                v76 = v75 << 3;
                v77 = (void *)v44 + v76;
                local_68 = (uint64_t)&v44->f0x4_32;
                v78 = v77 + 4;
                if (v74 >= *(uint32_u *)v78) {
                    v79 = v74;
                } else {
                    v80 = v44->f0x0_32;
                    v81 = *(uint128_u *)&v44->f0x4_32;
                    *(uint128_u *)&local_88[14] = *(uint128_u *)((void *)v44 + 18);
                    *(uint128_t *)local_88 = v81;
                    v44->f0x20_64 = *(uint64_u *)(v77 + 32);
                    *(v256_u *)v44 = *(v256_u *)v77;
                    *(uint32_u *)v77 = v80;
                    *(uint128_u *)(v77 + 18) = *(uint128_u *)&local_88[14];
                    *(uint128_u *)v78 = *(uint128_t *)local_88;
                    *(uint16_u *)(v77 + 38) = v2;
                    *(uint32_u *)(v77 + 34) = v1;
                    sub_141830f70(v80);
                    v79 = v44->f0x4_32;
                }
                v82 = (void *)v44 + v59;
                v83 = v82 + 4;
                if (__builtin_expect(!!(*(uint32_u *)v83 < v79), 1)) {
                    v84 = *(uint32_u *)v82;
                    v85 = *(uint128_u *)v83;
                    *(uint128_u *)&local_88[14] = *(uint128_u *)(v82 + 18);
                    *(uint128_t *)local_88 = v85;
                    *(uint64_u *)(v82 + 32) = v44->f0x20_64;
                    *(v256_u *)v82 = *(v256_u *)v44;
                    v44->f0x0_32 = v84;
                    v86 = (void *)v44 + 18;
                    *(uint128_u *)v86 = *(uint128_u *)&local_88[14];
                    *(uint128_u *)&v44->f0x4_32 = *(uint128_t *)local_88;
                    *(uint16_u *)((void *)v44 + 38) = v2;
                    *(uint32_u *)((void *)v44 + 34) = v1;
                    sub_141830f70(v84);
                    if (v44->f0x4_32 < *(uint32_u *)v78) {
                        v87 = v44->f0x0_32;
                        *(uint128_u *)&local_88[14] = *(uint128_u *)v86;
                        v88 = *(uint128_u *)&v44->f0x4_32;
                        *(uint128_t *)local_88 = v88;
                        v44->f0x20_64 = *(uint64_u *)(v77 + 32);
                        *(v256_u *)v44 = *(v256_u *)v77;
                        *(uint32_u *)v77 = v87;
                        *(uint128_u *)(v77 + 18) = *(uint128_u *)&local_88[14];
                        *(uint128_u *)v78 = *(uint128_t *)local_88;
                        *(uint16_u *)(v77 + 38) = v2;
                        *(uint32_u *)(v77 + 34) = v1;
                        sub_141830f70(v87);
                    }
                }
                v89 = v58 << 1;
                v90 = v43 + v76;
                v91 = v43 + (((-v89 << 2) - v89) << 3);
                v92 = v90 + 4;
                v93 = *(uint32_u *)v92;
                v94 = v91 + 4;
                if (__builtin_expect(!!(v93 >= *(uint32_u *)v94), 0)) {
                    v95 = v93;
                } else {
                    v96 = *(uint128_u *)v92;
                    v97 = *(uint32_u *)v90;
                    *(uint128_u *)&local_88[14] = *(uint128_u *)(v90 + 18);
                    *(uint128_t *)local_88 = v96;
                    *(uint64_u *)(v90 + 32) = *(uint64_u *)(v91 + 32);
                    *(v256_u *)v90 = *(v256_u *)v91;
                    *(uint32_u *)v91 = v97;
                    *(uint128_u *)(v91 + 18) = *(uint128_u *)&local_88[14];
                    *(uint128_u *)v94 = *(uint128_t *)local_88;
                    *(uint16_u *)(v91 + 38) = v2;
                    *(uint32_u *)(v91 + 34) = v1;
                    sub_141830f70(v97);
                    v95 = *(uint32_u *)v92;
                }
                v98 = (void *)a2 - 36;
                if (__builtin_expect(!!(*(uint32_u *)v98 < v95), 1)) {
                    v99 = *(uint32_u *)v43;
                    v100 = *(uint128_u *)v98;
                    *(uint128_u *)&local_88[14] = *(uint128_u *)((void *)a2 - 22);
                    *(uint128_t *)local_88 = v100;
                    v101 = v90 + 32;
                    *(uint64_u *)((void *)a2 - 8) = *(uint64_u *)v101;
                    *(v256_u *)v43 = *(v256_u *)v90;
                    *(uint32_u *)v90 = v99;
                    v102 = v90 + 18;
                    *(uint128_u *)v102 = *(uint128_u *)&local_88[14];
                    *(uint128_u *)v92 = *(uint128_t *)local_88;
                    *(uint16_u *)(v90 + 38) = v2;
                    *(uint32_u *)(v90 + 34) = v1;
                    sub_141830f70(v99);
                    if (*(uint32_u *)v92 < *(uint32_u *)v94) {
                        v103 = *(uint128_u *)v92;
                        *(uint128_u *)&local_88[14] = *(uint128_u *)v102;
                        v104 = *(uint32_u *)v90;
                        *(uint128_t *)local_88 = v103;
                        *(uint64_u *)v101 = *(uint64_u *)(v91 + 32);
                        *(v256_u *)v90 = *(v256_u *)v91;
                        *(uint32_u *)v91 = v104;
                        *(uint128_u *)(v91 + 18) = *(uint128_u *)&local_88[14];
                        *(uint128_u *)v94 = *(uint128_t *)local_88;
                        *(uint16_u *)(v91 + 38) = v2;
                        *(uint32_u *)(v91 + 34) = v1;
                        sub_141830f70(v104);
                    }
                }
                v105 = v44->f0x4_32;
                if (__builtin_expect(!!(v105 >= *(uint32_u *)v61), 0)) {
                    v106 = v105;
                } else {
                    v107 = v44->f0x0_32;
                    v108 = *(uint128_u *)&v44->f0x4_32;
                    *(uint128_u *)&local_88[14] = *(uint128_u *)((void *)v44 + 18);
                    *(uint128_t *)local_88 = v108;
                    v44->f0x20_64 = *(uint64_u *)(v60 + 32);
                    *(v256_u *)v44 = *(v256_u *)v60;
                    *(uint32_u *)v60 = v107;
                    *(uint128_u *)(v60 + 18) = *(uint128_u *)&local_88[14];
                    *(uint128_u *)v61 = *(uint128_t *)local_88;
                    *(uint16_u *)(v60 + 38) = v2;
                    *(uint32_u *)(v60 + 34) = v1;
                    sub_141830f70(v107);
                    v106 = v44->f0x4_32;
                }
                if (__builtin_expect(!!(*(uint32_u *)v92 >= v106), 0)) {
                    v51 = v44;
                } else {
                    v109 = *(uint128_u *)v92;
                    v110 = *(uint32_u *)v90;
                    *(uint128_u *)&local_88[14] = *(uint128_u *)(v90 + 18);
                    *(uint128_t *)local_88 = v109;
                    *(uint64_u *)(v90 + 32) = v44->f0x20_64;
                    *(v256_u *)v90 = *(v256_u *)v44;
                    v44->f0x0_32 = v110;
                    v111 = (void *)v44 + 18;
                    *(uint128_u *)v111 = *(uint128_u *)&local_88[14];
                    *(uint128_u *)&v44->f0x4_32 = *(uint128_t *)local_88;
                    *(uint16_u *)((void *)v44 + 38) = v2;
                    *(uint32_u *)((void *)v44 + 34) = v1;
                    sub_141830f70(v110);
                    if (v44->f0x4_32 >= *(uint32_u *)v61) {
                        v51 = v44;
                    } else {
                        v112 = v44->f0x0_32;
                        *(uint128_u *)&local_88[14] = *(uint128_u *)v111;
                        v113 = *(uint128_u *)&v44->f0x4_32;
                        *(uint128_t *)local_88 = v113;
                        v44->f0x20_64 = *(uint64_u *)(v60 + 32);
                        *(v256_u *)v44 = *(v256_u *)v60;
                        *(uint32_u *)v60 = v112;
                        *(uint128_u *)(v60 + 18) = *(uint128_u *)&local_88[14];
                        *(uint128_u *)v61 = *(uint128_t *)local_88;
                        *(uint16_u *)(v60 + 38) = v2;
                        *(uint32_u *)(v60 + 34) = v1;
                        v114 = v112;
                        sub_141830f70(v114);
                        v51 = v44;
                    }
                }
            }
            while ((uint64_t)v51 > (uint64_t)a1) {
                if (v51->f0x4_32 != *(uint32_u *)((void *)v51 - 36)) break;
                v51 = (void *)v51 - 40;
            }
            v115 = (void *)v44 + 40;
            while ((uint64_t)v115 < (uint64_t)a2) {
                if (v51->f0x4_32 != v115->f0x4_32) break;
                v115 = (void *)v115 + 40;
            }
            v116 = v115;
            v117 = v51;
            for (;;) {
                if ((uint64_t)v115 < (uint64_t)a2) {
                    v118 = v51->f0x4_32;
                    v119 = v115->f0x4_32;
                    if (v118 >= v119) {
                        if (v118 > v119) goto L_141a2b628;
                        if (v115 != v116) {
                            v120 = v116->f0x0_32;
                            *(uint128_u *)&local_88[14] = *(uint128_u *)((void *)v116 + 18);
                            *(uint128_t *)local_88 = *(uint128_u *)&v116->f0x4_32;
                            *(v256_u *)v116 = *(v256_u *)v115;
                            v116->f0x20_64 = v115->f0x20_64;
                            v115->f0x0_32 = v120;
                            *(uint128_u *)((void *)v115 + 18) = *(uint128_u *)&local_88[14];
                            *(uint128_u *)&v115->f0x4_32 = *(uint128_t *)local_88;
                            v115->f0x26_16 = v2;
                            v115->f0x22_32 = v1;
                            sub_141830f70(v120);
                        }
                        v116 = (void *)v116 + 40;
                    }
                    v115 = (void *)v115 + 40;
                    continue;
                }
            L_141a2b628:
                if ((uint64_t)v117 <= (uint64_t)a1) {
                    v121 = v117;
                } else {
                    do {
                        v122 = v51->f0x4_32;
                        v121 = (void *)v117 - 40;
                        v123 = (void *)v117 - 36;
                        v124 = *(uint32_u *)v123;
                        if (v124 >= v122) {
                            if (v124 > v122) {
                                v121 = v117;
                                goto L_b53;
                            }
                            v125 = (void *)v51 - 40;
                            if (v117 == v51) {
                                v51 = v125;
                            } else {
                                v126 = v125->f0x0_32;
                                *(uint128_u *)&local_88[14] = *(uint128_u *)((void *)v51 - 22);
                                *(uint128_t *)local_88 = *(uint128_u *)((void *)v51 - 36);
                                *(uint64_u *)((void *)v51 - 8) = *(uint64_u *)((void *)v117 - 8);
                                *(v256_u *)v125 = *(v256_u *)v121;
                                v121->f0x0_32 = v126;
                                *(uint128_u *)v123 = *(uint128_t *)local_88;
                                *(uint128_u *)((void *)v117 - 22) = *(uint128_u *)&local_88[14];
                                *(uint32_u *)((void *)v117 - 6) = v1;
                                *(uint16_u *)((void *)v117 - 2) = v2;
                                ((void (*)(FD_ANYARGS))sub_141830f70)(v126, (uint8_t)v2);
                                v51 = v125;
                            }
                        }
                        v117 = v121;
                    } while ((uint64_t)v117 > (uint64_t)a1);
                }
            L_b53:
                if ((void *)v115 == a2 && (void *)v121 == a1) break;
                if (!((void *)v121 == a1)) {
                    v117 = (void *)v121 - 40;
                    if ((void *)v115 == a2) {
                        v129 = (void *)v51 - 40;
                        if (v121 != v51) {
                            v130 = v117->f0x0_32;
                            *(uint128_u *)&local_88[14] = *(uint128_u *)((void *)v121 - 22);
                            *(uint128_t *)local_88 = *(uint128_u *)((void *)v121 - 36);
                            *(uint64_u *)((void *)v121 - 8) = *(uint64_u *)((void *)v51 - 8);
                            *(v256_u *)v117 = *(v256_u *)v129;
                            v129->f0x0_32 = v130;
                            *(uint128_u *)((void *)v51 - 36) = *(uint128_t *)local_88;
                            *(uint128_u *)((void *)v51 - 22) = *(uint128_u *)&local_88[14];
                            *(uint32_u *)((void *)v51 - 6) = v1;
                            *(uint16_u *)((void *)v51 - 2) = v2;
                            sub_141830f70(v130);
                        }
                        v131 = v129->f0x0_32;
                        v132 = (void *)v116 - 40;
                        *(uint128_u *)&local_88[14] = *(uint128_u *)((void *)v51 - 22);
                        *(uint128_t *)local_88 = *(uint128_u *)((void *)v51 - 36);
                        *(uint64_u *)((void *)v51 - 8) = *(uint64_u *)((void *)v116 - 8);
                        *(v256_u *)v129 = *(v256_u *)v132;
                        v132->f0x0_32 = v131;
                        *(uint128_u *)((void *)v116 - 36) = *(uint128_t *)local_88;
                        *(uint128_u *)((void *)v116 - 22) = *(uint128_u *)&local_88[14];
                        *(uint32_u *)((void *)v116 - 6) = v1;
                        *(uint16_u *)((void *)v116 - 2) = v2;
                        sub_141830f70(v131);
                        v51 = v129;
                        v116 = v132;
                    } else {
                        v133 = v115->f0x0_32;
                        *(uint128_u *)&local_88[14] = *(uint128_u *)((void *)v115 + 18);
                        *(uint128_t *)local_88 = *(uint128_u *)&v115->f0x4_32;
                        *(v256_u *)v115 = *(v256_u *)v117;
                        v115->f0x20_64 = *(uint64_u *)((void *)v121 - 8);
                        v117->f0x0_32 = v133;
                        *(uint128_u *)((void *)v121 - 36) = *(uint128_t *)local_88;
                        *(uint128_u *)((void *)v121 - 22) = *(uint128_u *)&local_88[14];
                        *(uint32_u *)((void *)v121 - 6) = v1;
                        *(uint16_u *)((void *)v121 - 2) = v2;
                        sub_141830f70(v133);
                        v115 = (void *)v115 + 40;
                    }
                } else {
                    if (v116 != v115) {
                        v127 = v51->f0x0_32;
                        *(uint128_u *)&local_88[14] = *(uint128_u *)((void *)v51 + 18);
                        *(uint128_t *)local_88 = *(uint128_u *)&v51->f0x4_32;
                        v51->f0x20_64 = v116->f0x20_64;
                        *(v256_u *)v51 = *(v256_u *)v116;
                        v116->f0x0_32 = v127;
                        *(uint128_u *)((void *)v116 + 18) = *(uint128_u *)&local_88[14];
                        *(uint128_u *)&v116->f0x4_32 = *(uint128_t *)local_88;
                        v116->f0x22_32 = v1;
                        v116->f0x26_16 = v2;
                        sub_141830f70(v127);
                    }
                    v128 = v51->f0x0_32;
                    v116 = (void *)v116 + 40;
                    *(uint128_u *)&local_88[14] = *(uint128_u *)((void *)v51 + 18);
                    *(uint128_t *)local_88 = *(uint128_u *)&v51->f0x4_32;
                    v51->f0x20_64 = v115->f0x20_64;
                    *(v256_u *)v51 = *(v256_u *)v115;
                    v115->f0x0_32 = v128;
                    *(uint128_u *)((void *)v115 + 18) = *(uint128_u *)&local_88[14];
                    *(uint128_u *)&v115->f0x4_32 = *(uint128_t *)local_88;
                    v115->f0x22_32 = v1;
                    v115->f0x26_16 = v2;
                    sub_141830f70(v128);
                    v115 = (void *)v115 + 40;
                    v51 = (void *)v51 + 40;
                    v117 = v121;
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v51 - (uint64_t)a1) >= (int64_t)((uint64_t)v4 - (uint64_t)v116)), 0)) {
                sub_141a2ae30(v116, a2, a3);
                v4 = v51;
                a2 = v51;
                v116 = a1;
            } else {
                sub_141a2ae30(a1, v51, a3);
                v4 = a2;
                a1 = v116;
            }
            v3 = (uint64_t)v4 - (uint64_t)a1;
        } while ((int64_t)v3 > 1319);
        a1 = v116;
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x28_32 == a2) {
        return;
    }
    v134 = a1;
    v135 = (void *)a1 + 40;
    v136 = 0;
    for (;;) {
        v137 = v134->f0x28_32;
        v138 = v134->f0x2c_32;
        *(uint128_u *)&local_88[10] = *(uint128_u *)((void *)v134 + 58);
        *(uint128_t *)local_88 = *(uint128_u *)((void *)v134 + 48);
        if (v138 >= a1->f0x4_32) {
            if (v138 >= *(uint32_u *)((void *)v135 - 36)) {
                v139 = v135;
            } else {
                v140 = v135;
                for (;;) {
                    v139 = (void *)v140 - 40;
                    v140->f0x20_64 = *(uint64_u *)((void *)v140 - 8);
                    *(v256_u *)v140 = *(v256_u *)v139;
                    if (v138 < *(uint32_u *)((void *)v140 - 76)) {
                        v140 = v139;
                    } else {
                        break;
                    }
                }
            }
        } else {
            memmove((void *)a1 + 40, a1, v136 * 40 + 40);
            v139 = a1;
        }
        v139->f0x0_32 = v137;
        v139->f0x4_32 = v138;
        *(v256_u *)((void *)v139 + 8) = *(v256_u *)local_88;
        sub_141830f70(v137);
        if ((void *)&v135->f0x28_32 != a2) {
            v134 = v135;
            v135 = (void *)v135 + 40;
            v136 = v136 + 1;
        } else {
            break;
        }
    }
    return;
}
