#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140eec590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/audio/audio_140073760.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2470.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdce0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400be1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140102430.h"
#include "americas/src/sub_story/game/renderer/renderer_140104030.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_1401f6e60.h"
#include "americas/src/sub_story/game/scene/scene_1402e94b0.h"
#include "americas/src/sub_story/game/network/network_140302820.h"
#include "americas/src/sub_story/game/network/network_140374b30.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/peds/peds_140637d20.h"
#include "americas/src/sub_story/game/scene/scene_1407bac60.h"
#include "americas/src/sub_story/game/peds/peds_1407baee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407f31c0.h"
#include "americas/src/sub_story/game/audio/audio_140938ac0.h"
#include "americas/src/sub_story/game/audio/audio_140939150.h"
#include "americas/src/sub_story/game/audio/audio_14093a7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/network/network_140dcac40.h"
#include "americas/src/sub_story/game/renderer/renderer_141122990.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/animation/animation_141c1a120.h"
#include "americas/src/sub_story/game/peds/peds_14206ba80.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439df950.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/vfx/vfx_144ef6cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ef6cc0.h"
#include "americas/src/sub_story/game/task/ai_144ef6ce0.h"
#include "americas/src/sub_story/game/network/network_144f4f7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab510.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/audio/audio_145054800.h"
#include "americas/src/sub_story/game/audio/audio_1451e7320.h"
#include "americas/src/sub_story/game/task/ai_145220e10.h"
#include "americas/src/sub_story/game/camera/camera_14527b390.h"
#include "americas/src/sub_story/game/vfx/vfx_145422850.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5490.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cfaf0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cffa0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cffe0.h"
#include "americas/src/sub_story/game/system/system_1454f4db0.h"
#include "americas/src/sub_story/game/renderer/renderer_145721640.h"

void sub_140eec590(void)
{
    uint64_t v1, v2, v3, v5, v15, v16, v17, v19, v22, v23, v24, v26, v27, v28;
    uint32_t v4, v7, v8, v13, v14, v18, v20, v25;
    struct s_140eec590_32 *v6;
    void *v9, *v10;
    struct s_140eec590_33 *v11;
    struct s_140eee7a0_0 *v12;
    bool v21;
    uint8_t local_248[8];
    uint8_t local_240[256];
    uint8_t local_140[256];

    v1 = *(uint32_u *)&g_14aaf6314;
    sub_140eecc40(g_14aaf6318, g_14aaf6318 + v1 * 24, v1);
    if (__builtin_expect(!!(*(uint32_u *)&g_14aaf6314 != 0), 0)) {
        v2 = 0;
        for (;;) {
            v3 = v2 * 24;
            v4 = *(uint32_u *)(g_14aaf6328 + v3);
            v5 = (uint64_t)v4 & 0x1ffff;
            if (__builtin_expect(!!(v5 == 0x1ffff), 0)) {
                return;
            }
            v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
            if (__builtin_expect(!!(v6 == NULL), 1)) {
                return;
            }
            v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
            if (((v7 >> 17) & 0x3ff) != v4 >> 22) {
                return;
            }
            v8 = v6->f0x30_32;
            if ((v7 & v8) != v8) {
                return;
            }
            v9 = (void *)v6->f0x0_64;
            if (v9 == NULL) {
                return;
            }
            v10 = v9 + (uint32_t)v5 * v6->f0x8_32;
            v11 = (struct s_140eec590_33 *)sub_140eed630(v10);
            if (v11 != NULL) {
                v12 = (struct s_140eee7a0_0 *)sub_140938fd0(v10);
                if (v12 != NULL) {
                    *(uint64_u *)local_248 = 128;
                    sub_140eee7a0(v12, g_14aaf6318 + v3, local_248, *(uint8_t *)(g_14aaf632c + v3));
                    v13 = *(uint32_u *)&local_248[4];
                    v14 = ((uint32_t)(uint8_t)v13 << 16) | (((uint32_t)*(uint8_t *)(g_14aaf632d + v3) << 8) | v11->f0x10_8);
                    memcpy(local_140, local_240, (uint64_t)v13 << 1);
                    v15 = (int64_t)*(int32_u *)&g_14ab02ff8 * 16648;
                    v16 = v15 + (uint64_t)g_14aafade8;
                    v17 = v15 + (uint64_t)g_14aafadec;
                    v18 = *(uint32_u *)v16;
                    v19 = *(uint32_u *)v17;
                    for (;;) {
                        if ((uint32_t)v19 == v18) break;
                        v20 = atomic_cas32(v17, (uint32_t)v19, (uint32_t)(v19 + 1));
                        v21 = (uint32_t)v19 == v20;
                        v22 = v21 ? v19 : (uint64_t)v20;
                        if ((uint32_t)v19 == v20) {
                            v23 = (uint32_t)v22;
                            v24 = v16 + ((v23 << 8) + (v23 << 2));
                            *(uint32_u *)(v24 + 8) = v14;
                            memcpy(v24 + 12, local_140, 256);
                            break;
                        }
                        v19 = v22;
                    }
                }
            }
            v2 = v2 + 1;
            if (v2 >= *(uint32_u *)&g_14aaf6314) break;
        }
    }
    v25 = *(uint32_u *)&g_14aaf6314;
    if (v25 == 0) {
        (void)(atomic_xchg32((uint64_t)&g_14aaf6314, 0));
        return;
    }
    v26 = ((uint64_t)v25 << 3) + ((uint64_t)v25 << 4);
    v27 = 0;
    for (;;) {
        if (*(uint16_u *)(g_14aaf6322 + v27) != 0) {
            v28 = *(uint64_u *)(g_14aaf6318 + v27);
            if (v28 != 0) {
                sub_144d9c130(v28);
            }
        }
        v27 = v27 + 24;
        if (v26 == v27) break;
    }
    (void)(atomic_xchg32((uint64_t)&g_14aaf6314, 0));
    return;
}

void sub_140eec7a0(void)
{
    struct s_140938ac0_1 *rax;
    void *rcx;
    v256_t v1;
    uint16_t v2, v5, v6, v8, v10, v11;
    void *v3, *v9;
    uint64_t v4, v19;
    uint32_t v7, v12, v14, v15, v16, v17;
    struct s_140eec7a0_32 *v13;
    uint128_t v18;
    uint8_t local_d8[160];
    uint8_t local_38[32];

    *(uint64_u *)local_d8 = 0x1d632ba1;
    *(uint128_t *)&local_d8[16] = 0;
    *(uint64_u *)&local_d8[32] = 0x3f800000;
    *(uint64_u *)&local_d8[40] = 0x3f80000000000000;
    *(uint64_u *)&local_d8[56] = 0;
    *(uint64_u *)&local_d8[48] = 0x3f80000000000000;
    *(uint64_u *)&local_d8[64] = 0;
    *(uint64_u *)&local_d8[72] = 0x3f800000;
    v1 = *(v256_t *)&g_1461621e0;
    *(uint128_t *)&local_d8[80] = 0;
    *(v256_u *)&local_d8[96] = v1;
    *(uint32_u *)&local_d8[128] = 0;
    *(uint32_u *)&local_d8[148] = 0x1ffff;
    for (;;) {
        v2 = *(uint16_u *)&g_14ab0604a;
        if (v2 != 0xffff) {
            memcpy(local_d8, v2 * *(uint32_u *)&g_14ab06044 + *(uint64_u *)&g_14ab06038, 160);
            v3 = *(ptr_u *)&g_14ab06050;
            v4 = v2;
            v5 = v2;
        } else {
            v6 = atomic_xchg16((uint64_t)&g_14ab06048, 0xffff);
            v7 = ((uint64_t)rax & 0xffffffffffff0000) | v6;
            if (v6 == 0xffff) {
                return;
            }
            v3 = *(ptr_u *)&g_14ab06050;
            v8 = 0xffff;
            for (;;) {
                v4 = (uint16_t)v7;
                v5 = v7;
                v9 = v3 + (v4 << 1);
                *(uint16_u *)v9 = v8;
                v10 = *(uint16_u *)v9;
                if (v10 != 0xffff) {
                    v7 = v10;
                    v8 = v5;
                } else {
                    break;
                }
            }
            *(uint16_u *)&g_14ab0604a = v7;
            memcpy(local_d8, (uint16_t)v7 * *(uint32_u *)&g_14ab06044 + *(uint64_u *)&g_14ab06038, 160);
        }
        v11 = *(uint16_u *)(v3 + (v4 << 1));
        sub_1454b5490(&g_14ab06030, v5);
        v12 = *(uint32_u *)&local_d8[148];
        *(uint16_u *)&g_14ab0604a = v11;
        rax = (struct s_140938ac0_1 *)((uint64_t)v12 & 0x1ffff);
        if ((uint64_t)rax == 0x1ffff) {
            rcx = (void *)(uint64_t)v12;
            continue;
        }
        v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3));
        if (v13 == NULL) {
            rcx = (void *)(uint64_t)v12;
            continue;
        }
        v14 = v12 >> 22;
        v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)rax << 2));
        if (((v15 >> 17) & 0x3ff) != v14) {
            rcx = (void *)(uint64_t)v14;
            continue;
        }
        v16 = v13->f0x30_32;
        if ((v15 & v16) != v16) {
            rcx = (void *)(uint64_t)v16;
            continue;
        }
        rcx = (void *)v13->f0x0_64;
        if (rcx == NULL) continue;
        rax = (struct s_140938ac0_1 *)sub_140eed630(rcx + (uint32_t)(uint64_t)rax * v13->f0x8_32);
        if (rax == NULL) {
            rcx = (void *)__clobbered_rcx;
        } else {
            v17 = *(uint32_u *)&local_d8[156];
            v18 = *(uint32_u *)&local_d8[152];
            v19 = *(uint32_u *)&local_d8[144];
            *(v256_u *)local_38 = v256(0, 0, 0, 0);
            ((void (*)(FD_ANYARGS))sub_140938ac0)(local_d8, rax, v19, v18, v17, 0, 0, local_38,   &rax);
            rcx = (void *)__clobbered_rcx;
        }
    }
}

