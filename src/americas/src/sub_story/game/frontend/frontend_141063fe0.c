#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141063fe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/audio/audio_140093250.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140139a50.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aa5c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aac10.h"
#include "americas/src/sub_story/game/system/system_140399be0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/physics/physics_1403e2320.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/network/network_14200d230.h"
#include "americas/src/sub_story/game/renderer/renderer_143258110.h"
#include "americas/src/sub_story/game/renderer/renderer_1432818b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432818d0.h"
#include "americas/src/sub_story/game/renderer/renderer_143281920.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/audio/audio_144e7d590.h"
#include "americas/src/sub_story/game/physics/physics_144fc69b0.h"
#include "americas/src/sub_story/game/physics/physics_144fc6a50.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/physics/physics_1450a5e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145178b90.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1b40.h"
#include "americas/src/sub_story/game/scene/scene_145386e70.h"
#include "americas/src/sub_story/game/system/system_1454edd40.h"
#include "americas/src/sub_story/game/system/system_1454ee580.h"
#include "americas/src/sub_story/game/system/system_145574d60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_14572bf60.h"

void sub_141063fe0(void)
{
    uint32_t v1, v2, v15;
    void *v3, *v5, *v6, *v7, *v9;
    uint64_t v4, v8, v10, v11, v12, v13, v14;

    sub_1454edd40();
    v1 = *(uint32_u *)&g_1484be230;
    v2 = *(uint32_u *)&g_1484a3484;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_1484a3488;
        v4 = (uint64_t)v2 * 440;
        v5 = v3 + 143;
        v6 = v3 + 247;
        v7 = v3 + 351;
        v8 = 0;
        do {
            v9 = v3 + v8;
            v10 = *(uint64_u *)(v9 + 432);
            if (v10 != 0) {
                ((fn_t)v10)(((uint64_t)v7 + v8) & 0xfffffffffffffff0);
            }
            v11 = *(uint64_u *)(v9 + 328);
            if (v11 != 0) {
                ((fn_t)v11)(((uint64_t)v6 + v8) & 0xfffffffffffffff0);
            }
            v12 = *(uint64_u *)(v9 + 224);
            if (v12 != 0) {
                ((fn_t)v12)(((uint64_t)v5 + v8) & 0xfffffffffffffff0);
            }
            v8 = v8 + 440;
        } while (v4 != v8);
    }
    *(uint32_u *)&g_1484a3484 = 0;
    *(uint32_u *)&g_1484a3494 = 0;
    *(v256_u *)&g_1484a34a0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1484a34c0 = v256(0, 0, 0, 0);
    if (v1 != 0) {
        v13 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 4);
        v14 = 0;
        do {
            v15 = *(uint32_u *)(g_1484be0a0 + v14);
            if ((uint8_t)sub_141064130(v15) == 0) {
                sub_141064960(&g_1484a3478, v15, *(uint32_u *)(g_1484be0a4 + v14), *(uint32_u *)(g_1484be0a8 + v14), *(uint32_u *)(g_1484be0ac + v14), *(uint8_t *)(g_1484be0b1 + v14) & 1, *(uint8_t *)(g_1484be0b0 + v14));
            }
            v14 = v14 + 20;
        } while (v13 != v14);
    }
    sub_141064170();
    sub_141064200(1);
    sub_141064370(); return;
}

int8_t sub_141064130(uint32_t a1)
{
    uint32_t v1;
    struct s_141064130_32 *v2;
    uint8_t v3;
    bool v4;

    v1 = *(uint32_u *)&g_1484a5a10;
    if (v1 != 0) {
        v2 = *(ptr_u *)(*(uint64_u *)&g_1484a5a08 + ((uint64_t)(a1 % v1) << 3));
        v3 = 0;
        for (;;) {
            if (v2 == NULL) {
                return v3;
            }
            v4 = v2->f0x0_32 == a1;
            v3 = v4;
            if (__builtin_expect(!!(v4), 1)) {
                return v3;
            }
            v2 = (struct s_141064130_32 *)v2->f0x8_64;
        }
    }
    return 0;
}

void sub_141064170(void)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v6;
    void *v5;
    struct s_141064170_32 *v7, *v8;

    v1 = *(uint32_u *)&g_1484a5a10;
    if (v1 == 0) {
        *(uint32_u *)&g_1484a5a18 = 0;
        return;
    }
    v2 = *(uint32_u *)&g_1484a5a18;
    if (v2 == 0) {
        *(uint32_u *)&g_1484a5a18 = 0;
        return;
    }
    v3 = 0;
    v4 = v2;
    for (;;) {
        v5 = *(ptr_u *)&g_1484a5a08;
        v6 = v3 << 3;
        v7 = *(ptr_u *)(v5 + v6);
        if (__builtin_expect(!!(v7 != NULL), 0)) {
            do {
                v8 = (struct s_141064170_32 *)v7->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 16);
                v4 = v4 - 1;
                v7 = v8;
            } while (v7 != NULL);
            v5 = *(ptr_u *)&g_1484a5a08;
        }
        *(uint64_u *)(v5 + v6) = 0;
        v3 = v3 + 1;
        if (((v3 < v1) & (v4 != 0)) == 0) break;
    }
    *(uint32_u *)&g_1484a5a18 = 0;
    return;
}

void sub_141064200(uint8_t a1)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2208) & 1) != 0) {
        sub_140093250(0);
        sub_1410642a0(255, 1, a1);
        sub_140139a50();
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2209;
        *(uint8_t *)v1 = *(uint8_t *)v1 | 0x20;
    }
    return;
}

void sub_1410642a0(uint8_t a1, uint8_t a2, uint8_t a3)
{
    void *v1, *v2, *v5;
    uint8_t v3, v4, v7, v8;
    uint64_t v6, v9;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v2 = v1 + 2208;
    *(uint8_t *)v2 = *(uint8_t *)v2 & 0xdf;
    v3 = *(uint8_t *)(v1 + 2209);
    if ((v3 & 8) != 0) {
        v4 = v3;
    } else {
        sub_14325c1b0();
        v5 = (void *)*(uint64_t __seg_gs *)0x58;
        v6 = *(uint64_u *)v5 + 2209;
        v7 = *(uint8_t *)v6 | 8;
        *(uint8_t *)v6 = v7;
        v4 = v7;
    }
    v8 = ((v4 & 0x10) == 0) | a2;
    sub_140399be0(0, 0);
    sub_145574d60(a1);
    sub_14325c500(a3);
    if (v8 == 0) {
        sub_140399be0(0, 0);
        sub_145574d60(0);
        sub_14325c500(a3);
    }
    v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2209;
    *(uint8_t *)v9 = *(uint8_t *)v9 & 0xef;
    return;
}

