#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/system/system_144de5b10.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e40400.h"
#include "americas/src/sub_story/game/task/ai_144f11d80.h"
#include "americas/src/sub_story/game/peds/peds_144f11e80.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/task/ai_144fa7490.h"
#include "americas/src/sub_story/game/peds/peds_145070890.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_14008deb0(void)
{
    sub_14008dec0();
    return 1;
}

void sub_14008dec0(void)
{
    uint128_t v1;

    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 != 1) {
            v1 = *(uint32_u *)&g_14abbef4c;
            sub_14008df00(v1); return;
        }
    }
    v1 = 0;
    sub_14008df00(v1); return;
}

void sub_14008df00(float a1)
{
    uint8_t v1;
    uint64_t v2, v5, v6;
    uint32_t v3, v7;
    float v4;
    uint8_t local_88[32];
    uint64_t local_68;

    *(uint32_u *)&g_149dd8070 = 0;
    *(uint32_u *)&g_149dd807c = 0;
    *(uint32_u *)&g_149debc74 = 0;
    v1 = *(uint32_u *)&g_149defc84;
    *(uint32_u *)&g_149defc84 = 0;
    ((void (*)(FD_ANYARGS))sub_14008e040)(v1);
    v2 = *(uint64_u *)&g_14a94d9f0;
    if (v2 != 0) {
        memcpy(&g_149dd8090, sub_144e3bfa0(v2), 1840);
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_149df726c != 0), 0)) {
        sub_14008e3d0();
    }
    v3 = -(int32_t)(a1 < 0.0f);
    v4 = f32_min_x86(0.06666667f, a1);
    v5 = sub_145073ad0(1, 1, 0);
    v6 = *(int32_u *)&g_14a210d10;
    *(uint8_t *)(g_149dd87d0 + v6) = v5;
    v7 = ~v3 & as_u32(v4);
    *(uint32_u *)(g_149dd87d4 + (v6 << 2)) = v7;
    sub_14008e070();
    sub_144fa7490();
    sub_14520bd90(&local_68);
    sub_14008e140();
    *(uint8_t *)&g_149dd8050 = 1;
    *(uint32_u *)&g_149dd804c = v7;
    *(uint8_t *)(*(uint64_u *)&g_149e44f08 + 0x20be8) = 1;
    *(ptr_u *)local_88 = &local_68;
    *(ptr_u *)&local_88[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_88[8] = (void *)sub_144f11e80;
    local_68 = (uint64_t)&g_149dd7e20;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_144f11d80(local_88);
    return;
}

void sub_14008e040(void)
{
    *(uint32_u *)(g_149dd7e84 + ((uint32_t)*(uint8_t *)*(uint64_u *)&g_14a943ab0 << 4)) = 0;
    return;
}

void sub_14008e070(void)
{
    uint32_t v1, v3;
    int32_t v2;
    void *v4;
    uint64_t v5;
    uint16_t v6;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint32_u *)&g_148527a90;
    if (__builtin_expect(!!((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) != 0), 0)) {
        v2 = v1 ^ 1;
    } else {
        v2 = v1;
    }
    v3 = *(uint32_u *)&g_1484dce38;
    *(uint16_u *)&g_149dd87c8 = 0;
    if (v3 != 0) {
        v4 = (void *)(uint64_t)((int64_t)v2 * 13152 + 5508040976);
        v5 = 0;
        do {
            v6 = *(uint16_u *)&g_149dd87c8;
            *(uint16_u *)&g_149dd87c8 = v6 + 1;
            memcpy((uint64_t)v6 * 1840 + *(uint64_u *)&g_149dd87c0, v4, 1840);
            v5 = v5 + 1;
            v4 = v4 + 1888;
        } while (v5 < *(uint32_u *)&g_1484dce38);
    }
    return;
}