void sub_140eec9c0(void)
{
    uint64_t v1, v3, v6, v17, v23, v26, v27, v29, v31;
    void *v2, *v4;
    uint32_t v5, v8, v9, v12, v14, v15, v25;
    struct s_140eec9c0_32 *v7;
    v256_t v10;
    uint128_t v11, v19;
    uint8_t v13, v20;
    uint16_t v16, v18, v22, v24, v30, v32;
    struct s_1400b2470_0 *v21;
    struct s_1400b2470_0 *v28;
    uint8_t local_e8[114];
    uint8_t local_68[32];

    if ((uint8_t)sub_145220e10() == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_14aaf4704;
    sub_140eecfe0(g_14aaf4710, g_14aaf4710 + v1 * 112, v1);
    if (*(uint32_u *)&g_14aaf4704 != 0) {
        v2 = (void *)&g_14aaf4774;
        v3 = 0;
        do {
            v4 = v2 - 100;
            v5 = *(uint32_u *)v4;
            v6 = (uint64_t)v5 & 0x1ffff;
            if (v6 == 0x1ffff) goto continue_b12;
            v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
            if (v7 == NULL) goto continue_b12;
            v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
            if (((v8 >> 17) & 0x3ff) != v5 >> 22) goto continue_b12;
            v9 = v7->f0x30_32;
            if ((v8 & v9) != v9 || v7->f0x0_64 == 0 || *(uint8_t *)v2 != 0) goto continue_b12;
            v10 = *(v256_u *)(v2 - 84);
            v11 = *(uint128_t *)(v2 - 52);
            *(uint64_u *)&local_e8[104] = 0;
            *(uint32_u *)local_e8 = v5;
            v12 = *(uint32_u *)(v2 - 4);
            *(uint64_u *)&local_e8[8] = *(uint64_u *)(v2 - 92);
            v13 = *(uint8_t *)(v2 - 20);
            *(v256_u *)&local_e8[16] = v10;
            *(uint128_t *)&local_e8[48] = v11;
            v14 = *(uint32_u *)(v2 - 16);
            *(uint8_t *)&local_e8[97] = v13;
            v15 = *(uint32_u *)(v2 - 12);
            *(uint32_u *)&local_e8[92] = v14;
            *(uint32_u *)&local_e8[84] = v15;
            v16 = *(uint16_u *)(v2 - 8);
            if (v16 < 8964) {
                v17 = ((uint64_t)v16 << 1) + (uint64_t)g_149e4a210;
                v18 = atomic_add16(v17, 1);
            }
            v19 = *(uint128_t *)(v2 - 36);
            v20 = *(uint8_t *)(v2 - 19);
            *(uint16_u *)&local_e8[112] = v16;
            *(uint32_u *)&local_e8[88] = 0;
            *(uint32_u *)&local_e8[80] = v12;
            *(v256_u *)local_68 = v256(0, 0, 0, 0);
            *(uint8_t *)&local_e8[96] = v20;
            *(uint128_t *)&local_e8[64] = v19;
            sub_1454cfaf0(local_e8, local_68);
            *(uint32_u *)v4 = 0x1ffff;
            *(uint8_t *)v2 = 1;
            v21 = (struct s_1400b2470_0 *)sub_144fab510();
            v22 = *(uint16_u *)&local_e8[112];
            if (__builtin_expect(!!(v22 < 8964), 1)) {
                v23 = ((uint64_t)v22 << 1) + (uint64_t)g_149e4a210;
                v24 = atomic_add16(v23, 0xffff);
                if (v24 == 1) {
                    sub_1400b2470(v21, v22);
                }
            }
        continue_b12:
            v3 = v3 + 1;
            v2 = v2 + 112;
        } while (v3 < *(uint32_u *)&g_14aaf4704);
    }
    v25 = *(uint32_u *)&g_14aaf4704;
    if (v25 == 0) {
        (void)(atomic_xchg32((uint64_t)&g_14aaf4704, 0));
        return;
    }
    v26 = (uint64_t)v25 * 112;
    v27 = 0;
    do {
        v28 = (struct s_1400b2470_0 *)sub_144fab510();
        v29 = v27 + (uint64_t)g_14aaf476c;
        v30 = *(uint16_u *)v29;
        if (v30 >= 8964) goto continue_b16;
        v31 = ((uint64_t)v30 << 1) + (uint64_t)g_149e4a210;
        v32 = atomic_add16(v31, 0xffff);
        if (v32 == 1) {
            sub_1400b2470(v28, v30);
        }
    continue_b16:
        *(uint16_u *)v29 = 0xffff;
        v27 = v27 + 112;
    } while (v26 != v27);
    (void)(atomic_xchg32((uint64_t)&g_14aaf4704, 0));
    return;
}

void sub_140eecc40(struct s_140eecc40_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v6, v8, v9, v12, v15, v16, v21, v23, v27;
    void *v2, *v3, *v22, *v24, *v25, *v26, *v30;
    struct s_140eecc40_0 *v4, *v13, *v14, *v28, *v29;
    struct s_140eecc40_32 *v7;
    uint64_t v10;
    struct s_140eecc40_33 *v11;
    uint16_t v17, v18, v19;
    uint32_t v20;
    uint8_t local_68[40];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 791), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_1439ea860(local_68, a1, a2);
                v3 = *(ptr_u *)local_68;
                v4 = *(ptr_u *)&local_68[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if (__builtin_expect(!!((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)), 0)) {
                    sub_140eecc40(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_140eecc40(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 <= 791) goto L_b1;
            } while (a3 != 0);
        }
        v5 = (v1 >> 3) * 0xaaaaaaaaaaaaaaab;
        v6 = v5 >> 1;
        v7 = (void *)a1 + ((v6 + (v5 & 0xfffffffffffffffe)) << 3) - 24;
        v8 = v6 + 1;
        do {
            *(uint64_u *)local_68 = v7->f0x0_64;
            *(uint32_u *)&local_68[8] = v7->f0x8_32;
            v7->f0x0_64 = 0;
            v7->f0x8_32 = 0;
            *(uint16_u *)&local_68[20] = v7->f0x14_16;
            *(uint32_u *)&local_68[16] = v7->f0x10_32;
            sub_1439ea600(a1, v8 - 2, v5, local_68);
            if (*(uint16_u *)&local_68[10] == 0) goto continue_b33;
            v9 = *(uint64_u *)local_68;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
        continue_b33:
            v8 = v8 - 1;
            v7 = (void *)v7 - 24;
        } while (v8 > 1);
        v10 = (uint64_t)a2 - (uint64_t)a1;
        if (v10 < 25) {
            return;
        }
        v11 = a2 - 24;
        do {
            v10 = v10 - 24;
            *(uint64_u *)local_68 = v11->f0x0_64;
            *(uint32_u *)&local_68[8] = v11->f0x8_32;
            v11->f0x0_64 = 0;
            v11->f0x8_32 = 0;
            *(uint16_u *)&local_68[20] = v11->f0x14_16;
            *(uint32_u *)&local_68[16] = v11->f0x10_32;
            v11->f0x0_64 = a1->f0x0_64;
            v11->f0x8_32 = a1->f0x8_32;
            a1->f0x0_64 = 0;
            a1->f0x8_32 = 0;
            v11->f0x10_32 = a1->f0x10_32;
            v11->f0x14_16 = a1->f0x14_16;
            sub_1439ea600(a1, 0, (v10 >> 3) * -6148914691236517205, local_68);
            if (*(uint16_u *)&local_68[10] == 0) goto continue_b39;
            v12 = *(uint64_u *)local_68;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
        continue_b39:
            v11 = (void *)v11 - 24;
        } while (v10 > 24);
        return;
    }
L_b1:
    if (__builtin_expect(!!(a1 == a2), 1)) {
        return;
    }
    if ((void *)&a1->f0x18_64 == a2) {
        return;
    }
    v13 = (void *)a1 + 24;
    v14 = a1;
    v15 = 24;
    for (;;) {
        v16 = a1->f0x18_64;
        v17 = a1->f0x20_16;
        v18 = a1->f0x22_16;
        a1->f0x18_64 = 0;
        a1->f0x20_32 = 0;
        v19 = a1->f0x2c_16;
        v20 = a1->f0x28_32;
        if (__builtin_expect(!!(v20 < v14->f0x10_32), 0)) {
            v21 = v15;
            do {
                v22 = (void *)v14 + v21;
                if (*(uint16_u *)(v22 + 10) == 0) goto continue_b12;
                v23 = *(uint64_u *)v22;
                if (v23 != 0) {
                    *(ptr_u *)&local_68[24] = v14;
                    *(ptr_u *)&local_68[32] = a2;
                    sub_144d9c130(v23);
                    v14 = *(ptr_u *)&local_68[24];
                    a2 = *(ptr_u *)&local_68[32];
                }
            continue_b12:
                v24 = (void *)v14 + v21;
                v25 = v24 - 24;
                *(uint64_u *)v24 = *(uint64_u *)v25;
                v26 = v24 - 16;
                *(uint32_u *)(v24 + 8) = *(uint32_u *)v26;
                *(uint64_u *)v25 = 0;
                *(uint32_u *)v26 = 0;
                *(uint32_u *)(v24 + 16) = *(uint32_u *)(v24 - 8);
                *(uint16_u *)(v24 + 20) = *(uint16_u *)(v24 - 4);
                v21 = v21 - 24;
            } while (v21 != 0);
            if (v14->f0xa_16 != 0) {
                v27 = v14->f0x0_64;
                if (v27 != 0) {
                    *(ptr_u *)&local_68[24] = v14;
                    sub_144d9c130(v27);
                    v14 = *(ptr_u *)&local_68[24];
                }
            }
            v14->f0x0_64 = v16;
            v14->f0x8_16 = v17;
            v14->f0xa_16 = v18;
            v28 = v14;
        } else {
            if (v20 < *(uint32_u *)((void *)v13 - 8)) {
                v29 = v13;
                for (;;) {
                    v28 = (void *)v29 - 24;
                    v29->f0x0_64 = v28->f0x0_64;
                    v30 = (void *)v29 - 16;
                    v29->f0x8_32 = *(uint32_u *)v30;
                    v28->f0x0_64 = 0;
                    *(uint32_u *)v30 = 0;
                    v29->f0x10_32 = *(uint32_u *)((void *)v29 - 8);
                    v29->f0x14_16 = *(uint16_u *)((void *)v29 - 4);
                    if (v20 >= *(uint32_u *)((void *)v29 - 32)) break;
                    v29 = v28;
                }
            } else {
                v28 = v13;
            }
            v28->f0x0_64 = v16;
            v28->f0x8_16 = v17;
            v28->f0xa_16 = v18;
        }
        v28->f0x10_32 = v20;
        v28->f0x14_16 = v19;
        v15 = v15 + 24;
        if ((void *)&v13->f0x18_64 == a2) {
            return;
        }
        a1 = v13;
        v13 = (void *)v13 + 24;
    }
}