void sub_141064370(void)
{
    uint64_t v1, v5, v8;
    int32_t v2, v3, v4;
    struct s_141064370_36 *v6;
    v256_t v7;
    uint8_t local_b8[32];
    uint8_t local_98[64];
    uint8_t local_58[64];

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = sub_144e6b090(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776));
    if (*(uint32_u *)&g_1484a3494 != 0) {
        sub_1454ee580();
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_98 = v256(0, 0, 0, 0);
    }
    v2 = *(uint32_u *)&g_1484a3484;
    v3 = 0;
    while (v2 != v3) {
        v4 = v3 + 1;
        v5 = (uint64_t)local_b8 + ((uint64_t)(v3 >> 6) << 3) + 32;
        *(uint64_u *)v5 = *(uint64_u *)v5 | ((uint64_t)1 << ((uint8_t)v3 & 0x3f));
        v3 = v4;
    }
    v6 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    if (__builtin_expect(!!(v6->f0x8_8 == 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v6);
    }
    v7 = *(v256_u *)&g_1484a34a0;
    *(v256_u *)&local_58[32] = *(v256_u *)&g_1484a34c0;
    *(v256_u *)local_58 = v7;
    v8 = ((uint64_t)v6 & 0xffffffffffffff00) | 1;
    for (;;) {
        if (eq1_256(or256(*(v256_u *)&local_98[32], *(v256_u *)local_98), v256(0, 0, 0, 0)) || ((uint8_t)v8 & 1) == 0) break;
        v8 = sub_1410644d0(v1, local_98, local_58);
    }
    return;
}

int8_t sub_1410644d0(uint64_t a1, void *a2, struct s_1410644d0_2 *a3)
{
    void *v1, *v40, *v41, *v46, *v49;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v14, v15, v16, v22, v23, v24, v26, v30, v31, v32, v37, v38,
        v39, v42, v44, v47, v50;
    uint16_t v10, v13, v18, v21, v25, v29, v33, v36;
    int32_t v11, v19, v27, v34, v43, v48;
    bool v12, v20, v28, v35;
    uint8_t v17;
    v256_t v45;
    uint8_t local_f8[176];

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)&local_f8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
    }
    v1 = *(ptr_u *)&g_1484a3488;
    v2 = a3->f0x0_64;
    v3 = a3->f0x8_64;
    v4 = a3->f0x10_64;
    v5 = a3->f0x18_64;
    v6 = a3->f0x20_64;
    v7 = a3->f0x28_64;
    v8 = a3->f0x30_64;
    v9 = a3->f0x38_64;
    *(ptr_u *)&local_f8[104] = a3;
    v10 = 0xffff;
    for (;;) {
        v11 = v10;
        v12 = (int16_t)v10 < 0;
        v13 = v12 ? v11 : v11 & 0x3f;
        v14 = v12 ? 0 : v11 >> 6;
        v15 = (v13 != 63 ? (uint64_t)0xffffffffffffffff << (((uint8_t)v13 + 1) & 0x3f) : 0) & *(uint64_u *)(a2 + (v14 << 3));
        for (; v15 == 0; v15 = *(uint64_u *)(a2 + (v14 << 3))) {
            v16 = v14;
            v14 = v16 + 1;
            if (v16 != 7) continue;
            if (*(uint64_u *)&local_f8[32] == 0 && *(uint64_u *)&local_f8[40] == 0 && *(uint64_u *)&local_f8[48] == 0 && *(uint64_u *)&local_f8[56] == 0 && *(uint64_u *)&local_f8[64] == 0 && *(uint64_u *)&local_f8[72] == 0 && *(uint64_u *)&local_f8[80] == 0 && *(uint64_u *)&local_f8[88] == 0) {
                v17 = 0;
            } else {
                v18 = 0xffff;
                for (;;) {
                    v19 = v18;
                    v20 = (int16_t)v18 < 0;
                    v22 = v20 ? 0 : v19 >> 6;
                    v21 = v20 ? v19 : v19 & 0x3f;
                    v23 = (v21 != 63 ? (uint64_t)0xffffffffffffffff << (((uint8_t)v21 + 1) & 0x3f) : 0) & *(uint64_u *)(local_f8 + (v22 << 3) + 32);
                    for (; v23 == 0; v23 = *(uint64_u *)(local_f8 + (v22 << 3) + 32)) {
                        v24 = v22;
                        v22 = v24 + 1;
                        if (v24 != 7) continue;
                        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                            sub_1455db994();
                        }
                        *(v256_u *)&local_f8[144] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_f8[112] = v256(0, 0, 0, 0);
                        v25 = 0xffff;
                        v26 = 0;
                        for (;;) {
                            v27 = v25;
                            v28 = (int16_t)v25 < 0;
                            v29 = v28 ? v27 : v27 & 0x3f;
                            v30 = v28 ? 0 : v27 >> 6;
                            v31 = (v29 != 63 ? (uint64_t)0xffffffffffffffff << (((uint8_t)v29 + 1) & 0x3f) : 0) & *(uint64_u *)(local_f8 + (v30 << 3) + 32);
                            for (; v31 == 0; v31 = *(uint64_u *)(local_f8 + (v30 << 3) + 32)) {
                                v32 = v30;
                                v30 = v32 + 1;
                                if (v32 != 7) continue;
                                v33 = 0xffff;
                                for (;;) {
                                    v34 = v33;
                                    v35 = (int16_t)v33 < 0;
                                    v36 = v35 ? v34 : v34 & 0x3f;
                                    v37 = v35 ? 0 : v34 >> 6;
                                    v38 = (v36 != 63 ? (uint64_t)0xffffffffffffffff << (((uint8_t)v36 + 1) & 0x3f) : 0) & *(uint64_u *)(local_f8 + (v37 << 3) + 32);
                                    for (; v38 == 0; v38 = *(uint64_u *)(local_f8 + (v37 << 3) + 32)) {
                                        v39 = v37;
                                        v37 = v39 + 1;
                                        if (v39 == 7) {
                                            v40 = *(ptr_u *)&local_f8[104];
                                            *(v256_u *)v40 = or256(*(v256_u *)&local_f8[144], *(v256_u *)v40);
                                            v41 = v40 + 32;
                                            *(v256_u *)v41 = or256(*(v256_u *)&local_f8[112], *(v256_u *)v41);
                                            return 1;
                                        }
                                    }
                                    v33 = (v37 << 6) | ctz64(v38);
                                    v42 = *(uint64_u *)&g_1484a3488 + (uint64_t)(uint32_t)(int16_t)v33 * 440;
                                    ((fn_t)*(uint64_u *)(v42 + 416))((v42 + 351) & 0xfffffffffffffff0, a1);
                                }
                            }
                            v26 = ctz64(v31);
                            v25 = (v30 << 6) | v26;
                            v43 = (int16_t)v25;
                            v44 = *(uint64_u *)&g_1484a3488 + (uint64_t)v43 * 440;
                            ((fn_t)*(uint64_u *)(v44 + 312))((v44 + 247) & 0xfffffffffffffff0, a1);
                            *(v256_u *)&local_f8[144] = or256(*(v256_u *)&local_f8[144], *(v256_u *)(v44 + 64));
                            v45 = or256(*(v256_u *)&local_f8[112], *(v256_u *)(v44 + 96));
                            v46 = a2 + ((uint64_t)(v43 >> 6) << 3);
                            *(uint64_u *)v46 = *(uint64_u *)v46 & rol64(0xfffffffffffffffe, (uint8_t)v26 & 0x3f);
                            *(v256_u *)&local_f8[112] = v45;
                        }
                    }
                    v18 = (v22 << 6) | ctz64(v23);
                    v47 = *(uint64_u *)&g_1484a3488 + (uint64_t)(uint32_t)(int16_t)v18 * 440;
                    ((fn_t)*(uint64_u *)(v47 + 208))((v47 + 143) & 0xfffffffffffffff0, a1);
                }
            }
            return v17;
        }
        v10 = (v14 << 6) | ctz64(v15);
        v48 = (int16_t)v10;
        v49 = v1 + (uint64_t)v48 * 440;
        if ((~v2 & *(uint64_u *)v49) == 0 && (~v3 & *(uint64_u *)(v49 + 8)) == 0 && (~v4 & *(uint64_u *)(v49 + 16)) == 0 && (~v5 & *(uint64_u *)(v49 + 24)) == 0 && (~v6 & *(uint64_u *)(v49 + 32)) == 0 && (~v7 & *(uint64_u *)(v49 + 40)) == 0 && (~v8 & *(uint64_u *)(v49 + 48)) == 0 && (~v9 & *(uint64_u *)(v49 + 56)) == 0) {
            v50 = (uint64_t)local_f8 + ((uint64_t)(v48 >> 6) << 3) + 32;
            *(uint64_u *)v50 = *(uint64_u *)v50 | ((uint64_t)1 << ((uint8_t)v10 & 0x3f));
        }
    }
}