void sub_14008e140(void)
{
    void *v1, *v6, *v9, *v17;
    uint64_t v2, v11, v19, v22;
    v256_t v3, v7, v8, v12, v15, v16, v24, v25, v26;
    uint128_t v4, v5, v13, v14;
    struct s_14008e140_32 *v10;
    struct s_14008e140_33 *v18;
    uint32_t v20, v21, v23;
    struct s_14008e140_35 *v27;
    struct s_14008e140_34 *v28;
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_48[32];

    v1 = *(ptr_u *)&g_14a943760;
    v2 = sub_144e3bfa0(*(uint64_u *)&g_14a94d9f0);
    v3 = *(v256_u *)(v2 + 1376);
    v4 = *(uint128_t *)(v2 + 240);
    v5 = *(uint128_t *)&g_149df72f0;
    v6 = v1 + 0x29508;
    *(v256_u *)local_88 = v3;
    v7 = *(v256_u *)(v2 + 1408);
    *(v256_u *)local_68 = v7;
    v8 = *(v256_u *)(v2 + 1440);
    v9 = *(ptr_u *)&g_14a943ab0;
    *(v256_u *)local_48 = v8;
    v10 = *(ptr_u *)(v1 + ((uint32_t)*(uint8_t *)v9 << 4) + 0x29508);
    *(v256_u *)((void *)v10 + 64) = v8;
    *(v256_u *)((void *)v10 + 32) = v7;
    *(v256_u *)v10 = v3;
    v10->f0x60_64 = v4;
    v10->f0x68_32 = (uint32_t)(v4 >> 64);
    v10->f0x6c_32 = 3;
    v10->f0x70_64 = v5;
    v10->f0x78_32 = (uint32_t)(v5 >> 64);
    v11 = sub_144de5b10();
    v12 = *(v256_u *)(v11 + 1376);
    v13 = *(uint128_t *)(v11 + 240);
    v14 = *(uint128_t *)&g_149df7300;
    *(v256_u *)local_88 = v12;
    v15 = *(v256_u *)(v11 + 1408);
    *(v256_u *)local_68 = v15;
    v16 = *(v256_u *)(v11 + 1440);
    v17 = *(ptr_u *)&g_14a943ab0;
    *(v256_u *)local_48 = v16;
    v18 = *(ptr_u *)(v1 + ((uint32_t)*(uint8_t *)v17 << 4) + 0x29508);
    *(v256_u *)((void *)v18 + 192) = v16;
    *(v256_u *)((void *)v18 + 160) = v15;
    *(v256_u *)((void *)v18 + 128) = v12;
    v18->f0xe0_64 = v13;
    v18->f0xe8_32 = (uint32_t)(v13 >> 64);
    v18->f0xec_32 = 1;
    v18->f0xf0_64 = v14;
    v18->f0xf8_32 = (uint32_t)(v14 >> 64);
    if (__builtin_expect(!!((uint8_t)sub_145070890() != 0), 0)) {
        if (sub_140b6aec0() == 0) {
            v19 = 0;
            v20 = 0;
            v21 = 0;
            v22 = 0;
            v23 = 0;
            v24 = v256(0, 0, 0, 0);
            v25 = v256(0, 0, 0, 0);
            v26 = v256(0, 0, 0, 0);
        } else {
            v27 = (struct s_14008e140_35 *)sub_140b6aec0();
            v19 = *(uint128_t *)((void *)v27 + 240);
            v20 = v27->f0xf8_32;
            v21 = 3;
            v22 = *(uint128_t *)&g_149df7310;
            v23 = *(uint32_u *)&g_149df7318;
            v24 = *(v256_u *)((void *)v27 + 1376);
            v25 = *(v256_u *)((void *)v27 + 1408);
            v26 = *(v256_u *)((void *)v27 + 1440);
        }
    } else {
        v19 = 0;
        v20 = 0;
        v21 = 0;
        v22 = 0;
        v23 = 0;
        v24 = v256(0, 0, 0, 0);
        v25 = v256(0, 0, 0, 0);
        v26 = v256(0, 0, 0, 0);
    }
    v28 = *(ptr_u *)(v6 + ((uint32_t)*(uint8_t *)*(uint64_u *)&g_14a943ab0 << 4));
    *(v256_u *)((void *)v28 + 320) = v26;
    *(v256_u *)((void *)v28 + 288) = v25;
    *(v256_u *)((void *)v28 + 256) = v24;
    v28->f0x160_64 = v19;
    v28->f0x168_32 = v20;
    v28->f0x16c_32 = v21;
    v28->f0x170_64 = v22;
    v28->f0x178_32 = v23;
    v28->f0x17c_32 = 0;
    return;
}