void sub_140eecfe0(struct s_140eecfe0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v6, v8, v14, v29, v33, v37, v43, v48, v55, v64, v71;
    void *v2, *v3, *v11, *v17, *v18, *v20, *v23, *v24, *v44, *v46, *v50, *v66;
    struct s_140eecfe0_0 *v4, *v35, *v36, *v57, *v58;
    struct s_140eecfe0_32 *v7;
    v256_t v9, v10, v21, v22, v25, v26, v51, v52, v60, v61, v67, v68;
    struct s_1400b2470_0 *v12;
    uint16_t v13, v15, v28, v30, v32, v34, v39, v47, v49, v54, v56, v63, v65, v70, v72;
    uint64_t v16;
    struct s_140eecfe0_33 *v19;
    struct s_1400b2470_0 *v27;
    struct s_1400b2470_0 *v31;
    uint32_t v38, v40, v42, v59;
    uint8_t v41;
    struct s_1400b2470_0 *v45;
    struct s_1400b2470_0 *v53;
    struct s_1400b2470_0 *v62;
    struct s_1400b2470_0 *v69;
    uint16_t local_ba;
    uint8_t local_b8[101];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 3695), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_140eeec90(local_b8, a1, a2);
                v3 = *(ptr_u *)local_b8;
                v4 = *(ptr_u *)&local_b8[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if (!((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4))) {
                    sub_140eecfe0(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                } else {
                    sub_140eecfe0(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 3696) goto L_b1;
            } while (a3 != 0);
        }
        v5 = (v1 >> 4) * 0x6db6db6db6db6db7;
        v6 = v5 >> 1;
        v7 = (void *)a1 + v6 * 112 - 16;
        v8 = v6 + 1;
        do {
            v9 = *(v256_u *)((void *)v7 - 96);
            v10 = *(v256_u *)((void *)v7 - 64);
            *(v256_u *)&local_b8[60] = *(v256_u *)((void *)v7 - 36);
            *(v256_u *)&local_b8[32] = v10;
            *(v256_u *)local_b8 = v9;
            v11 = (void *)v7 - 4;
            *(uint16_u *)&local_b8[92] = *(uint16_u *)v11;
            *(uint16_u *)v11 = 0xffff;
            *(uint8_t *)&local_b8[100] = v7->f0x4_8;
            *(uint32_u *)&local_b8[96] = v7->f0x0_32;
            sub_1439eafb0(a1, v8 - 2, v5, local_b8);
            v12 = (struct s_1400b2470_0 *)sub_144fab510();
            v13 = *(uint16_u *)&local_b8[92];
            if (v13 > 8963) goto continue_b33;
            v14 = ((uint64_t)v13 << 1) + (uint64_t)g_149e4a210;
            v15 = atomic_add16(v14, 0xffff);
            if (v15 == 1) {
                sub_1400b2470(v12, v13);
            }
        continue_b33:
            v8 = v8 - 1;
            v7 = (void *)v7 - 112;
        } while (v8 > 1);
        v16 = (uint64_t)a2 - (uint64_t)a1;
        if (v16 < 113) {
            return;
        }
        v17 = (void *)a1 + 8;
        v18 = (void *)a1 + 96;
        v19 = a2 - 16;
        do {
            v20 = (void *)v19 - 96;
            v21 = *(v256_u *)v20;
            v22 = *(v256_u *)((void *)v19 - 64);
            v23 = (void *)v19 - 36;
            *(v256_u *)&local_b8[60] = *(v256_u *)v23;
            *(v256_u *)&local_b8[32] = v22;
            *(v256_u *)local_b8 = v21;
            v24 = (void *)v19 - 4;
            *(uint16_u *)&local_b8[92] = *(uint16_u *)v24;
            *(uint16_u *)v24 = 0xffff;
            *(uint8_t *)&local_b8[100] = v19->f0x4_8;
            *(uint32_u *)&local_b8[96] = v19->f0x0_32;
            *(uint32_u *)v20 = a1->f0x0_32;
            v25 = *(v256_u *)v17;
            v26 = *(v256_u *)((void *)a1 + 40);
            *(v256_u *)v23 = *(v256_u *)((void *)a1 + 60);
            *(v256_u *)((void *)v19 - 56) = v26;
            *(v256_u *)((void *)v19 - 88) = v25;
            v27 = (struct s_1400b2470_0 *)sub_144fab510();
            v28 = *(uint16_u *)v24;
            if (v28 <= 8963) {
                v29 = ((uint64_t)v28 << 1) + (uint64_t)g_149e4a210;
                v30 = atomic_add16(v29, 0xffff);
                if (v30 == 1) {
                    sub_1400b2470(v27, v28);
                }
            }
            v16 = v16 - 112;
            *(uint16_u *)v24 = a1->f0x5c_16;
            a1->f0x5c_16 = 0xffff;
            v19->f0x4_8 = a1->f0x64_8;
            v19->f0x0_32 = *(uint32_u *)v18;
            sub_1439eafb0(a1, 0, (v16 >> 4) * 7905747460161236407, local_b8);
            v31 = (struct s_1400b2470_0 *)sub_144fab510();
            v32 = *(uint16_u *)&local_b8[92];
            if (v32 > 8963) goto continue_b42;
            v33 = ((uint64_t)v32 << 1) + (uint64_t)g_149e4a210;
            v34 = atomic_add16(v33, 0xffff);
            if (v34 == 1) {
                sub_1400b2470(v31, v32);
            }
        continue_b42:
            v19 = (void *)v19 - 112;
        } while (v16 > 112);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x70_32 == a2) {
        return;
    }
    v35 = a1;
    v36 = (void *)a1 + 112;
    v37 = 112;
    for (;;) {
        v38 = v35->f0x70_32;
        *(v256_u *)&local_b8[56] = *(v256_u *)((void *)v35 + 172);
        *(v256_u *)&local_b8[32] = *(v256_u *)((void *)v35 + 148);
        *(v256_u *)local_b8 = *(v256_u *)((void *)v35 + 116);
        v39 = v35->f0xcc_16;
        v35->f0xcc_16 = 0xffff;
        v40 = v35->f0xd0_32;
        v41 = v35->f0xd4_8;
        local_ba = v39;
        v42 = a1->f0x0_32;
        if (__builtin_expect(!!(v38 < v42 || (v38 <= v42 && v40 < a1->f0x60_32)), 0)) {
            v43 = v37;
            do {
                v44 = (void *)a1 + v43;
                *(uint32_u *)v44 = *(uint32_u *)(v44 - 112);
                *(v256_u *)(v44 + 8) = *(v256_u *)(v44 - 104);
                *(v256_u *)(v44 + 40) = *(v256_u *)(v44 - 72);
                *(v256_u *)(v44 + 60) = *(v256_u *)(v44 - 52);
                v45 = (struct s_1400b2470_0 *)sub_144fab510();
                v46 = v44 + 92;
                v47 = *(uint16_u *)v46;
                if (v47 >= 8964) goto continue_b19;
                v48 = ((uint64_t)v47 << 1) + (uint64_t)g_149e4a210;
                v49 = atomic_add16(v48, 0xffff);
                if (v49 == 1) {
                    sub_1400b2470(v45, v47);
                }
            continue_b19:
                v50 = v44 - 20;
                *(uint16_u *)v46 = *(uint16_u *)v50;
                *(uint16_u *)v50 = 0xffff;
                *(uint32_u *)(v44 + 96) = *(uint32_u *)(v44 - 16);
                *(uint8_t *)(v44 + 100) = *(uint8_t *)(v44 - 12);
                v43 = v43 - 112;
            } while (v43 != 0);
            a1->f0x0_32 = v38;
            v51 = *(v256_u *)&local_b8[4];
            v52 = *(v256_u *)&local_b8[56];
            *(v256_u *)((void *)a1 + 40) = *(v256_u *)&local_b8[36];
            *(v256_u *)((void *)a1 + 8) = v51;
            *(v256_u *)((void *)a1 + 60) = v52;
            v53 = (struct s_1400b2470_0 *)sub_144fab510();
            v54 = a1->f0x5c_16;
            if (v54 < 8964) {
                v55 = ((uint64_t)v54 << 1) + (uint64_t)g_149e4a210;
                v56 = atomic_add16(v55, 0xffff);
                if (v56 == 1) {
                    sub_1400b2470(v53, v54);
                }
            }
            a1->f0x5c_16 = local_ba;
            v57 = a1;
        } else {
            v57 = v36;
            for (;;) {
                v58 = (void *)v57 - 112;
                v59 = v58->f0x0_32;
                if (v38 >= v59 && (v38 > v59 || v40 >= *(uint32_u *)((void *)v57 - 16))) break;
                v57->f0x0_32 = v59;
                v60 = *(v256_u *)((void *)v57 - 104);
                v61 = *(v256_u *)((void *)v57 - 52);
                *(v256_u *)((void *)v57 + 40) = *(v256_u *)((void *)v57 - 72);
                *(v256_u *)((void *)v57 + 8) = v60;
                *(v256_u *)((void *)v57 + 60) = v61;
                v62 = (struct s_1400b2470_0 *)sub_144fab510();
                v63 = v57->f0x5c_16;
                if (v63 >= 8964) goto continue_b12;
                v64 = ((uint64_t)v63 << 1) + (uint64_t)g_149e4a210;
                v65 = atomic_add16(v64, 0xffff);
                if (v65 == 1) {
                    sub_1400b2470(v62, v63);
                }
            continue_b12:
                v66 = (void *)v57 - 20;
                *(uint16_u *)v66 = 0xffff;
                v57->f0x5c_16 = *(uint16_u *)v66;
                v57->f0x60_32 = *(uint32_u *)((void *)v57 - 16);
                v57->f0x64_8 = *(uint8_t *)((void *)v57 - 12);
                v57 = v58;
            }
            v57->f0x0_32 = v38;
            v67 = *(v256_u *)&local_b8[4];
            v68 = *(v256_u *)&local_b8[56];
            *(v256_u *)((void *)v57 + 40) = *(v256_u *)&local_b8[36];
            *(v256_u *)((void *)v57 + 8) = v67;
            *(v256_u *)((void *)v57 + 60) = v68;
            v69 = (struct s_1400b2470_0 *)sub_144fab510();
            v70 = v57->f0x5c_16;
            if (__builtin_expect(!!(v70 < 8964), 1)) {
                v71 = ((uint64_t)v70 << 1) + (uint64_t)g_149e4a210;
                v72 = atomic_add16(v71, 0xffff);
                if (v72 == 1) {
                    sub_1400b2470(v69, v70);
                }
            }
            v57->f0x5c_16 = local_ba;
        }
        v57->f0x60_32 = v40;
        v57->f0x64_8 = v41;
        if (__builtin_expect(!!((void *)&v36->f0x70_32 != a2), 0)) {
            v35 = v36;
            v36 = (void *)v36 + 112;
            v37 = v37 + 112;
        } else {
            break;
        }
    }
    return;
}

uint64_t sub_140eed560(uint32_t a1)
{
    return sub_140eed570(a1);
}

uint64_t sub_140eed570(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_1454cffa0(a1);
    return sub_144ef6ce0((uint32_t)v1);
}

int32_t sub_140eed590(struct s_140eed590_0 *a1, uint8_t a2)
{
    uint64_t rsi;
    uint8_t v1;
    uint32_t v2;
    struct s_140eed590_32 *v3;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0;
    }
    v1 = a1->f0x30_8;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 3) {
        return v2;
    }
    if ((uint8_t)sub_141122e60(a1) != 0) {
        return v2;
    }
    if (v1 == 4) {
        v3 = (struct s_140eed590_32 *)a1->f0x28_64;
        if (v3 != NULL && ((v3->f0x8_64 != 0) & a2) != 0) {
            return v2;
        }
    }
    return 0;
}

void sub_140eed5f0(uint32_t a1, void *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2, v3;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = *(uint64_u *)&g_1490a2c60;
        v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        *(uint64_u *)&g_1490a2c60 = v3;
        v1 = *(uint32_u *)(a2 + ((uint64_t)((uint32_t)v3 % a1) << 2));
    }
    *(uint32_u *)a3 = v1;
    return;
}

void *sub_140eed630(struct s_140eed630_0 *a1)
{
    struct s_140eed630_32 *v1;
    uint64_t v2, v7, v10, v11;
    struct s_14052a0c0_0 *v3;
    uint32_t v4, v9;
    struct s_1400be1d0_0 *v5;
    uint8_t v6;
    struct s_1407bac60_0 *v8;
    uint8_t local_48;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return NULL;
    }
    v1 = (struct s_140eed630_32 *)sub_14527b390(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = sub_140eed830();
        if ((uint8_t)v2 == 255) {
            return NULL;
        }
        v3 = *(ptr_u *)&g_14ab56e30;
        v4 = a1->f0x9c_32;
        if (a1->f0x30_8 != 3) {
            v1 = (struct s_140eed630_32 *)sub_14527b390(v4);
            if (v1 != NULL) goto L_b9;
            sub_14052a0c0(v3, a1, a1->f0xc0_16, 49, 1, 1, 1, 1, 5);
            v1 = (struct s_140eed630_32 *)sub_14527b390(a1->f0x9c_32);
        } else {
            v1 = (struct s_140eed630_32 *)sub_140dcade0(v4);
            if (v1 != NULL) goto L_b9;
            sub_14052a0c0(v3, a1, a1->f0xc0_16, 0x20036, 1, 1, 1, 1, 5);
            v1 = (struct s_140eed630_32 *)sub_140dcade0(a1->f0x9c_32);
        }
        if (__builtin_expect(!!(v1 == NULL), 1)) {
            sub_140eeec40((uint8_t)v2);
            return NULL;
        }
    L_b9:
        if (__builtin_expect(!!(v1->f0x10_8 != 255), 0)) {
            sub_140eeec40((uint8_t)v2);
        } else {
            v5 = *(ptr_u *)(g_14aaf4228 + ((uint64_t)(uint8_t)v2 << 3));
            sub_140eee550(v5, a1);
            v1->f0x10_8 = v2;
            sub_1400be1d0(v5, 0);
        }
        return (void *)v1;
    }
    if (v1->f0x10_8 != 255) {
        return (void *)v1;
    }
    v6 = (uint8_t)sub_140eed830();
    if (__builtin_expect(!!(v6 != 255), 1)) {
        v1->f0x10_8 = v6;
        v7 = ((uint64_t)v6 << 3) + (uint64_t)g_14aaf4228;
        sub_140eee550(*(uint64_u *)v7, a1);
        sub_1400be1d0(*(uint64_u *)v7, 0);
        return (void *)v1;
    }
    v8 = *(ptr_u *)&g_14ab56e30;
    v9 = a1->f0x9c_32;
    if (a1->f0x30_8 != 3) {
        if (__builtin_expect(!!((uint8_t)sub_145054800(v9) == 0), 1)) {
            return NULL;
        }
        v10 = a1->f0xc0_16;
        local_48 = 1;
        v11 = 49;
    } else {
        if ((uint8_t)sub_1407baee0(v9) == 0) {
            return NULL;
        }
        v10 = a1->f0xc0_16;
        local_48 = 1;
        v11 = 0x20036;
    }
    sub_1407bac60(v8, a1, v10, v11, local_48);
    return NULL;
}