void sub_141064960(struct s_141064960_0 *a1, uint32_t a2, uint32_t a3, int32_t a4, uint32_t a5, uint64_t a6, uint32_t a7)
{
    uint32_t v1, v2, v3, v11, v12, v13, v14, v15, v17, v18, v19, v24, v26, v30, v31, v35, v37, v41, v50,
        v61, v62, v88, v127, v150;
    uint64_t v4, v16, v20, v21, v27, v32, v36, v38, v40, v46, v56, v57, v58, v59, v60, v63, v65, v67,
        v77, v78, v79, v80, v81, v82, v83, v90, v91, v94, v96, v97, v99, v100, v104, v108, v112, v116,
        v120, v125, v129, v130, v136, v137, v139, v140, v145, v146, v148, v149, v151, v152, v154;
    struct s_141064960_34 *v5, *v103;
    struct s_141064960_35 *v6;
    struct s_141064960_37 *v7;
    struct s_141064960_38 *v8;
    uint8_t v9, v10, v39, v51, v53, v55, v69, v71, v101, v102, v105, v106, v107, v109, v110, v111, v113,
        v114, v115, v117, v118, v119, v121, v122, v123, v124, v126, v132, v133, v143, v144;
    struct s_141064960_40 *v22;
    bool v23;
    int16_t v25, v44, v45, v49, v86, v95, v147, v153;
    void *v28, *v29, *v33, *v34, *v64, *v66, *v75, *v98;
    struct s_141064960_41 *v42, *v87;
    struct s_141064960_42 *v43;
    struct s_141064960_43 *v47;
    struct s_141064960_45 *v48, *v85;
    struct s_141064960_46 *v52;
    struct s_141064960_84 *v54;
    v256_t v68, v70, v72, v73, v74, v76;
    struct s_141064960_44 *v84;
    struct s_141064960_49 *v89;
    struct s_141064960_51 *v92;
    struct s_141064960_52 *v93;
    struct s_141064960_61 *v128;
    struct s_141064960_64 *v131;
    struct s_141064960_65 *v134;
    struct s_141064960_67 *v135;
    float v138;
    struct s_141064960_68 *v141;
    struct s_141064960_69 *v142;
    struct s_141064960_72 *v155;
    struct s_141064960_73 *v156;
    uint8_t local_398[104];
    uint8_t local_32c[28];
    uint8_t local_30c[12];
    uint8_t local_300[30];
    uint64_t local_2e0;
    uint8_t local_2d8[104];
    uint8_t local_270[6];
    uint8_t local_261[345];
    uint8_t local_f1[89];

    v1 = a4;
    *(uint32_u *)&local_398[92] = a3;
    if (a4 > 1) {
        v2 = 63;
    } else {
        v2 = a7;
    }
    v3 = a5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = a2;
    v5 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v6 = (struct s_141064960_35 *)v5->f0x12a8_64;
    *(ptr_u *)&local_30c[4] = v5;
    v7 = *(ptr_u *)(sub_145386e70(a2, v3) + 8);
    v8 = (struct s_141064960_38 *)sub_145386e70(*(uint32_u *)&local_398[92], v3);
    if (v7 == NULL || v8->f0x8_64 == 0) {
        return;
    }
    v9 = *(uint8_t *)&g_14849fb7e;
    v10 = v9;
    if (v9 != 1) {
        v11 = v3;
    } else {
        if (__builtin_expect(!!((((uint8_t)v2 == 63) | (v3 == 3)) != 0), 0)) {
            if (a4 < 1) {
                v11 = v3;
                goto L_b75;
            }
            *(uint32_u *)&local_398[76] = v2;
            *(uint32_u *)&local_398[80] = 0;
            v12 = v1;
        } else {
            v13 = (a4 >> 31) & a4;
            for (;;) {
                if (__builtin_expect(!!((int32_t)v1 < 1), 1)) {
                    v11 = v3;
                    v1 = v13;
                    goto L_b75;
                }
                v12 = v1;
                v14 = v1 - 1;
                v15 = (uint8_t)v2;
                if (__builtin_expect(!!((v15 >> (v14 & 0x1f)) & 1), 0)) {
                    break;
                } else {
                    v1 = v14;
                }
            }
            *(uint32_u *)&local_398[76] = v2;
            v16 = 0;
            do {
                if (!((v15 >> ((uint32_t)v16 & 0x1f)) & 1)) {
                    *(uint32_u *)&local_398[80] = (v16 & 0xffffffffffffff00) | 1;
                    goto L_b21;
                }
                v17 = (uint32_t)v16 + 1;
                v16 = v17;
            } while (v1 != v17);
            *(uint32_u *)&local_398[80] = 0;
        }
    L_b21:
        v18 = v7->f0x38_16;
        v19 = v7->f0x3a_16;
        *(ptr_u *)&local_398[96] = v7;
        *(uint32_u *)&local_32c[12] = v18;
        *(uint32_u *)&local_32c[4] = v19;
        sub_144e7d590(g_1484c57c0 + v4 * 336, local_30c, v3);
        v20 = *(int16_u *)local_30c;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v21 = *(uint64_u *)(g_14849c1a0 + v20 * 80 + ((uint32_t)*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756) << 4));
        v22 = *(ptr_u *)(v21 + ((uint64_t)(uint32_t)*(int16_u *)&local_30c[2] << 3));
        v22->f0x12_32 = 0xffffffff;
        v22->f0x16_16 = 0xffff;
        v23 = a1 == NULL;
        if (v23) {
            v24 = 0;
            v25 = 0;
        } else {
            v26 = a1->f0x1c_32;
            if (__builtin_expect(!!(v26 == a1->f0x18_32), 0)) {
                sub_14572bf60((void *)a1 + 24, (v26 > 1 ? v26 >> 1 : 1) + v26);
                v27 = a1->f0x1c_32;
            } else {
                v27 = v26;
            }
            v28 = (void *)a1->f0x20_64;
            a1->f0x1c_32 = v27 + 1;
            v29 = v28 + (uint64_t)(uint32_t)v27 * 6;
            *(uint16_u *)v29 = a2;
            *(uint16_u *)(v29 + 2) = 0;
            *(uint8_t *)(v29 + 4) = 255;
            v30 = a1->f0x1c_32;
            v31 = v30 - 1;
            if (__builtin_expect(!!(v30 == a1->f0x18_32), 0)) {
                sub_14572bf60((void *)a1 + 24, (v30 > 1 ? v30 >> 1 : 1) + v30);
                v32 = a1->f0x1c_32;
            } else {
                v32 = v30;
            }
            v33 = (void *)a1->f0x20_64;
            a1->f0x1c_32 = v32 + 1;
            v34 = v33 + (uint64_t)(uint32_t)v32 * 6;
            *(uint16_u *)v34 = a2;
            *(uint16_u *)(v34 + 2) = 0;
            *(uint8_t *)(v34 + 4) = 255;
            v35 = a1->f0x1c_32;
            v36 = (uint64_t)a1 + ((uint64_t)((uint32_t)(uint16_t)v31 >> 6) << 3) + 40;
            *(uint64_u *)v36 = *(uint64_u *)v36 | ((uint64_t)1 << ((uint8_t)v31 & 0x3f));
            v37 = v35 - 1;
            v21 = (uint64_t)1 << ((uint8_t)v37 & 0x3f);
            v38 = (uint64_t)a1 + ((uint64_t)((uint32_t)(uint16_t)v37 >> 6) << 3) + 40;
            *(uint64_u *)v38 = *(uint64_u *)v38 | v21;
            v24 = v31;
            v25 = v37;
        }
        v39 = *(uint8_t *)&g_14849fb7e;
        if (v39 != 1) {
            v10 = v39;
            v11 = a5;
            v7 = *(ptr_u *)&local_398[96];
            v2 = *(uint32_u *)&local_398[76];
            v1 = v12;
        } else {
            v40 = *(uint32_u *)&local_398[92];
            v41 = a5;
            *(ptr_u *)&local_32c[20] = (void *)v22 + 18;
            sub_144e7d590(g_1484c57c0 + v40 * 336, local_32c, v41);
            if (*(uint8_t *)&g_146add8e0 != 255) {
                v42 = (struct s_141064960_41 *)v22->f0x8_64;
                v43 = *(ptr_u *)(*(uint64_u *)(g_14849fb90 + ((int64_t)*(int16_u *)local_32c << 4)) + ((uint64_t)(uint32_t)*(int16_u *)&local_32c[2] << 3));
                v44 = (uint32_t)v42->f0x10_16 & 0x1f80;
                if (__builtin_expect(!!(!v23), 1)) {
                    if (v44 != 2432) {
                        if ((uint16_t)(v42->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
                            v45 = v24;
                            goto L_b41;
                        }
                        v6->f0x121a4_8 = 1;
                        *(uint32_u *)local_2d8 = 0xffffffff;
                        *(uint16_u *)&local_2d8[4] = 0xffff;
                        v46 = (uint64_t)local_2d8;
                    } else {
                        if ((uint16_t)(v42->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
                            v45 = v24;
                            goto L_b41;
                        }
                        v47 = *(ptr_u *)&local_32c[20];
                        *(uint16_u *)&local_2d8[4] = v47->f0x4_16;
                        *(uint32_u *)local_2d8 = v47->f0x0_32;
                        v6->f0x121a4_8 = 1;
                        v46 = (uint64_t)local_2d8;
                    }
                    sub_144dbce00(v6, 0, v42, v46, 259);
                    v45 = v24;
                L_b41:
                    *(uint16_u *)&local_270[4] = v43->f0x16_16;
                    *(uint32_u *)local_270 = v43->f0x12_32;
                    v48 = (struct s_141064960_45 *)v43->f0x8_64;
                    if (v48 != NULL && (uint16_t)(v48->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                        v6->f0x121a4_8 = 1;
                        v49 = *(uint16_u *)&local_270[4];
                        *(uint32_u *)local_2d8 = *(uint32_u *)local_270;
                        *(uint16_u *)&local_2d8[4] = v49;
                        sub_144dbce00(v6, 1, v48, local_2d8, 261);
                        v45 = v24;
                    }
                    v50 = *(uint32_u *)&local_32c[12];
                    *(ptr_u *)local_300 = v22;
                    *(ptr_u *)&local_300[8] = v43;
                    local_2e0 = (uint64_t)v22;
                    *(uint32_u *)&local_300[16] = v50;
                    *(uint32_u *)&local_300[20] = *(uint32_u *)&local_32c[4];
                    v51 = *(uint32_u *)&local_398[80];
                    *(uint32_u *)&local_300[24] = v12;
                    *(uint8_t *)&local_300[28] = v51;
                    *(uint8_t *)&local_300[29] = *(uint32_u *)&local_398[76];
                    v52 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v53 = v52->f0x8_8;
                    if (v53 == 0) {
                        sub_1455db994();
                        v54 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v55 = v54->f0x8_8;
                    } else {
                        v55 = v53;
                    }
                    v56 = (uint64_t)1 << ((uint8_t)v45 & 0x3f);
                    *(v256_u *)&local_261[185] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_261[153] = v256(0, 0, 0, 0);
                    v57 = (uint64_t)local_398 + ((uint64_t)((uint32_t)v45 >> 6) << 3);
                    v58 = v57 + 464;
                    *(uint64_u *)v58 = *(uint64_u *)v58 | v56;
                    if (v55 == 0) {
                        sub_1455db994();
                    }
                    *(v256_u *)&local_261[121] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_261[89] = v256(0, 0, 0, 0);
                    v59 = v57 + 400;
                    *(uint64_u *)v59 = *(uint64_u *)v59 | v56;
                    v60 = (uint64_t)local_398 + ((uint64_t)((uint32_t)v25 >> 6) << 3) + 400;
                    *(uint64_u *)v60 = *(uint64_u *)v60 | ((uint64_t)1 << ((uint8_t)v25 & 0x3f));
                    v61 = a1->f0xc_32;
                    if (v61 == a1->f0x8_32) {
                        v62 = v61 >> 1;
                        ((void (*)(FD_ANYARGS))sub_14200d230)((void *)a1 + 8, (v61 > 1 ? v62 : 1) + v61, (uint8_t)v62);
                        v63 = a1->f0xc_32;
                    } else {
                        v63 = v61;
                    }
                    v64 = (void *)a1->f0x10_64;
                    a1->f0xc_32 = v63 + 1;
                    if (v64 == NULL) {
                        v10 = *(uint8_t *)&g_14849fb7e;
                        v11 = a5;
                        v7 = *(ptr_u *)&local_398[96];
                        v2 = *(uint32_u *)&local_398[76];
                        v1 = v12;
                        goto L_b75;
                    }
                    v65 = (uint64_t)&local_2d8[15] & 0xfffffffffffffff0;
                    v66 = v64 + (uint64_t)(uint32_t)v63 * 440;
                    sub_1401167b0(v65, &local_2e0);
                    *(ptr_u *)&local_2d8[88] = (void *)sub_1401167b0;
                    *(ptr_u *)&local_2d8[80] = (void *)sub_1432818b0;
                    *(ptr_u *)&local_2d8[96] = (void *)sub_140004380;
                    v67 = (uint64_t)local_261 & 0xfffffffffffffff0;
                    sub_1403a85f0(v67, local_300);
                    *(ptr_u *)&local_261[73] = (void *)sub_1403a85f0;
                    *(ptr_u *)&local_261[65] = (void *)sub_1432818d0;
                    *(ptr_u *)&local_261[81] = (void *)sub_140004380;
                    *(ptr_u *)&local_f1[65] = (void *)sub_140004380;
                    *(ptr_u *)&local_f1[73] = (void *)sub_140004380;
                    *(ptr_u *)&local_f1[81] = (void *)sub_140004380;
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                        sub_1455db994();
                        v68 = *(v256_u *)&local_261[185];
                        v69 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(v256_u *)&local_261[281] = *(v256_u *)&local_261[153];
                        *(v256_u *)&local_261[313] = v68;
                        if (v69 == 0) {
                            sub_1455db994();
                            v70 = *(v256_u *)&local_261[121];
                            v71 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                            *(v256_u *)&local_261[217] = *(v256_u *)&local_261[89];
                            *(v256_u *)&local_261[249] = v70;
                            if (v71 != 0) goto L_b51;
                            sub_1455db994();
                            goto L_b51;
                        }
                    } else {
                        v72 = *(v256_u *)&local_261[153];
                        *(v256_u *)&local_261[313] = *(v256_u *)&local_261[185];
                        *(v256_u *)&local_261[281] = v72;
                    }
                    v73 = *(v256_u *)&local_261[89];
                    *(v256_u *)&local_261[249] = *(v256_u *)&local_261[121];
                    *(v256_u *)&local_261[217] = v73;
                L_b51:
                    v74 = *(v256_u *)&local_261[217];
                    v75 = v66 + 64;
                    *(v256_u *)(v66 + 32) = *(v256_u *)&local_261[249];
                    *(v256_u *)v66 = v74;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v76 = *(v256_u *)&local_261[281];
                    *(v256_u *)(v66 + 96) = *(v256_u *)&local_261[313];
                    *(v256_u *)v75 = v76;
                    v77 = *(uint64_u *)&local_f1[73];
                    if (v77 != 0) {
                        ((fn_t)v77)(((uint64_t)v66 + 143) & 0xfffffffffffffff0, (uint64_t)local_f1 & 0xfffffffffffffff0);
                    }
                    *(uint64_u *)(v66 + 208) = *(uint64_u *)&local_f1[65];
                    *(uint64_u *)(v66 + 216) = v77;
                    *(uint64_u *)(v66 + 224) = *(uint64_u *)&local_f1[81];
                    v78 = *(uint64_u *)&local_261[73];
                    if (v78 != 0) {
                        ((fn_t)v78)(((uint64_t)v66 + 247) & 0xfffffffffffffff0, v67);
                    }
                    *(uint64_u *)(v66 + 312) = *(uint64_u *)&local_261[65];
                    *(uint64_u *)(v66 + 320) = v78;
                    *(uint64_u *)(v66 + 328) = *(uint64_u *)&local_261[81];
                    v79 = *(uint64_u *)&local_2d8[88];
                    if (v79 != 0) {
                        ((fn_t)v79)(((uint64_t)v66 + 351) & 0xfffffffffffffff0, v65);
                    }
                    *(uint64_u *)(v66 + 416) = *(uint64_u *)&local_2d8[80];
                    *(uint64_u *)(v66 + 424) = v79;
                    *(uint64_u *)(v66 + 432) = *(uint64_u *)&local_2d8[96];
                    v80 = *(uint64_u *)&local_f1[81];
                    if (v80 != 0) {
                        ((fn_t)v80)((uint64_t)local_f1 & 0xfffffffffffffff0);
                    }
                    v81 = *(uint64_u *)&local_261[81];
                    if (v81 != 0) {
                        ((fn_t)v81)(v67);
                    }
                    v82 = *(uint64_u *)&local_2d8[96];
                    if (v82 == 0) {
                        v10 = *(uint8_t *)&g_14849fb7e;
                        v11 = a5;
                        v7 = *(ptr_u *)&local_398[96];
                        v2 = *(uint32_u *)&local_398[76];
                        v1 = v12;
                        goto L_b75;
                    }
                    ((fn_t)v82)(v65);
                    v10 = *(uint8_t *)&g_14849fb7e;
                    v11 = a5;
                    v7 = *(ptr_u *)&local_398[96];
                    v2 = *(uint32_u *)&local_398[76];
                    v1 = v12;
                    goto L_b75;
                }
                if (__builtin_expect(!!(v44 != 2432), 0)) {
                    if ((uint16_t)(v42->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b67;
                    v6->f0x121a4_8 = 1;
                    *(uint32_u *)local_2d8 = 0xffffffff;
                    *(uint16_u *)&local_2d8[4] = 0xffff;
                    v83 = (uint64_t)local_2d8;
                } else {
                    if ((uint16_t)(v42->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b67;
                    v84 = *(ptr_u *)&local_32c[20];
                    *(uint16_u *)&local_2d8[4] = v84->f0x4_16;
                    *(uint32_u *)local_2d8 = v84->f0x0_32;
                    v6->f0x121a4_8 = 1;
                    v83 = (uint64_t)local_2d8;
                }
                sub_144dbce00(v6, 0, v42, v83, 259);
            L_b67:
                *(uint16_u *)&local_270[4] = v43->f0x16_16;
                *(uint32_u *)local_270 = v43->f0x12_32;
                v85 = (struct s_141064960_45 *)v43->f0x8_64;
                if (v85 != NULL && (uint16_t)(v85->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                    v6->f0x121a4_8 = 1;
                    v86 = *(uint16_u *)&local_270[4];
                    *(uint32_u *)local_2d8 = *(uint32_u *)local_270;
                    *(uint16_u *)&local_2d8[4] = v86;
                    sub_144dbce00(v6, 1, v85, local_2d8, 261);
                }
                sub_143281920(v6, v22, v43, *(uint32_u *)&local_32c[12], *(uint32_u *)&local_32c[4], v12, (uint8_t)*(uint32_u *)&local_398[80], (uint8_t)*(uint32_u *)&local_398[76]);
            }
            v87 = (struct s_141064960_41 *)v22->f0x8_64;
            v88 = (uint32_t)v87->f0x12_16 - 1;
            if ((uint16_t)v88 >= *(uint16_u *)&g_14a943ab8) {
                v10 = *(uint8_t *)&g_14849fb7e;
                v11 = a5;
                v7 = *(ptr_u *)&local_398[96];
                v2 = *(uint32_u *)&local_398[76];
                v1 = v12;
            } else {
                v89 = *(ptr_u *)&local_32c[20];
                *(uint16_u *)&local_2d8[4] = v89->f0x4_16;
                *(uint32_u *)local_2d8 = v89->f0x0_32;
                v6->f0x121a4_8 = 1;
                sub_144dbce00(v6, 0, v87, local_2d8, 274);
                v10 = *(uint8_t *)&g_14849fb7e;
                v11 = a5;
                v7 = *(ptr_u *)&local_398[96];
                v2 = *(uint32_u *)&local_398[76];
                v1 = v12;
            }
        }
    }
L_b75:
    if ((v10 & 1) != 0) {
        return;
    }
    sub_144e7d590(g_1484c57c0 + v4 * 336, local_270, v11);
    v90 = *(int16_u *)local_270;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v91 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756;
    v92 = *(ptr_u *)(*(uint64_u *)(g_14849c1a0 + v90 * 80 + ((uint32_t)*(uint8_t *)v91 << 4)) + ((uint64_t)(uint32_t)*(int16_u *)&local_270[2] << 3));
    v92->f0x12_16 = 0;
    v92->f0x14_16 = v11 != 3 ? (uint32_t)193 : 33;
    v92->f0x16_16 = 4096;
    v93 = (struct s_141064960_52 *)v92->f0x8_64;
    if ((v93->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v93->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b84;
        v6->f0x121a4_8 = 1;
        *(uint32_u *)local_2d8 = 0xffffffff;
        *(uint16_u *)&local_2d8[4] = 0xffff;
        v94 = (uint64_t)local_2d8;
    } else {
        if ((uint16_t)(v93->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b84;
        *(uint16_u *)&local_2d8[4] = v92->f0x16_16;
        *(uint32_u *)local_2d8 = v92->f0x12_32;
        v6->f0x121a4_8 = 1;
        v94 = (uint64_t)local_2d8;
    }
    sub_144dbce00(v6, 0, v93, v94, 259);
L_b84:
    v95 = *(uint16_u *)&g_14849fb78;
    *(ptr_u *)&local_32c[4] = (void *)v92 + 18;
    if (v95 != 0) {
        v96 = (uint32_t)v95 >> 2;
        v97 = (uint64_t)v6 + (v96 << 3) + 64;
        if (*(uint64_u *)v97 != (uint64_t)v92) {
            *(ptr_u *)v97 = v92;
            v6->f0x20_64 = v6->f0x20_64 | ((uint64_t)1 << ((uint8_t)v95 & 3));
            sub_144d9dcb0(v6, v95, 0);
            *(uint16_u *)((void *)v6 + (v96 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v98 = (void *)*(uint64_t __seg_gs *)0x58;
    *(ptr_u *)&local_398[80] = v92;
    *(ptr_u *)&local_398[96] = v7;
    v99 = *(uint64_u *)v98 + 4792;
    *(uint64_u *)&local_32c[12] = *(uint64_u *)v99;
    v100 = *(uint32_u *)&g_146e08b2c;
    if (__builtin_expect(!!(*(int32_u *)&g_1484a59f0 > *(int32_u *)(*(uint64_u *)(v98 + (v100 << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1484a59f0);
        if (*(uint32_u *)&g_1484a59f0 != -1) {
            v100 = __clobbered_rdx;
        } else {
            sub_1451d17a0(g_1484a3600);
            sub_1451d17a0(&g_1484a3d30);
            sub_1451d17a0(&g_1484a4460);
            sub_1451d17a0(&g_1484a4b90);
            sub_1451d17a0(&g_1484a52c0);
            sub_1455db934(&g_1484a59f0);
            v100 = __clobbered_rdx;
        }
    }
    v101 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    v102 = v101;
    if (__builtin_expect(!!(*(uint8_t *)&g_1484a59f4 == 0), 1)) {
        v103 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        *(uint8_t *)&g_1484a59f4 = 1;
        *(uint32_u *)&local_398[76] = v2;
        if (v101 == 0) {
            sub_1455db994();
            v104 = *(uint64_u *)v99;
            v105 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            if (v105 == 0) {
                sub_1455db994();
                v106 = v103->f0x1110_8;
                v107 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                if (__builtin_expect(!!(v107 != 0), 0)) {
                    v102 = v107;
                } else {
                    sub_1455db994();
                    v102 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                }
            } else {
                v102 = v105;
                v106 = v103->f0x1110_8;
            }
        } else {
            v104 = *(uint64_u *)v99;
            v106 = v103->f0x1110_8;
        }
        memcpy(g_1484a3600, *(uint64_u *)(g_1487669c0 + ((*(uint8_t *)v91 + ((uint32_t)v106 + 1 - (v104 == 0))) << 3)), 1840);
        if (v102 == 0) {
            sub_1455db994();
            v108 = *(uint64_u *)v99;
            v109 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            if (v109 == 0) {
                sub_1455db994();
                v110 = v103->f0x1110_8;
                v111 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                if (__builtin_expect(!!(v111 != 0), 0)) {
                    v102 = v111;
                } else {
                    sub_1455db994();
                    v102 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                }
            } else {
                v102 = v109;
                v110 = v103->f0x1110_8;
            }
        } else {
            v108 = *(uint64_u *)v99;
            v110 = v103->f0x1110_8;
        }
        memcpy(&g_1484a3d30, *(uint64_u *)(g_1487669c0 + ((*(uint8_t *)v91 + ((uint32_t)v110 + 1 - (v108 == 0))) << 3)), 1840);
        if (__builtin_expect(!!(v102 == 0), 0)) {
            sub_1455db994();
            v112 = *(uint64_u *)v99;
            v113 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            if (v113 == 0) {
                sub_1455db994();
                v114 = v103->f0x1110_8;
                v115 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                if (v115 != 0) {
                    v102 = v115;
                } else {
                    sub_1455db994();
                    v102 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                }
            } else {
                v102 = v113;
                v114 = v103->f0x1110_8;
            }
        } else {
            v112 = *(uint64_u *)v99;
            v114 = v103->f0x1110_8;
        }
        memcpy(&g_1484a4460, *(uint64_u *)(g_1487669c0 + ((*(uint8_t *)v91 + ((uint32_t)v114 + 1 - (v112 == 0))) << 3)), 1840);
        if (__builtin_expect(!!(v102 == 0), 1)) {
            sub_1455db994();
            v116 = *(uint64_u *)v99;
            v117 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            if (v117 == 0) {
                sub_1455db994();
                v118 = v103->f0x1110_8;
                v119 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                if (v119 != 0) {
                    v102 = v119;
                } else {
                    sub_1455db994();
                    v102 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                }
            } else {
                v102 = v117;
                v118 = v103->f0x1110_8;
            }
        } else {
            v116 = *(uint64_u *)v99;
            v118 = v103->f0x1110_8;
        }
        memcpy(&g_1484a4b90, *(uint64_u *)(g_1487669c0 + ((*(uint8_t *)v91 + ((uint32_t)v118 + 1 - (v116 == 0))) << 3)), 1840);
        if (v102 == 0) {
            sub_1455db994();
            v120 = *(uint64_u *)v99;
            v2 = *(uint32_u *)&local_398[76];
            v121 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            if (v121 == 0) {
                sub_1455db994();
                v122 = v103->f0x1110_8;
                v123 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                if (v123 != 0) {
                    v102 = v123;
                    memcpy(&g_1484a52c0, *(uint64_u *)(g_1487669c0 + ((*(uint8_t *)v91 + ((uint32_t)v122 + 1 - (v120 == 0))) << 3)), 1840);
                    v100 = __clobbered_rdx;
                } else {
                    sub_1455db994();
                    v102 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    memcpy(&g_1484a52c0, *(uint64_u *)(g_1487669c0 + ((*(uint8_t *)v91 + ((uint32_t)v122 + 1 - (v120 == 0))) << 3)), 1840);
                    v100 = __clobbered_rdx;
                }
            } else {
                v102 = v121;
                v124 = v103->f0x1110_8;
                memcpy(&g_1484a52c0, *(uint64_u *)(g_1487669c0 + ((*(uint8_t *)v91 + ((uint32_t)v124 + 1 - (v120 == 0))) << 3)), 1840);
                v100 = __clobbered_rdx;
            }
        } else {
            v125 = *(uint64_u *)v99;
            v2 = *(uint32_u *)&local_398[76];
            v126 = v103->f0x1110_8;
            memcpy(&g_1484a52c0, *(uint64_u *)(g_1487669c0 + ((*(uint8_t *)v91 + ((uint32_t)v126 + 1 - (v125 == 0))) << 3)), 1840);
            v100 = __clobbered_rdx;
        }
    }
    v127 = a5;
    if (v102 == 0) {
        sub_1455db994();
        v100 = __clobbered_rdx;
    }
    sub_145003f30(g_1484a3600 + (uint64_t)*(uint8_t *)v91 * 1840, (v100 & 0xffffffffffffff00) | 1);
    v128 = *(ptr_u *)&local_398[96];
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v129 = *(uint8_t *)v91;
    *(uint64_u *)local_2d8 = 0;
    *(uint128_u *)&local_2d8[8] = v_shuffle64x2(v_sitof32x4(v_zext16to32x4((uint64_t)v128->f0x38_32)), 0x3f80000000000000, 0, 2);
    sub_1451d1b40(g_1484a3600 + v129 * 1840, local_2d8);
    if (__builtin_expect(!!((int32_t)v1 >= 1), 1)) {
        *(uint64_u *)&local_398[96] = *(uint64_u *)&local_30c[4] + 4776;
        v130 = 0;
        do {
            if (!(((uint32_t)(uint8_t)v2 >> ((uint32_t)v130 & 0x1f)) & 1)) goto continue_b138;
            v131 = *(ptr_u *)(*(uint64_u *)(sub_145386e70(*(uint32_u *)&local_398[92], v127) + 56) + (v130 << 3));
            sub_144fc6a50(v6, 0, 0, 1);
            if (__builtin_expect(!!(v131 != NULL), 0)) {
                v132 = *(uint8_t *)(v131->f0x8_64 + 65);
                if (v6->f0x1237a_8 != v132) {
                    v6->f0x1237a_8 = v132;
                    v6->f0x12523_8 = v6->f0x12523_8 | 0x80;
                }
            }
            sub_144fc69b0(v6, v131, 1, 0);
            v6->f0x1237c_8 = 1;
            v6->f0x12522_8 = v6->f0x12522_8 | 0x40;
            v6->f0x121a4_8 = 1;
            sub_1450a5e80(v6, 0, 0, 0, 255);
            v133 = *(uint8_t *)&g_14849fdd0;
            if (v133 != 255) {
                v134 = *(ptr_u *)&g_14849fb70;
                sub_14517acd0(v134->f0xc68_64, v134->f0xc70_64, v6, *(uint64_u *)&g_1484a3448, v133, 0);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v135 = *(ptr_u *)*(uint64_u *)&local_398[96];
                v136 = *(uint64_u *)&g_149dd6f38;
                if (v135->f0x12320_64 != v136) {
                    v135->f0x12320_64 = v136;
                    v135->f0x12522_8 = v135->f0x12522_8 | 0x80;
                }
                if (v135->f0x1237d_8 != 17) {
                    v135->f0x1237d_8 = 17;
                    v135->f0x12520_64 = ((uint32_t)(v135->f0x123fd_8 != 17) << 18) | (v135->f0x12520_64 & 0xfffffffffffbffff);
                }
                v137 = v135->f0x12190_32;
                v138 = (float)(int32_t)v130;
                v139 = v137 << 2;
                *(uint32_u *)(g_149ab3b80 + v139) = 1;
                *(uint32_u *)(g_149ab3be0 + v139) = 3;
                v135->f0x12530_32 = 1;
                *(uint64_u *)(g_149ab3c10 + (v137 << 3)) = sub_14517a290(v135, 3, 24, g_149ab3bb0 + v139);
                v140 = ((uint64_t)v135->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
                v141 = *(ptr_u *)v140;
                v141->f0x0_64 = 0xbf800000bf800000;
                v141->f0x8_f32 = v138;
                v141->f0xc_32 = 0xffffffff;
                *(uint64_u *)((void *)v141 + 16) = 0x3f80000000000000;
                *(uint64_u *)((void *)v141 + 24) = 0x3f800000bf800000;
                v141->f0x20_f32 = v138;
                v141->f0x24_32 = 0xffffffff;
                *(ptr_u *)v140 = (void *)v141 + 72;
                *(uint64_u *)((void *)v141 + 40) = 0;
                *(uint64_u *)((void *)v141 + 48) = 0x3f8000003f800000;
                v141->f0x38_f32 = v138;
                v141->f0x3c_32 = 0xffffffff;
                v141->f0x40_64 = 0x3f800000;
                sub_1402aacf0(v135);
                v142 = (struct s_141064960_69 *)v6->f0x12748_64;
                v127 = a5;
                if (v142 != NULL) {
                    v143 = v142->f0xa_8;
                    if ((v143 & 0xf) != 0) {
                        if ((v143 & 1) != 0) {
                            v144 = v6->f0x12750_8;
                            if (v6->f0x1236c_8 != v144) {
                                v6->f0x1236c_8 = v144;
                                v145 = v6->f0x12520_64;
                                if (v6->f0x123ec_8 == v144) {
                                    v146 = v145 & 0xfffffffffff7ffff;
                                } else {
                                    v146 = v145 | 0x80000;
                                }
                                v6->f0x12520_64 = v146;
                            }
                        }
                        if ((v143 & 2) != 0) {
                            v147 = v6->f0x12752_16;
                            if (v6->f0x1236e_16 != v147) {
                                v6->f0x1236e_16 = v147;
                                v148 = v6->f0x12520_64;
                                if (v6->f0x123ee_16 == v147) {
                                    v149 = v148 & 0xffffffffffefffff;
                                } else {
                                    v149 = v148 | 0x100000;
                                }
                                v6->f0x12520_64 = v149;
                            }
                        }
                        if ((v143 & 8) != 0) {
                            v150 = v6->f0x12758_32;
                            if (v6->f0x12368_32 != v150) {
                                v6->f0x12368_32 = v150;
                                v151 = v6->f0x12520_64;
                                if (v6->f0x123e8_32 == v150) {
                                    v152 = v151 & 0xfffffffffdffffff;
                                } else {
                                    v152 = v151 | 0x2000000;
                                }
                                v6->f0x12520_64 = v152;
                            }
                        }
                        if ((v143 & 4) != 0) {
                            v153 = v6->f0x12754_16;
                            if (v6->f0x12378_16 != v153) {
                                v6->f0x12378_16 = v153;
                                v6->f0x12522_8 = v6->f0x12522_8 | 0x20;
                            }
                        }
                    }
                }
                v6->f0x12748_64 = 0;
                if (v6->f0x12330_64 != 0) {
                    v6->f0x12330_64 = 0;
                    v154 = v6->f0x12520_64;
                    v6->f0x12520_64 = v6->f0x123b0_64 != 0 ? v154 | 0x480b90000 : v154 & 0xfffffff37f46ffff;
                }
            }
            v6->f0x1237c_8 = 0;
        continue_b138:
            v130 = v130 + 1;
        } while (v1 != v130);
        if (*(uint64_u *)&local_398[80] == 0) goto L_b159;
    }
    v155 = *(ptr_u *)(*(uint64_u *)&local_398[80] + 8);
    if ((uint16_t)(v155->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v156 = *(ptr_u *)&local_32c[4];
        *(uint16_u *)&local_2d8[4] = v156->f0x4_16;
        *(uint32_u *)local_2d8 = v156->f0x0_32;
        v6->f0x121a4_8 = 1;
        sub_144dbce00(v6, 0, v155, local_2d8, 274);
    }
L_b159:
    sub_144fc6a50(v6, 0, 0, 0);
    sub_144fc69b0(v6, 0, 0, 0);
    sub_145003f30(*(uint64_u *)&local_32c[12], (__clobbered_rdx & 0xffffffffffffff00) | 1);
    return;
}