void sub_14008e3d0(void)
{
    uint32_t v1, v2, v4, v8, v10, v12, v16, v17, v18, v19, v22, v23, v25, v28, v29, v31, v32, v33, v35,
        v36, v37, v39, v41, v43;
    bool v3, v11, v26, v40, v45, v49;
    void *v5, *v7, *v24;
    uint64_t v6, v9, v13, v14, v15, v20, v30, v34, v38;
    struct s_14008e3d0_32 *v21, *v27;
    int64_t v42, v44, v46, v47, v48;
    uint8_t local_858[40];
    uint8_t local_830[8];

    v1 = *(uint32_u *)&g_149df7250;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149df7250, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_149df7268;
            v5 = *(ptr_u *)&g_149df7270;
            *(uint32_u *)local_830 = 512;
            if (v4 == 0) {
                v6 = 0;
            } else {
                v6 = 0;
                while (*(uint32_u *)(v5 + (v6 << 3)) == 0) {
                    v6 = v6 + 1;
                    if (v4 == v6) {
                        sub_140465670(&g_149df7250); return;
                    }
                }
            }
            if ((uint32_t)v6 == v4) {
                sub_140465670(&g_149df7250); return;
            }
            v7 = v5 + ((uint64_t)(uint32_t)v6 << 3);
            v8 = 0;
            do {
                if (sub_144e40400(*(uint32_u *)v7) == 0) {
                    *(uint32_u *)(local_858 + ((uint64_t)v8 << 2) + 48) = *(uint32_u *)v7;
                    v8 = v8 + 1;
                }
                if ((uint32_t)v6 == v4) {
                    v9 = v4;
                    v10 = v4;
                    goto continue_b33;
                }
                v10 = (uint32_t)v6 + 1;
                for (;;) {
                    v11 = v10 == v4;
                    if (v10 >= v4) {
                        if (v11) break;
                    } else {
                        v9 = v10;
                        if (*(uint32_u *)(v5 + (v9 << 3)) != 0) goto continue_b33;
                    }
                    v10 = v10 + 1;
                }
                v9 = v4;
                v10 = v4;
            continue_b33:
                v12 = *(uint32_u *)&g_149df7268;
                v13 = *(uint64_u *)&g_149df7270;
                v7 = v5 + (v9 << 3);
                v6 = v10;
            } while ((uint64_t)v7 != v13 + ((uint64_t)v12 << 3));
            *(uint32_u *)&local_830[4] = v8;
            if (__builtin_expect(!!(((v12 == 0) | (v8 == 0)) != 0), 1)) {
                sub_140465670(&g_149df7250); return;
            }
            v14 = v12;
            v15 = 0;
            do {
                if ((uint32_t)v14 == 0) {
                    v14 = 0;
                } else {
                    v16 = *(uint32_u *)(local_858 + (v15 << 2) + 48);
                    if (v16 == 0) goto continue_b42;
                    v17 = ((v16 >> 16) ^ v16) * 0x85ebca6b;
                    v18 = ((v17 >> 13) ^ v17) * 0xc2b2ae35;
                    v19 = v14 - 1;
                    v20 = ((v18 >> 16) ^ v18) & v19;
                    v21 = (struct s_14008e3d0_32 *)(v13 + (v20 << 3));
                    v22 = v21->f0x0_32;
                    if (v22 == 0 || v22 == v16) {
                        if (v22 == 0) goto continue_b42;
                        v23 = v19;
                    } else {
                        v24 = (void *)(v13 + 8);
                        do {
                            v20 = (uint32_t)(((uint64_t)v24 + (v20 << 3) - v13) >> 3) & v19;
                            v21 = (struct s_14008e3d0_32 *)(v13 + (v20 << 3));
                            v25 = v21->f0x0_32;
                            v26 = v25 == 0;
                        } while (!v26 && v25 != v16);
                        if (v26) goto continue_b42;
                        v23 = v19;
                    }
                    v27 = (struct s_14008e3d0_32 *)(v13 + ((uint64_t)(v23 & (uint32_t)(((uint64_t)v21 - v13 + 8) >> 3)) << 3));
                    v28 = v27->f0x0_32;
                    v29 = v28;
                    while (v29 != 0) {
                        v30 = (uint32_t)v14;
                        v31 = ((v29 >> 16) ^ v29) * 0x85ebca6b;
                        v32 = ((v31 >> 13) ^ v31) * 0xc2b2ae35;
                        v33 = v14 - 1;
                        v34 = v13 + ((uint64_t)(((v32 >> 16) ^ v32) & v33) << 3);
                        if ((uint32_t)(((uint64_t)v21 + (((uint64_t)v21 < v34 ? v30 : 0) << 3) - v34) >> 3) >= (uint32_t)(((uint64_t)v27 + (((uint64_t)v27 >= v34 ? 0 : v30) << 3) - v34) >> 3)) {
                            v35 = v33;
                        } else {
                            v21->f0x0_32 = v29;
                            v21->f0x4_32 = v27->f0x4_32;
                            v36 = *(uint32_u *)&g_149df7268;
                            v13 = *(uint64_u *)&g_149df7270;
                            v35 = v36 - 1;
                            v14 = v36;
                            v21 = v27;
                        }
                        v27 = (struct s_14008e3d0_32 *)(v13 + ((uint64_t)((uint32_t)(((uint64_t)v27 - v13 + 8) >> 3) & v35) << 3));
                        v37 = v27->f0x0_32;
                        v29 = v37;
                    }
                    v21->f0x0_32 = 0;
                    *(uint32_u *)&g_149df726c = *(uint32_u *)&g_149df726c - 1;
                    v8 = *(uint32_u *)&local_830[4];
                    v14 = *(uint32_u *)&g_149df7268;
                }
            continue_b42:
                v15 = v15 + 1;
            } while (v15 < v8);
            sub_140465670(&g_149df7250); return;
        }
        v38 = v1;
        v39 = atomic_cas32((uint64_t)&g_149df7250, v1, v1 + 0x10000);
        v40 = v1 == v39;
        if (v1 != v39) {
            v1 = v40 ? v38 : (uint64_t)v39;
            continue;
        }
        v41 = ((uint32_t)*(uint64_u *)&g_149df7260 >> 7) & 0xffffff;
        if (v41 != 0) {
            v42 = *(uint64_u *)&g_149df7260;
            v43 = v41;
            for (;;) {
                if (__builtin_expect(!!(v42 < 4294967296), 0)) {
                    pause();
                    v42 = *(uint64_u *)&g_149df7260;
                } else {
                    v44 = atomic_cas64((uint64_t)&g_149df7260, (uint64_t)v42, (uint64_t)(v42 + -4294967296));
                    v45 = v42 == v44;
                    v46 = v45 ? v42 : v44;
                    if (v42 == v46) goto L_b17;
                    v42 = v46;
                }
                if (v43 == 1) break;
                v43 = v43 - 1;
            }
        }
        v47 = *(uint64_u *)&g_149df7260;
        do {
            *(uint64_u *)local_830 = v47;
            for (; v47 <= 4294967295; v47 = *(uint64_u *)local_830) {
                if ((uint8_t)sub_140006180(&g_149df7260, 1, local_830) != 0) goto L_b17;
            }
            v48 = atomic_cas64((uint64_t)&g_149df7260, (uint64_t)v47, (uint64_t)(v47 + -4294967296));
            v49 = v47 == v48;
            v47 = v49 ? v47 : v48;
        } while (*(uint64_u *)local_830 != (uint64_t)v47);
    L_b17:
        v1 = v38;
    }
}