int32_t sub_140eed830(void)
{
    uint32_t v1, v2, v3, v4, v5;

    for (;;) {
        v1 = *(uint32_u *)&g_14aaf4628;
        if ((uint8_t)v1 == 255) {
            v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 255;
            break;
        }
        v3 = (v1 >> 8) & 0xff;
        if (v3 == 255) {
            v4 = 255;
        } else {
            v4 = *(uint8_t *)(g_14aaf462c + v3);
        }
        v5 = atomic_cas32((uint64_t)&g_14aaf4628, v1, (uint32_t)(v3 + (uint64_t)((v4 << 8) + (v1 & 0xffff0000)) + 0x10000));
        if (v1 == v5) {
            v2 = v1;
            break;
        }
    }
    return v2;
}

int32_t sub_140eed890(struct s_140eed890_0 *a1, uint64_t a2, struct s_140eed890_2 *a3, struct s_140eed890_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9)
{
    void *v1, *v90, *v91, *v92;
    struct s_140eed890_32 *v2;
    struct s_140eed890_33 *v3;
    struct s_1400746e0_0 *v4;
    uint64_t v5;
    uint32_t v6, v76;
    struct s_140eed890_34 *v7;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v77, v78, v79, v80, v81, v82, v83,
        v84, v85, v86, v87, v88, v89, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104,
        v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115;
    uint32_t local_1ac;
    uint8_t local_1a8[64];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[48];
    uint8_t local_e8[64];

    v1 = (void *)a9;
    v2 = (struct s_140eed890_32 *)a6;
    v3 = (struct s_140eed890_33 *)a5;
    if (!(a1 == NULL || a1->f0x30_8 == 3)) {
        v87 = *(uint128_t *)((void *)a1 + 112);
        v88 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v87, v87, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v89 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v88, v88, 1, 3)), 0x4200000042000000, v_fneg32x4(v87)), *(uint128_u *)a3);
        v90 = (void *)a1 + 64;
        v91 = (void *)a1 + 80;
        v92 = (void *)a1 + 96;
        v93 = v_shuffle32x4(v_fmul32x4(v89, *(uint128_u *)v90), 0, 0, 1, 2, 7);
        v94 = v_shuffle32x4(v_fmul32x4(v89, *(uint128_u *)v91), 0, 0, 1, 2, 7);
        v95 = v_shuffle32x4(v_fmul32x4(v89, *(uint128_u *)v92), 0, 0, 1, 2, 7);
        v96 = v_fadd32x4(v_shuffle32x4(v95, v94, 0, 2, 4, 6), v_shuffle32x4(v95, v94, 1, 3, 5, 7));
        v97 = v_fadd32x4(v_shuffle32x4(v93, v94, 0, 2, 4, 6), v_shuffle32x4(v93, v94, 1, 3, 5, 7));
        *(uint128_t *)a3 = v_fadd32x4(v_shuffle32x4(v97, v96, 0, 2, 4, 6), v_shuffle32x4(v97, v96, 1, 3, 5, 7));
        v98 = *(uint128_t *)a4;
        v99 = v_shuffle32x4(v_fmul32x4(v98, *(uint128_u *)v90), 0, 0, 1, 2, 7);
        v100 = v_shuffle32x4(v_fmul32x4(v98, *(uint128_u *)v91), 0, 0, 1, 2, 7);
        v101 = v_shuffle32x4(v_fmul32x4(v98, *(uint128_u *)v92), 0, 0, 1, 2, 7);
        v102 = v_fadd32x4(v_shuffle32x4(v101, v100, 0, 2, 4, 6), v_shuffle32x4(v101, v100, 1, 3, 5, 7));
        v103 = v_fadd32x4(v_shuffle32x4(v99, v100, 0, 2, 4, 6), v_shuffle32x4(v99, v100, 1, 3, 5, 7));
        *(uint128_t *)a4 = v_fadd32x4(v_shuffle32x4(v103, v102, 0, 2, 4, 6), v_shuffle32x4(v103, v102, 1, 3, 5, 7));
        v104 = *(uint128_t *)v3;
        v105 = v_shuffle32x4(v_fmul32x4(v104, *(uint128_u *)v90), 0, 0, 1, 2, 7);
        v106 = v_shuffle32x4(v_fmul32x4(v104, *(uint128_u *)v91), 0, 0, 1, 2, 7);
        v107 = v_shuffle32x4(v_fmul32x4(v104, *(uint128_u *)v92), 0, 0, 1, 2, 7);
        v108 = v_fadd32x4(v_shuffle32x4(v107, v106, 0, 2, 4, 6), v_shuffle32x4(v107, v106, 1, 3, 5, 7));
        v109 = v_fadd32x4(v_shuffle32x4(v105, v106, 0, 2, 4, 6), v_shuffle32x4(v105, v106, 1, 3, 5, 7));
        *(uint128_t *)v3 = v_fadd32x4(v_shuffle32x4(v109, v108, 0, 2, 4, 6), v_shuffle32x4(v109, v108, 1, 3, 5, 7));
        v110 = *(uint128_t *)v2;
        v111 = v_shuffle32x4(v_fmul32x4(v110, *(uint128_u *)v90), 0, 0, 1, 2, 7);
        v112 = v_shuffle32x4(v_fmul32x4(v110, *(uint128_u *)v91), 0, 0, 1, 2, 7);
        v113 = v_shuffle32x4(v_fmul32x4(v110, *(uint128_u *)v92), 0, 0, 1, 2, 7);
        v114 = v_fadd32x4(v_shuffle32x4(v113, v112, 0, 2, 4, 6), v_shuffle32x4(v113, v112, 1, 3, 5, 7));
        v115 = v_fadd32x4(v_shuffle32x4(v111, v112, 0, 2, 4, 6), v_shuffle32x4(v111, v112, 1, 3, 5, 7));
        *(uint128_t *)v2 = v_fadd32x4(v_shuffle32x4(v115, v114, 0, 2, 4, 6), v_shuffle32x4(v115, v114, 1, 3, 5, 7));
        sub_140302820(local_1a8, a2);
        *(uint32_u *)v1 = *(uint32_u *)local_1a8;
        v5 = 16;
    } else {
        v4 = (struct s_1400746e0_0 *)VCALL(a1, 21)(a1);
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            v5 = 0xffffffff;
        } else {
            v5 = sub_140b6e8e0(a1, a2, v1);
            v6 = *(uint32_u *)v1;
            if (v6 == 0) {
                return v5;
            }
            *(v256_u *)local_1a8 = v256(0, 0, 0, 0);
            *(v256_u *)&local_1a8[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_1a8 = 0x3f800000;
            *(uint32_u *)&local_1a8[20] = 0x3f800000;
            *(uint32_u *)&local_1a8[40] = 0x3f800000;
            if ((uint8_t)sub_1400746e0(v4, v6, &local_1ac) == 0) {
                return (uint64_t)(uint32_t)v5;
            }
            v7 = (struct s_140eed890_34 *)a7;
            if (a8 == 0) {
                sub_145026220(v4, local_1ac, local_1a8);
                v8 = *(uint128_t *)local_1a8;
                v9 = *(uint128_t *)&local_1a8[16];
                v10 = *(uint128_t *)&local_1a8[32];
                v11 = v3->f0x8_32;
                v12 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
                v13 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
                v14 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
                v15 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
                v16 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
                v17 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
                v18 = v_fmuladd32x4(v_fneg32x4(v15), v14, v_fmul32x4(v12, v13));
                v19 = v_fmuladd32x4(v_fneg32x4(v17), v13, v_fmul32x4(v15, v16));
                v20 = *(uint32_u *)&local_1a8[56];
                v21 = v_fmuladd32x4(v_fneg32x4(v12), v16, v_fmul32x4(v14, v17));
                v22 = v_shuffle32x4(v_fmul32x4(v18, v10), 0, 0, 1, 2, 7);
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v25 = rcpps(v24);
                v26 = v_shuffle32x4(v19, v18, 0, 4, 1, 5);
                v27 = *(uint32_u *)&local_1a8[52];
                v28 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v25, v24, u128(0xbf800000bf800000, 0xbf800000bf800000))), v25, v25);
                v29 = v_shuffle32x4(v21, 0, 0, 4, 1, 5);
                v30 = v_shuffle32x4(v_shuffle32x4(v19, v18, 2, 6, 3, 7), v_shuffle32x4(v21, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v31 = v_shuffle32x4(v26, v29, 0, 4, 1, 5);
                v32 = v_shuffle32x4(v26, v29, 2, 6, 3, 7);
                v33 = *(uint32_u *)&local_1a8[48];
                v34 = v_fmul32x4(v31, v28);
                v35 = v_fmul32x4(v32, v28);
                v36 = a3->f0x4_32;
                v37 = v_fmul32x4(v30, v28);
                v38 = a3->f0x8_32;
                v39 = a3->f0x0_32;
                v40 = a4->f0x0_32;
                v41 = a4->f0x4_32;
                v42 = a4->f0x8_32;
                v43 = v_fmuladd32x4(v37, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(v35, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v34)));
                v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
                v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                v47 = rsqrtps(v46);
                v48 = v3->f0x0_32;
                v49 = v3->f0x4_32;
                v50 = v_fmuladd32x4(v37, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v35, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v34)));
                v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
                v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                v54 = rsqrtps(v53);
                v55 = v2->f0x8_32;
                v56 = v2->f0x4_32;
                v57 = v2->f0x0_32;
                v58 = v_fmuladd32x4(v37, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmuladd32x4(v35, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v34)));
                v59 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
                v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                v62 = rsqrtps(v61);
                v63 = v7->f0x8_32;
                v64 = v7->f0x4_32;
                v65 = v7->f0x0_32;
                v66 = v_fmuladd32x4(v37, v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_fmuladd32x4(v35, v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v34)));
                v67 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
                v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                v70 = rsqrtps(v69);
                v71 = v_fmuladd32x4(v37, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v35), v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v34, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v30), v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v32), v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fneg32x4(v_fmul32x4(v31, v_shuffle32x4(v33, v33, 0, 0, 0, 0))))), v28))))));
                v72 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v70, v70), v69), u128(0x3f0000003f000000, 0x3f0000003f000000)), v70, v70), v66);
                v73 = v_fmul32x4(v43, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47));
                v74 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v54, v54), v53), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54), v50);
                v75 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v62, v62), v61), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62), v58);
            } else {
                v71 = *(uint128_t *)a3;
                v72 = *(uint128_t *)v7;
                v73 = *(uint128_t *)a4;
                v74 = *(uint128_t *)v3;
                v75 = *(uint128_t *)v2;
            }
            v76 = local_1ac;
            *(v256_u *)local_e8 = v256(0, 0, 0, 0);
            *(v256_u *)&local_e8[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_e8 = 0x3f800000;
            *(uint32_u *)&local_e8[20] = 0x3f800000;
            *(uint32_u *)&local_e8[40] = 0x3f800000;
            sub_144f4f7c0(local_e8, v4, v76);
            v77 = *(uint128_t *)local_e8;
            v78 = (uint32_t)v71;
            v79 = *(uint128_t *)&local_e8[16];
            v80 = *(uint128_t *)&local_e8[32];
            v81 = (uint32_t)v72;
            *(uint128_t *)a3 = v_fmuladd32x4(v80, v_shuffle32x4(v71, v71, 2, 2, 6, 6), v_fmuladd32x4(v79, v_shuffle32x4(v71, v71, 1, 1, 5, 5), v_fmuladd32x4(v77, v_shuffle32x4(v78, v78, 0, 0, 0, 0), *(uint128_u *)&local_e8[48])));
            v82 = (uint32_t)v73;
            *(uint128_t *)a4 = v_fmuladd32x4(v80, v_shuffle32x4(v73, v73, 2, 2, 6, 6), v_fmuladd32x4(v79, v_shuffle32x4(v73, v73, 1, 1, 5, 5), v_fmul32x4(v77, v_shuffle32x4(v82, v82, 0, 0, 0, 0))));
            v83 = (uint32_t)v74;
            *(uint128_t *)v3 = v_fmuladd32x4(v80, v_shuffle32x4(v74, v74, 2, 2, 6, 6), v_fmuladd32x4(v79, v_shuffle32x4(v74, v74, 1, 1, 5, 5), v_fmul32x4(v77, v_shuffle32x4(v83, v83, 0, 0, 0, 0))));
            v84 = (uint32_t)v75;
            v85 = v_fmuladd32x4(v80, v_shuffle32x4(v72, v72, 2, 2, 6, 6), v_fmuladd32x4(v79, v_shuffle32x4(v72, v72, 1, 1, 5, 5), v_fmul32x4(v77, v_shuffle32x4(v81, v81, 0, 0, 0, 0))));
            *(uint128_t *)v2 = v_fmuladd32x4(v80, v_shuffle32x4(v75, v75, 2, 2, 6, 6), v_fmuladd32x4(v79, v_shuffle32x4(v75, v75, 1, 1, 5, 5), v_fmul32x4(v77, v_shuffle32x4(v84, v84, 0, 0, 0, 0))));
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v85 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                local_158 = *(uint128_t *)a4;
                sub_1439e0500(&local_158, v3, v2);
            } else {
                local_138 = v85;
                local_148 = *(uint128_t *)a3;
                v86 = *(uint128_t *)a4;
                local_168 = v86;
                sub_1454f4db0(local_128, &local_148, &local_168, &local_138);
                *(uint128_t *)v3 = *(uint128_t *)local_128;
                *(uint128_t *)v2 = *(uint128_t *)&local_128[16];
                *(uint128_t *)a4 = *(uint128_t *)&local_128[32];
            }
            v5 = (uint32_t)v5;
        }
    }
    return v5;
}

void *sub_140eedf00(struct s_140eedf00_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint8_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint64_t a10, uint32_t a11, uint32_t a12, uint64_t a13)
{
    void *v1, *v3, *v5, *v23, *v28, *v33, *v43;
    uint8_t v2, v13, v34, v41, v44;
    struct s_145422850_0 *v4;
    struct s_1400746e0_0 *v6;
    uint32_t v7, v8, v10, v11, v46, v47, v48;
    struct s_140eedf00_32 *v9;
    uint128_t v12, v22, v24, v27, v29;
    float v14, v16, v19, v20, v21, v32, v36, v38, v40;
    uint64_t v15, v17, v18, v25, v30, v31, v35, v37, v39, v42, v49, v50, v51, v52, v55;
    struct s_140eedf00_33 *v26;
    struct s_144f4f7c0_1 *v45;
    struct s_1400b2470_0 *v53;
    uint16_t v54, v56;
    uint32_t local_228;
    uint8_t local_224[28];
    uint64_t local_208;
    uint64_t local_200;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint8_t local_1c0[24];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[32];
    uint8_t local_138[188];

    local_200 = (uint64_t)a1;
    v1 = (void *)a13;
    v2 = a1->f0x10_8;
    if (v2 == 255) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)(g_14aaf4228 + ((uint64_t)v2 << 3));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
            if (v5 == NULL) {
                v3 = NULL;
            } else {
                *(uint32_u *)local_224 = 0xffffffff;
                *(uint64_u *)&local_224[12] = a3;
                *(uint64_u *)&local_224[20] = a4;
                v6 = (struct s_1400746e0_0 *)VCALL(v5, 21)(v5);
                if (v6 == NULL) {
                    v3 = NULL;
                } else {
                    v7 = a9;
                    *(ptr_u *)&local_224[4] = v6;
                    sub_1400746e0(v6, v7, local_224);
                    v8 = *(uint32_u *)local_224;
                    local_208 = 0;
                    if (((v8 != -1) & *(uint8_t *)&g_14ab3cbac) != 1) {
                        v3 = NULL;
                    } else {
                        v9 = (struct s_140eedf00_32 *)a10;
                        v10 = v9->f0xc_32;
                        if ((v10 >> 17) & 1) {
                            v11 = v10;
                        } else {
                            local_168 = *(uint128_t *)a2;
                            if ((uint8_t)sub_14206ba80(v5, v8, &local_168, local_138) != 0) {
                                v12 = *(uint128_t *)local_138;
                                *(uint32_u *)local_1c0 = 0;
                                local_178 = v12;
                                sub_1402e94b0(v5, &local_178, local_1c0);
                                if (*(float_u *)local_1c0 > 0.0f) {
                                    v3 = NULL;
                                    goto L_b34;
                                }
                            }
                            v11 = v9->f0xc_32;
                        }
                        v13 = a11;
                        if ((int32_t)a8 > 1) {
                            v14 = 0.5f;
                        } else {
                            v14 = 0.0f;
                        }
                        v15 = *(uint64_u *)&g_1490a2c60;
                        v16 = as_f32(a7);
                        v17 = (uint32_t)v15;
                        v18 = v17 * 0x5cdcfaa7 + (v15 >> 32);
                        *(uint64_u *)&g_1490a2c60 = v18;
                        if ((v13 & 1) == 0) {
                            v19 = f32_fma(-v14, 1.1920929e-7f, 1.1920929e-7f) * (float)(int32_t)((uint32_t)v18 & 0x7fffff);
                        } else {
                            v19 = -0.0f;
                        }
                        v20 = v9->f0x18_f32;
                        v21 = f32_fma(v19 + v14, v9->f0x1c_f32 - v20, v20) * v16;
                        local_228 = as_u32(v21);
                        if ((v11 & 0x402) != 0) {
                            local_228 = as_u32(v21 * *(float_u *)&g_14ab3cbc4);
                        }
                        if ((v13 & 2) != 0) {
                            VCALL(a1, 5)(a1, &local_228, v8, v17);
                        }
                        v22 = *(uint128_t *)a2;
                        v23 = v5 + 48;
                        if (*(uint8_t *)v23 != 3) {
                            v24 = 0;
                            v25 = 0;
                        } else {
                            v26 = (struct s_140eedf00_33 *)sub_144e63d10(*(uint32_u *)(v5 + 156));
                            if (v26 == NULL) {
                                v24 = 0;
                            } else {
                                v27 = (uint128_t)*(uint32_u *)(v26->f0x928_64 + 40) ^ u128(0x8000000080000000, 0x8000000080000000);
                                v24 = v_shuffle32x4(v27, v27, -1, -1, 4, -1);
                            }
                            v28 = *(ptr_u *)(v5 + 40);
                            if (v28 == NULL) {
                                v25 = 0;
                            } else {
                                v25 = VCALL(v28, 35)(v28);
                            }
                        }
                        v29 = v_shuffle32x4(v22, (uint128_t)local_228, 0, 1, 2, 4);
                        local_188 = v24;
                        local_198 = v29;
                        v30 = sub_145423350(v4, &local_198, v9, v25, &local_188);
                        if ((uint32_t)v30 == 0) {
                            v3 = NULL;
                        } else {
                            v31 = *(uint64_u *)&g_1490a2c60;
                            v32 = v9->f0x28_f32;
                            v33 = (void *)a5;
                            v34 = a6;
                            v35 = (uint64_t)(uint32_t)v31 * 0x5cdcfaa7 + (v31 >> 32);
                            v36 = v9->f0x20_f32;
                            v37 = (uint64_t)(uint32_t)v35 * 0x5cdcfaa7 + (v35 >> 32);
                            v38 = f32_fma((float)(int32_t)((uint32_t)v35 & 0x7fffff), (v9->f0x2c_f32 - v32) * 1.1920929e-7f, v32);
                            v39 = (uint64_t)(uint32_t)v37 * 0x5cdcfaa7 + (v37 >> 32);
                            v40 = f32_fma((float)(int32_t)((uint32_t)v37 & 0x7fffff), (v9->f0x24_f32 - v36) * 1.1920929e-7f, v36);
                            v41 = v9->f0x30_f32 > (float)(int32_t)((uint32_t)v39 & 0x7fffff) * 1.1920929e-7f;
                            v42 = (uint64_t)(uint32_t)v39 * 0x5cdcfaa7 + (v39 >> 32);
                            *(uint64_u *)&g_1490a2c60 = v42;
                            v43 = *(ptr_u *)&local_224[20];
                            v44 = v9->f0x34_f32 > (float)(int32_t)((uint32_t)v42 & 0x7fffff) * 1.1920929e-7f;
                            local_1d8 = *(uint128_t *)*(uint64_u *)&local_224[12];
                            local_1e8 = *(uint128_t *)v43;
                            local_1f8 = *(uint128_t *)v33;
                            if (__builtin_expect(!!((v13 & 4) != 0), 1)) {
                                v45 = *(ptr_u *)&local_224[4];
                                local_1a8 = *(uint128_t *)a2;
                                sub_1439e3ec0(v45, &local_1a8, &local_1d8, &local_1e8, &local_1f8, v8);
                                v34 = a6;
                                v30 = (uint32_t)v30;
                            }
                            v46 = a12;
                            *(uint8_t *)&local_138[102] = 0;
                            *(uint8_t *)&local_138[104] = 0;
                            *(uint64_u *)&local_138[116] = 0xffffffff00000000;
                            *(uint32_u *)&local_138[124] = 0xffffffff;
                            *(uint128_t *)&local_138[128] = 0;
                            *(uint8_t *)&local_138[144] = 0;
                            *(uint64_u *)&local_138[148] = 0xffffffffffffffff;
                            *(uint64_u *)&local_138[156] = 0;
                            v47 = *(uint32_u *)&g_14abce284;
                            *(uint32_u *)&local_138[168] = 0x3f800000;
                            *(uint8_t *)&local_138[172] = 0;
                            *(uint64_u *)&local_138[176] = 0;
                            *(uint32_u *)&local_138[184] = 0;
                            v48 = a9;
                            *(uint32_u *)&local_138[108] = v47;
                            *(ptr_u *)local_138 = v9;
                            *(uint128_t *)&local_138[16] = v_shuffle32x4(*(uint128_t *)a2, (uint128_t)local_228, 0, 1, 2, 4);
                            *(uint128_t *)&local_138[32] = local_1d8;
                            *(uint128_t *)&local_138[48] = local_1e8;
                            *(uint128_t *)&local_138[64] = local_1f8;
                            *(float_u *)&local_138[80] = v38;
                            v49 = v9->f0x38_64;
                            *(uint32_u *)&local_138[84] = (uint32_t)(v49 >> 32);
                            *(uint32_u *)&local_138[88] = v49;
                            *(uint32_u *)&local_138[92] = v9->f0x48_32;
                            *(float_u *)&local_138[96] = v40;
                            *(uint8_t *)&local_138[100] = v41;
                            *(uint8_t *)&local_138[101] = v44;
                            *(uint8_t *)&local_138[103] = v34;
                            *(uint32_u *)&local_138[164] = v30;
                            *(uint32_u *)&local_138[112] = v48;
                            if (*(uint8_t *)v23 == 4) {
                                v50 = 16;
                            } else {
                                v50 = ((int32_t (*)(FD_ANYARGS))sub_140939150)(v48, 0);
                            }
                            *(uint32_u *)&local_138[116] = v50;
                            v51 = *(uint64_u *)&g_1490a2c60;
                            v52 = (uint64_t)(uint32_t)v51 * 0x5cdcfaa7 + (v51 >> 32);
                            *(uint8_t *)&local_138[144] = v52;
                            *(uint64_u *)&g_1490a2c60 = v52;
                            *(uint32_u *)&local_138[148] = v46;
                            sub_140938f80(&local_138[152], v5);
                            *(uint32_u *)&local_138[120] = (uint32_t)sub_1454cffa0(v9->f0x0_32);
                            *(ptr_u *)local_1c0 = &local_208;
                            *(ptr_u *)&local_1c0[8] = &local_200;
                            *(ptr_u *)local_158 = local_1c0;
                            *(ptr_u *)&local_1c0[16] = v1;
                            *(ptr_u *)&local_158[8] = (void *)sub_1439e3ff0;
                            *(ptr_u *)&local_158[16] = (void *)sub_141b7b630;
                            *(ptr_u *)&local_158[24] = (void *)sub_140004380;
                            sub_145422850(v4, local_138, local_158);
                            v3 = (void *)local_208;
                        }
                    }
                }
            }
        }
    }
L_b34:
    v53 = (struct s_1400b2470_0 *)sub_144fab510();
    v54 = *(uint16_u *)v1;
    if (__builtin_expect(!!(v54 < 8964), 0)) {
        v55 = ((uint64_t)v54 << 1) + (uint64_t)g_149e4a210;
        v56 = atomic_add16(v55, 0xffff);
        if (v56 == 1) {
            sub_1400b2470(v53, v54);
        }
    }
    *(uint16_u *)v1 = 0xffff;
    return v3;
}

void sub_140eee550(struct s_140eee550_0 *a1, struct s_140eee550_1 *a2)
{
    uint32_t v1, v4, v5, v9, v10, v12, v14, v15;
    uint64_t v2, v6, v11;
    struct s_140eee550_34 *v3;
    uint8_t v7;
    struct s_140eee550_32 *v8;
    struct s_140eee550_33 *v13;
    void *v16, *v17, *v18, *v19;

    v1 = a1->f0x140c_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            v4 = v3->f0x30_32;
            v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            v6 = (((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0;
            if (__builtin_expect(!!(((v6 == 0) | (v6 == (uint64_t)a2)) == 0), 1)) {
                sub_1439e03c0(a1);
            }
        }
    }
    v7 = a2->f0x30_8;
    v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3));
    v9 = (uint32_t)v7 & 0x1f;
    v10 = (uint32_t)(((uint64_t)a2 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
    v11 = (uint64_t)v10 << 2;
    v12 = *(uint32_u *)(v8->f0x28_64 + v11) << 5;
    a1->f0x140c_32 = (v9 << 17) | (v12 & 0xffc00000) | v10;
    a1->f0x16e0_64 = 0;
    if (__builtin_expect(!!(v10 == 0x1ffff), 1)) {
        return;
    }
    v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3));
    if (v13 == NULL) {
        return;
    }
    v14 = *(uint32_u *)(v13->f0x28_64 + v11);
    if (((v14 >> 17) & 0x3ff) != v12 >> 22) {
        return;
    }
    v15 = v13->f0x30_32;
    if ((v14 & v15) == v15) {
        v16 = (void *)v13->f0x0_64;
        if (v16 != NULL) {
            v17 = *(ptr_u *)(v16 + v10 * v13->f0x8_32 + 32);
            if (v17 != NULL) {
                v18 = (void *)a1 + 5808;
                *(uint128_t *)v18 = *(uint128_t *)(v17 + 48);
                v19 = (void *)a1 + 5824;
                *(uint128_t *)v19 = *(uint128_t *)(v17 + 64);
                *(uint128_t *)v19 = v_fmax_x86_32x4(*(uint128_t *)v19, u128(0x4000000040000000, 0x4000000040000000));
                *(uint128_t *)v18 = v_fmin_x86_32x4(*(uint128_t *)v18, u128(0xc0000000c0000000, 0xc0000000c0000000));
            }
        }
    }
    return;
}

void sub_140eee710(struct s_140eee710_0 *a1, int32_t a2, uint32_t a3)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x0_64;
    v2 = (void *)sub_144d9c140(1, (int64_t)a2);
    if (__builtin_expect(!!(a3 != 0), 0)) {
        if (__builtin_expect(!!(a3 == 16), 1)) {
            *(uint128_u *)v2 = *(uint128_u *)v1;
            goto L_b5;
        }
        if (a3 == 32) {
            *(v256_u *)v2 = *(v256_u *)v1;
            goto L_b5;
        }
        memcpy(v2, v1, a3);
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
    L_b5:
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v2;
    return;
}

void sub_140eee7a0(struct s_140eee7a0_0 *a1, struct s_140eee7a0_1 *a2, uint64_t a3, uint8_t a4)
{
    uint32_t v1, v6, v16, v19;
    uint64_t v2, v4, v9, v10, v17;
    uint16_t v3, v5, v20;
    void *v7;
    struct s_140eee7a0_32 *v8;
    uint128_t v11, v13, v14;
    float v12;
    struct s_140eee7a0_33 *v15;
    struct s_140eee7a0_34 *v18;
    uint8_t local_62[10];

    *(uint64_u *)&local_62[2] = a3;
    if (a4 != 0) {
        if (a1->f0x1414_32 == a1->f0x1410_32) {
            return;
        }
    } else {
        a1->f0x1410_64 = 128;
        if (a1->f0x16da_16 != 0) {
            memset(a1->f0x16d0_64, ((uint64_t)a2 & 0xffffffffffffff00) | 255, (uint32_t)a1->f0x16d8_16 << 2);
            v1 = (uint32_t)a1->f0x16da_16 & 0x1f;
            v2 = a1->f0x16d0_64 + ((uint64_t)a1->f0x16d8_16 << 2) - 4;
            *(uint32_u *)v2 = *(uint32_u *)v2 & (-(int32_t)(v1 == 0) | ~shl32(0xffffffff, (uint8_t)v1));
        }
    }
    v3 = a2->f0x8_16;
    if (v3 == 0) {
        sub_140eee9b0(a1, 0); return;
    }
    v4 = 0;
    v5 = v3;
    do {
        v6 = a1->f0x1414_32;
        if (v6 == a1->f0x1410_32) break;
        v7 = (void *)(a2->f0x0_64 + v4 * 752);
        v8 = (struct s_140eee7a0_32 *)sub_144ef6cb0(*(uint32_u *)(v7 + 624));
        if (v8 == NULL) goto continue_b15;
        if (v6 != 0) {
            v9 = 0;
            do {
                v10 = sub_144ef6cc0(*(uint16_u *)((void *)a1 + (v9 << 1) + 5144));
                if (v10 != 0) {
                    v11 = v_fsub32x4(*(uint128_t *)v10, *(uint128_u *)v7);
                    v12 = *(float_u *)(v7 + 12) * v8->f0x4c_f32;
                    v13 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                    if (v12 * v12 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)))) goto continue_b15;
                }
                v9 = v9 + 1;
            } while (v6 != v9);
        }
        v15 = (struct s_140eee7a0_33 *)sub_14093aca0(local_62);
        if (v15 != NULL) {
            v16 = a1->f0x1414_32;
            a1->f0x1414_32 = v16 + 1;
            *(uint16_u *)((void *)a1 + ((uint64_t)v16 << 1) + 5144) = *(uint16_u *)local_62;
            sub_141122f00(v7, v15);
            v17 = sub_14093ac50(a1->f0x16d0_64, a1->f0x16d8_16);
            v18 = *(ptr_u *)&local_62[2];
            v15->f0x82_8 = v17;
            v19 = v18->f0x4_32;
            v20 = (uint8_t)v17 | ((uint32_t)*(uint8_t *)(v7 + 130) << 8);
            v18->f0x4_32 = v19 + 1;
            *(uint16_u *)((void *)v18 + ((uint64_t)v19 << 1) + 8) = v20;
        }
        v5 = a2->f0x8_16;
    continue_b15:
        v4 = v4 + 1;
    } while (v4 < v5);
    sub_140eee9b0(a1, 0); return;
}

void sub_140eee9b0(struct s_140eee9b0_0 *a1, uint8_t a2)
{
    v256_t v1, v2;
    int64_t v3;

    sub_140eeea40(a1);
    sub_140eeea90(a1);
    if ((int32_t)a1->f0x1414_32 >= 1) {
        a1->f0x1698_64 = 0;
        memset((void *)a1 + 5400, 0, 320);
        v1 = concat256_128(__clobbered_ymm0h, __clobbered_xmm0);
        v2 = v_eq32x8(v1, v1);
        *(v256_u *)((void *)a1 + 5720) = v2;
        *(v256_u *)((void *)a1 + 5752) = v2;
        v3 = 0;
        do {
            sub_1454cffe0(a1, sub_144ef6cc0(*(uint16_u *)((void *)a1 + (v3 << 1) + 5144)), a2);
            v3 = v3 + 1;
        } while (v3 < (int32_t)a1->f0x1414_32);
    }
    return;
}

void sub_140eeea40(struct s_140eeea40_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4;

    a1->f0x16a0_64 = 0;
    v1 = a1->f0x1400_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = 0;
    for (;;) {
        v4 = (void *)a1 + (int64_t)(int32_t)v2 * 40;
        if (*(uint64_u *)v4 != 0 && (*(uint8_t *)(v4 + 32) & 1) != 0) {
            v3 = v3 | ((uint64_t)1 << (v2 & 0x3f));
            a1->f0x16a0_64 = v3;
        }
        v2 = v2 + 1;
        if (v1 == (uint32_t)v2) break;
    }
    return;
}

void sub_140eeea90(struct s_140eeea90_0 *a1)
{
    uint16_t v1;
    void *v2, *v11, *v12;
    uint64_t v3, v4, v5, v7, v15, v17, v20, v21;
    uint32_t v6, v9, v10, v14, v16;
    struct s_140eeea90_32 *v8;
    struct s_140eeea90_33 *v13;
    struct s_140eeea90_34 *v18;
    struct s_1451e7460_0 *v19;
    uint8_t local_248[552];

    v1 = a1->f0x1700_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x16f8_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        for (;;) {
            v5 = *(uint64_u *)(v2 + v4);
            if (v5 != 0) {
                sub_1427ba3d0(v5);
            }
            v4 = v4 + 8;
            if (v3 == v4) break;
        }
    }
    a1->f0x1700_16 = 0;
    v6 = a1->f0x140c_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (__builtin_expect(!!(v7 == 0x1ffff), 1)) {
        return;
    }
    v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
    if (v8 == NULL) {
        return;
    }
    v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
    if (((v9 >> 17) & 0x3ff) != v6 >> 22) {
        return;
    }
    v10 = v8->f0x30_32;
    if ((v9 & v10) != v10) {
        return;
    }
    v11 = (void *)v8->f0x0_64;
    if (v11 == NULL) {
        return;
    }
    v12 = v11 + (uint32_t)v7 * v8->f0x8_32;
    if (*(uint8_t *)(v12 + 48) != 3) {
        return;
    }
    v13 = (struct s_140eeea90_33 *)class_1462e6510__vf36((struct class_1462e6510 *)v12);
    if (v13 == NULL) {
        return;
    }
    v14 = a1->f0x1404_32;
    if (__builtin_expect(!!(v14 != 0), 0)) {
        v15 = 0;
        for (;;) {
            *(uint64_u *)(local_248 + (v15 << 3) + 32) = *(uint64_u *)((void *)a1 + (int64_t)(int32_t)v15 * 40 + 2560);
            v15 = v15 + 1;
            if (v14 == (uint32_t)v15) break;
        }
    }
    if (__builtin_expect(!!(v14 > a1->f0x1702_16), 0)) {
        sub_141c1a120((void *)a1 + 5880, v14, 0);
        v16 = a1->f0x1404_32;
    } else {
        v16 = v14;
    }
    a1->f0x1700_16 = v14;
    if (v16 == 0) {
        return;
    }
    v17 = 0;
    for (;;) {
        v18 = (struct s_140eeea90_34 *)v13->f0x80_64;
        if (__builtin_expect(!!(v18 == NULL), 0)) {
            v19 = NULL;
        } else {
            v19 = (struct s_1451e7460_0 *)v18->f0x40_64;
        }
        v20 = v17 << 3;
        v21 = sub_1427b9fc0(v19, *(uint64_u *)(local_248 + v20 + 32));
        *(uint64_u *)(a1->f0x16f8_64 + v20) = v21;
        v17 = v17 + 1;
        if (v17 >= a1->f0x1404_32) break;
    }
    return;
}

void sub_140eeec40(uint8_t a1)
{
    uint64_t v1;
    uint32_t v2, v3;

    v1 = a1;
    do {
        v2 = *(uint32_u *)&g_14aaf4628;
        *(uint8_t *)(g_14aaf462c + v1) = v2;
        v3 = atomic_cas32((uint64_t)&g_14aaf4628, v2, (uint32_t)(v1 + ((uint16_t)(v2 << 8) | (v2 & 0xffff0000)) + 0x10000));
    } while (v2 != v3);
    return;
}

void sub_140eeec90(uint64_t a1, struct s_145721640_0 *a2, void *a3)
{
    struct s_145721640_1 *v1, *v6;
    uint64_t v2, v3, v7, v8, v9, v12, v32, v54, v62, v80, v95, v111, v121, v138, v147, v164;
    struct s_140eeec90_32 *v4, *v10, *v11, *v14, *v34, *v40, *v124;
    struct s_145721640_0 *v5;
    struct s_140eeec90_33 *v13, *v15, *v130;
    uint32_t v16, v17, v18, v19, v21, v35, v36, v38, v39, v42, v65, v66, v98, v116, v125, v150;
    void *v20, *v23, *v25, *v27, *v37, *v41, *v43, *v45, *v46, *v47, *v49, *v51, *v56, *v57, *v68, *v71,
        *v73, *v75, *v83, *v86, *v88, *v90, *v97, *v99, *v101, *v102, *v103, *v104, *v106, *v108, *v113,
        *v114, *v115, *v123, *v126, *v128, *v129, *v131, *v133, *v135, *v140, *v141, *v142, *v149, *v152,
        *v154, *v156, *v157, *v158, *v159;
    uint16_t v22, v31, v33, v44, v53, v55, v61, v63, v70, v79, v81, v85, v94, v96, v100, v110, v112, v120,
        v122, v127, v137, v139, v146, v148, v151, v163, v165;
    v256_t v24, v26, v28, v29, v48, v50, v58, v59, v67, v69, v72, v74, v76, v77, v82, v84, v87, v89, v91,
        v92, v105, v107, v117, v118, v132, v134, v143, v144, v153, v155, v160, v161;
    struct s_1400b2470_0 *v30;
    struct s_1400b2470_0 *v52;
    struct s_1400b2470_0 *v60;
    struct s_140eeec90_34 *v64;
    struct s_1400b2470_0 *v78;
    struct s_1400b2470_0 *v93;
    struct s_1400b2470_0 *v109;
    struct s_1400b2470_0 *v119;
    struct s_1400b2470_0 *v136;
    struct s_1400b2470_0 *v145;
    struct s_1400b2470_0 *v162;
    uint64_t local_c0;
    uint64_t local_b8;
    uint32_t local_ae;
    uint8_t local_aa;
    uint8_t local_a8[88];
    uint64_t local_48;

    v1 = a3 - 112;
    local_48 = a1;
    local_c0 = (uint64_t)a3;
    local_b8 = (uint64_t)a2;
    v2 = (uint64_t)v1 - (uint64_t)a2;
    v3 = ((((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 4) * 7905747460161236407) >> 1) * 112;
    v4 = (void *)a2 + v3;
    if ((int64_t)v2 < 4481) {
        v5 = a2;
        v6 = v1;
    } else {
        v7 = ((v2 >> 4) * 0x6db6db6db6db6db7 + 1) >> 3;
        v8 = v7 * 112;
        v5 = (void *)a2 + v8;
        sub_145721640(a2, v5, (void *)a2 + v7 * 224);
        v9 = v7 * 0xffffffffffffff90;
        sub_145721640((void *)v4 + v9, v4, (void *)v4 + v8);
        v6 = (void *)v1 + v9;
        sub_145721640((void *)v1 + v7 * 0xffffffffffffff20, v6, v1);
    }
    sub_145721640(v5, v4, v6);
    v10 = (struct s_140eeec90_32 *)local_b8;
    while ((uint64_t)v4 > (uint64_t)v10) {
        v11 = (void *)v4 - 112;
        if (v11->f0x0_32 != v4->f0x0_32 || v4->f0x60_32 != *(uint32_u *)((void *)v4 - 16)) break;
        v4 = v11;
    }
    v12 = local_c0;
    v13 = (void *)v10 + v3 + 112;
    while ((uint64_t)v13 < v12 && v13->f0x0_32 == v4->f0x0_32) {
        if (v4->f0x60_32 != v13->f0x60_32) break;
        v13 = (void *)v13 + 112;
    }
    v14 = v4;
    v15 = v13;
    for (;;) {
        if ((uint64_t)v13 < v12) {
            v16 = v13->f0x0_32;
            v17 = v4->f0x0_32;
            if (v17 >= v16) {
                if (v17 > v16) goto L_b21;
                v18 = v4->f0x60_32;
                v19 = v13->f0x60_32;
                if (v18 >= v19) {
                    if (v18 > v19) goto L_b21;
                    if (v13 == v15) {
                        v15 = (void *)v15 + 112;
                    } else {
                        v20 = (void *)v15 + 60;
                        v21 = v15->f0x0_32;
                        *(v256_u *)&local_a8[56] = *(v256_u *)v20;
                        *(v256_u *)&local_a8[32] = *(v256_u *)((void *)v15 + 36);
                        *(v256_u *)local_a8 = *(v256_u *)((void *)v15 + 4);
                        v22 = v15->f0x5c_16;
                        v15->f0x5c_16 = 0xffff;
                        local_aa = v15->f0x64_8;
                        local_ae = v15->f0x60_32;
                        v15->f0x0_32 = v13->f0x0_32;
                        v23 = (void *)v13 + 8;
                        v24 = *(v256_u *)v23;
                        v25 = (void *)v13 + 40;
                        v26 = *(v256_u *)v25;
                        v27 = (void *)v13 + 60;
                        *(v256_u *)v20 = *(v256_u *)v27;
                        *(v256_u *)((void *)v15 + 40) = v26;
                        *(v256_u *)((void *)v15 + 8) = v24;
                        v15->f0x5c_16 = v13->f0x5c_16;
                        v13->f0x5c_16 = 0xffff;
                        v15->f0x64_8 = v13->f0x64_8;
                        v15->f0x60_32 = v13->f0x60_32;
                        v13->f0x0_32 = v21;
                        v28 = *(v256_u *)&local_a8[4];
                        v29 = *(v256_u *)&local_a8[56];
                        *(v256_u *)v25 = *(v256_u *)&local_a8[36];
                        *(v256_u *)v23 = v28;
                        *(v256_u *)v27 = v29;
                        v30 = (struct s_1400b2470_0 *)sub_144fab510();
                        v31 = v13->f0x5c_16;
                        if (__builtin_expect(!!(v31 < 8964), 0)) {
                            v32 = ((uint64_t)v31 << 1) + (uint64_t)g_149e4a210;
                            v33 = atomic_add16(v32, 0xffff);
                            if (v33 == 1) {
                                sub_1400b2470(v30, v31);
                            }
                        }
                        v13->f0x5c_16 = v22;
                        v13->f0x64_8 = local_aa;
                        v13->f0x60_32 = local_ae;
                        v15 = (void *)v15 + 112;
                    }
                    v12 = local_c0;
                }
            }
            v13 = (void *)v13 + 112;
            continue;
        }
    L_b21:
        if ((uint64_t)v14 <= (uint64_t)v10) {
            v34 = v14;
        } else {
            do {
                v35 = v4->f0x0_32;
                v34 = (void *)v14 - 112;
                v36 = v34->f0x0_32;
                if (v36 >= v35) {
                    if (v36 <= v35) {
                        v37 = (void *)v14 - 16;
                        v38 = *(uint32_u *)v37;
                        v39 = v4->f0x60_32;
                        if (v38 < v39) goto continue_b32;
                        if (v38 <= v39) {
                            v40 = (void *)v4 - 112;
                            if (v14 != v4) {
                                v41 = (void *)v4 - 52;
                                v42 = v40->f0x0_32;
                                *(v256_u *)&local_a8[56] = *(v256_u *)v41;
                                *(v256_u *)&local_a8[32] = *(v256_u *)((void *)v4 - 76);
                                *(v256_u *)local_a8 = *(v256_u *)((void *)v4 - 108);
                                v43 = (void *)v4 - 20;
                                v44 = *(uint16_u *)v43;
                                *(uint16_u *)v43 = 0xffff;
                                v45 = (void *)v4 - 12;
                                local_aa = *(uint8_t *)v45;
                                v46 = (void *)v4 - 16;
                                local_ae = *(uint32_u *)v46;
                                v40->f0x0_32 = v34->f0x0_32;
                                v47 = (void *)v14 - 104;
                                v48 = *(v256_u *)v47;
                                v49 = (void *)v14 - 72;
                                v50 = *(v256_u *)v49;
                                v51 = (void *)v14 - 52;
                                *(v256_u *)v41 = *(v256_u *)v51;
                                *(v256_u *)((void *)v4 - 72) = v50;
                                *(v256_u *)((void *)v4 - 104) = v48;
                                v52 = (struct s_1400b2470_0 *)sub_144fab510();
                                v53 = *(uint16_u *)v43;
                                if (v53 < 8964) {
                                    v54 = ((uint64_t)v53 << 1) + (uint64_t)g_149e4a210;
                                    v55 = atomic_add16(v54, 0xffff);
                                    if (v55 == 1) {
                                        sub_1400b2470(v52, v53);
                                    }
                                }
                                v56 = (void *)v14 - 20;
                                *(uint16_u *)v43 = *(uint16_u *)v56;
                                *(uint16_u *)v56 = 0xffff;
                                v57 = (void *)v14 - 12;
                                *(uint8_t *)v45 = *(uint8_t *)v57;
                                *(uint32_u *)v46 = *(uint32_u *)v37;
                                v34->f0x0_32 = v42;
                                v58 = *(v256_u *)&local_a8[4];
                                v59 = *(v256_u *)&local_a8[36];
                                *(v256_u *)v51 = *(v256_u *)&local_a8[56];
                                *(v256_u *)v49 = v59;
                                *(v256_u *)v47 = v58;
                                v60 = (struct s_1400b2470_0 *)sub_144fab510();
                                v61 = *(uint16_u *)v56;
                                if (v61 < 8964) {
                                    v62 = ((uint64_t)v61 << 1) + (uint64_t)g_149e4a210;
                                    v63 = atomic_add16(v62, 0xffff);
                                    if (v63 == 1) {
                                        sub_1400b2470(v60, v61);
                                    }
                                }
                                *(uint16_u *)v56 = v44;
                                *(uint8_t *)v57 = local_aa;
                                *(uint32_u *)v37 = local_ae;
                                v12 = local_c0;
                            }
                            v4 = v40;
                            v10 = (struct s_140eeec90_32 *)local_b8;
                            goto continue_b32;
                        }
                    }
                    v34 = v14;
                    goto L_b36;
                }
            continue_b32:
                v14 = v34;
            } while ((uint64_t)v14 > (uint64_t)v10);
        }
    L_b36:
        if ((uint64_t)v13 == v12 && v34 == v10) {
            v64 = (struct s_140eeec90_34 *)local_48;
            v64->f0x0_64 = (uint64_t)v4;
            v64->f0x8_64 = (uint64_t)v15;
            return;
        }
        if (v34 == v10) {
            v65 = v4->f0x0_32;
            if (v15 == v13) {
                v66 = v65;
            } else {
                v67 = *(v256_u *)((void *)v4 + 4);
                v68 = (void *)v4 + 60;
                v69 = *(v256_u *)v68;
                *(v256_u *)&local_a8[32] = *(v256_u *)((void *)v4 + 36);
                *(v256_u *)local_a8 = v67;
                *(v256_u *)&local_a8[56] = v69;
                v4->f0x5c_16 = 0xffff;
                v70 = v4->f0x5c_16;
                local_aa = v4->f0x64_8;
                local_ae = v4->f0x60_32;
                v4->f0x0_32 = v15->f0x0_32;
                v71 = (void *)v15 + 8;
                v72 = *(v256_u *)v71;
                v73 = (void *)v15 + 40;
                v74 = *(v256_u *)v73;
                v75 = (void *)v15 + 60;
                *(v256_u *)v68 = *(v256_u *)v75;
                *(v256_u *)((void *)v4 + 40) = v74;
                *(v256_u *)((void *)v4 + 8) = v72;
                v4->f0x5c_16 = v15->f0x5c_16;
                v15->f0x5c_16 = 0xffff;
                v4->f0x64_8 = v15->f0x64_8;
                v4->f0x60_32 = v15->f0x60_32;
                v15->f0x0_32 = v65;
                v76 = *(v256_u *)&local_a8[4];
                v77 = *(v256_u *)&local_a8[56];
                *(v256_u *)v73 = *(v256_u *)&local_a8[36];
                *(v256_u *)v71 = v76;
                *(v256_u *)v75 = v77;
                v78 = (struct s_1400b2470_0 *)sub_144fab510();
                v79 = v15->f0x5c_16;
                if (v79 < 8964) {
                    v80 = ((uint64_t)v79 << 1) + (uint64_t)g_149e4a210;
                    v81 = atomic_add16(v80, 0xffff);
                    if (v81 == 1) {
                        sub_1400b2470(v78, v79);
                    }
                }
                v15->f0x5c_16 = v70;
                v15->f0x64_8 = local_aa;
                v15->f0x60_32 = local_ae;
                v66 = v4->f0x0_32;
            }
            v82 = *(v256_u *)((void *)v4 + 4);
            v83 = (void *)v4 + 60;
            v84 = *(v256_u *)v83;
            *(v256_u *)&local_a8[32] = *(v256_u *)((void *)v4 + 36);
            *(v256_u *)local_a8 = v82;
            *(v256_u *)&local_a8[56] = v84;
            v85 = v4->f0x5c_16;
            v4->f0x5c_16 = 0xffff;
            local_aa = v4->f0x64_8;
            local_ae = v4->f0x60_32;
            v4->f0x0_32 = v13->f0x0_32;
            v86 = (void *)v13 + 8;
            v87 = *(v256_u *)v86;
            v88 = (void *)v13 + 40;
            v89 = *(v256_u *)v88;
            v90 = (void *)v13 + 60;
            *(v256_u *)v83 = *(v256_u *)v90;
            *(v256_u *)((void *)v4 + 40) = v89;
            *(v256_u *)((void *)v4 + 8) = v87;
            v13->f0x5c_16 = 0xffff;
            v4->f0x5c_16 = v13->f0x5c_16;
            v4->f0x64_8 = v13->f0x64_8;
            v4->f0x60_32 = v13->f0x60_32;
            v13->f0x0_32 = v66;
            v91 = *(v256_u *)&local_a8[4];
            v92 = *(v256_u *)&local_a8[56];
            *(v256_u *)v88 = *(v256_u *)&local_a8[36];
            *(v256_u *)v86 = v91;
            *(v256_u *)v90 = v92;
            v93 = (struct s_1400b2470_0 *)sub_144fab510();
            v94 = v13->f0x5c_16;
            if (v94 < 8964) {
                v95 = ((uint64_t)v94 << 1) + (uint64_t)g_149e4a210;
                v96 = atomic_add16(v95, 0xffff);
                if (v96 == 1) {
                    sub_1400b2470(v93, v94);
                }
            }
            v13->f0x5c_16 = v85;
            v13->f0x64_8 = local_aa;
            v13->f0x60_32 = local_ae;
            v13 = (void *)v13 + 112;
            v4 = (void *)v4 + 112;
            v14 = v10;
            v15 = (void *)v15 + 112;
        } else {
            v14 = (void *)v34 - 112;
            if ((uint64_t)v13 == v12) {
                if (v34 != v4) {
                    v97 = (void *)v34 - 52;
                    v98 = v14->f0x0_32;
                    *(v256_u *)&local_a8[56] = *(v256_u *)v97;
                    *(v256_u *)&local_a8[32] = *(v256_u *)((void *)v34 - 76);
                    *(v256_u *)local_a8 = *(v256_u *)((void *)v34 - 108);
                    v99 = (void *)v34 - 20;
                    v100 = *(uint16_u *)v99;
                    *(uint16_u *)v99 = 0xffff;
                    v101 = (void *)v34 - 12;
                    local_aa = *(uint8_t *)v101;
                    v102 = (void *)v34 - 16;
                    local_ae = *(uint32_u *)v102;
                    v103 = (void *)v4 - 112;
                    v14->f0x0_32 = *(uint32_u *)v103;
                    v104 = (void *)v4 - 104;
                    v105 = *(v256_u *)v104;
                    v106 = (void *)v4 - 72;
                    v107 = *(v256_u *)v106;
                    v108 = (void *)v4 - 52;
                    *(v256_u *)v97 = *(v256_u *)v108;
                    *(v256_u *)((void *)v34 - 72) = v107;
                    *(v256_u *)((void *)v34 - 104) = v105;
                    v109 = (struct s_1400b2470_0 *)sub_144fab510();
                    v110 = *(uint16_u *)v99;
                    if (v110 < 8964) {
                        v111 = ((uint64_t)v110 << 1) + (uint64_t)g_149e4a210;
                        v112 = atomic_add16(v111, 0xffff);
                        if (v112 == 1) {
                            sub_1400b2470(v109, v110);
                        }
                    }
                    v113 = (void *)v4 - 20;
                    *(uint16_u *)v99 = *(uint16_u *)v113;
                    *(uint16_u *)v113 = 0xffff;
                    v114 = (void *)v4 - 12;
                    *(uint8_t *)v101 = *(uint8_t *)v114;
                    v115 = (void *)v4 - 16;
                    v116 = *(uint32_u *)v115;
                    *(uint32_u *)v102 = v116;
                    *(uint32_u *)v103 = v98;
                    v117 = *(v256_u *)&local_a8[4];
                    v118 = *(v256_u *)&local_a8[36];
                    *(v256_u *)v108 = *(v256_u *)&local_a8[56];
                    *(v256_u *)v106 = v118;
                    *(v256_u *)v104 = v117;
                    v119 = (struct s_1400b2470_0 *)((struct class_1463dde30 * (*)(FD_ANYARGS))sub_144fab510)((uint8_t)v116);
                    v120 = *(uint16_u *)v113;
                    if (v120 < 8964) {
                        v121 = ((uint64_t)v120 << 1) + (uint64_t)g_149e4a210;
                        v122 = atomic_add16(v121, 0xffff);
                        if (v122 == 1) {
                            sub_1400b2470(v119, v120);
                        }
                    }
                    *(uint16_u *)v113 = v100;
                    v10 = (struct s_140eeec90_32 *)local_b8;
                    *(uint8_t *)v114 = local_aa;
                    *(uint32_u *)v115 = local_ae;
                }
                v123 = (void *)v4 - 52;
                v124 = (void *)v4 - 112;
                v125 = v124->f0x0_32;
                *(v256_u *)&local_a8[56] = *(v256_u *)v123;
                *(v256_u *)&local_a8[32] = *(v256_u *)((void *)v4 - 76);
                *(v256_u *)local_a8 = *(v256_u *)((void *)v4 - 108);
                v126 = (void *)v4 - 20;
                v127 = *(uint16_u *)v126;
                *(uint16_u *)v126 = 0xffff;
                v128 = (void *)v4 - 12;
                local_aa = *(uint8_t *)v128;
                v129 = (void *)v4 - 16;
                local_ae = *(uint32_u *)v129;
                v130 = (void *)v15 - 112;
                v124->f0x0_32 = v130->f0x0_32;
                v131 = (void *)v15 - 104;
                v132 = *(v256_u *)v131;
                v133 = (void *)v15 - 72;
                v134 = *(v256_u *)v133;
                v135 = (void *)v15 - 52;
                *(v256_u *)v123 = *(v256_u *)v135;
                *(v256_u *)((void *)v4 - 72) = v134;
                *(v256_u *)((void *)v4 - 104) = v132;
                v136 = (struct s_1400b2470_0 *)sub_144fab510();
                v137 = *(uint16_u *)v126;
                if (v137 < 8964) {
                    v138 = ((uint64_t)v137 << 1) + (uint64_t)g_149e4a210;
                    v139 = atomic_add16(v138, 0xffff);
                    if (v139 == 1) {
                        sub_1400b2470(v136, v137);
                    }
                }
                v140 = (void *)v15 - 20;
                *(uint16_u *)v126 = *(uint16_u *)v140;
                *(uint16_u *)v140 = 0xffff;
                v141 = (void *)v15 - 12;
                *(uint8_t *)v128 = *(uint8_t *)v141;
                v142 = (void *)v15 - 16;
                *(uint32_u *)v129 = *(uint32_u *)v142;
                v130->f0x0_32 = v125;
                v143 = *(v256_u *)&local_a8[4];
                v144 = *(v256_u *)&local_a8[36];
                *(v256_u *)v135 = *(v256_u *)&local_a8[56];
                *(v256_u *)v133 = v144;
                *(v256_u *)v131 = v143;
                v145 = (struct s_1400b2470_0 *)sub_144fab510();
                v146 = *(uint16_u *)v140;
                if (v146 < 8964) {
                    v147 = ((uint64_t)v146 << 1) + (uint64_t)g_149e4a210;
                    v148 = atomic_add16(v147, 0xffff);
                    if (v148 == 1) {
                        sub_1400b2470(v145, v146);
                    }
                }
                *(uint16_u *)v140 = v127;
                v12 = local_c0;
                *(uint8_t *)v141 = local_aa;
                *(uint32_u *)v142 = local_ae;
                v4 = v124;
                v15 = v130;
            } else {
                v149 = (void *)v13 + 60;
                v150 = v13->f0x0_32;
                *(v256_u *)&local_a8[56] = *(v256_u *)v149;
                *(v256_u *)&local_a8[32] = *(v256_u *)((void *)v13 + 36);
                *(v256_u *)local_a8 = *(v256_u *)((void *)v13 + 4);
                v151 = v13->f0x5c_16;
                v13->f0x5c_16 = 0xffff;
                local_aa = v13->f0x64_8;
                local_ae = v13->f0x60_32;
                v13->f0x0_32 = v14->f0x0_32;
                v152 = (void *)v34 - 104;
                v153 = *(v256_u *)v152;
                v154 = (void *)v34 - 72;
                v155 = *(v256_u *)v154;
                v156 = (void *)v34 - 52;
                *(v256_u *)v149 = *(v256_u *)v156;
                *(v256_u *)((void *)v13 + 40) = v155;
                *(v256_u *)((void *)v13 + 8) = v153;
                v157 = (void *)v34 - 20;
                *(uint16_u *)v157 = 0xffff;
                v13->f0x5c_16 = *(uint16_u *)v157;
                v158 = (void *)v34 - 12;
                v13->f0x64_8 = *(uint8_t *)v158;
                v159 = (void *)v34 - 16;
                v13->f0x60_32 = *(uint32_u *)v159;
                v14->f0x0_32 = v150;
                v160 = *(v256_u *)&local_a8[4];
                v161 = *(v256_u *)&local_a8[56];
                *(v256_u *)v154 = *(v256_u *)&local_a8[36];
                *(v256_u *)v152 = v160;
                *(v256_u *)v156 = v161;
                v162 = (struct s_1400b2470_0 *)sub_144fab510();
                v163 = *(uint16_u *)v157;
                if (__builtin_expect(!!(v163 < 8964), 0)) {
                    v164 = ((uint64_t)v163 << 1) + (uint64_t)g_149e4a210;
                    v165 = atomic_add16(v164, 0xffff);
                    if (v165 == 1) {
                        sub_1400b2470(v162, v163);
                    }
                }
                *(uint16_u *)v157 = v151;
                *(uint8_t *)v158 = local_aa;
                v12 = local_c0;
                *(uint32_u *)v159 = local_ae;
                v13 = (void *)v13 + 112;
            }
        }
    }
}
