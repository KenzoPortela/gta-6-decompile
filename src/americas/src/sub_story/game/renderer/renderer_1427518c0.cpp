#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1427518c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_140053840.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcb20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/peds/peds_140229100.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/system/system_140324f20.h"
#include "americas/src/sub_story/game/renderer/renderer_140328320.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/stats/stats_140467300.h"
#include "americas/src/sub_story/game/network/network_1404cfc50.h"
#include "americas/src/sub_story/game/scene/scene_14053bb40.h"
#include "americas/src/sub_story/game/task/ai_140698100.h"
#include "americas/src/sub_story/game/system/system_1406b9a20.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a124e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a12580.h"
#include "americas/src/sub_story/game/task/ai_140acb750.h"
#include "americas/src/sub_story/game/system/system_140b19bf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b870b0.h"
#include "americas/src/sub_story/game/peds/peds_140ba28a0.h"
#include "americas/src/sub_story/game/audio/audio_140be1af0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/scene/scene_140ec2ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/audio/audio_1412946e0.h"
#include "americas/src/sub_story/game/network/network_141363ea0.h"
#include "americas/src/sub_story/game/audio/audio_141a9b620.h"
#include "americas/src/sub_story/game/renderer/renderer_141fa7760.h"
#include "americas/src/sub_story/game/renderer/renderer_141fa7990.h"
#include "americas/src/sub_story/game/renderer/renderer_141fa7dd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/renderer/renderer_1421c6d40.h"
#include "americas/src/sub_story/game/renderer/WindNew.h"
#include "americas/src/sub_story/game/streaming/streaming_14271a3f0.h"
#include "americas/src/sub_story/game/renderer/renderer_142742210.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e99c30.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe40.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbec0.h"
#include "americas/src/sub_story/game/scene/scene_1450df6c0.h"
#include "americas/src/sub_story/game/audio/audio_1451da110.h"
#include "americas/src/sub_story/game/streaming/streaming_14544cc20.h"
#include "americas/src/sub_story/game/animation/animation_1455371e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145ebac50.h"

void sub_1427518c0(struct s_1427518c0_0 *a1)
{
    uint16_t v1, v4;
    uint64_t v2, v3, v12;
    uint32_t v5, v7, v8;
    struct s_1427518c0_32 *v6;
    void *v9, *v10, *v11;
    struct s_142751a20_0 *v13;

    v1 = a1->f0x128_16;
    if (a1->f0x15c_16 == 0) {
        if (v1 != 0) {
            v2 = a1->f0x120_64;
            if (v2 != 0) {
                sub_144d9c130(v2);
            }
            a1->f0x120_64 = 0;
            a1->f0x128_32 = 0;
        }
    } else {
        if (v1 != 0) {
            v3 = 0;
            v4 = v1;
            do {
                v5 = *(uint32_u *)(a1->f0x120_64 + (v3 << 2));
                if (v5 == 0x1ffff) goto continue_b11;
                v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                v7 = v5 & 0x1ffff;
                v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
                if ((~v8 & v6->f0x30_32) != 0) goto continue_b11;
                if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b11;
                v9 = (void *)v6->f0x0_64;
                if (v9 == NULL) goto continue_b11;
                v10 = ((char *)(v9)) + v7 * v6->f0x8_32;
                v11 = ((char *)(v10)) + 258;
                *(uint8_t *)v11 = *(uint8_t *)v11 | 4;
                if ((uint8_t)sub_144fbbe40(*(uint32_u *)(((char *)(v10)) + 180), *(uint32_u *)(((char *)(v10)) + 204)) == 0) {
                    sub_141363ea0(((struct class_1462e6510 *)(v10)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
                } else {
                    sub_1450df6c0(((struct class_1462e6510 *)(v10)), 0);
                }
                sub_140b87220(a1);
                v4 = a1->f0x128_16;
            continue_b11:
                v3 = v3 + 1;
            } while (v3 < v4);
        }
        v12 = a1->f0x120_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a1->f0x120_64 = 0;
        a1->f0x128_32 = 0;
        v13 = (struct s_142751a20_0 *)a1->f0x80_64;
        if (((v13 == NULL) | ((a1->f0x97_8 & 8) == 0)) == 0) {
            sub_142751a20(v13, 2); return;
        }
    }
    return;
}

void sub_142751a20(struct s_142751a20_0 *a1, uint32_t a2)
{
    struct s_142751a20_0 *v1;
    uint32_t v2, v3, v5, v7, v9, v11, v13;
    bool v4, v10, v15, v19;
    struct s_142751a20_32 *v6;
    uint64_t v8;
    int64_t v12, v14, v16, v17, v18;
    uint64_t local_40;

    for (;;) {
        if ((a1->f0x97_8 & 8) == 0) break;
        v1 = (struct s_142751a20_0 *)a1->f0x80_64;
        if (v1 != NULL) {
            a1 = v1;
        } else {
            break;
        }
    }
    v2 = *(uint32_u *)&g_1477be8e8;
    for (;;) {
        if (__builtin_expect(!!((v2 & 0x1ff0000) == 0), 1)) {
            v3 = atomic_cas32((uint64_t)&g_1477be8e8, v2, v2 + 1);
            v4 = v2 == v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            if (a1->f0x140_64 == 0) {
                sub_1427423d0(); return;
            }
            v5 = 0;
            for (;;) {
                v6 = (struct s_142751a20_32 *)a1->f0x110_64;
                if (v6 == NULL) {
                    v7 = 0;
                } else {
                    v7 = v6->f0x98_16;
                }
                if (v5 >= v7) break;
                sub_14544cc20(a1, a2, v5, 0, 0, 1);
                v5 = v5 + 1;
            }
            sub_1427423d0(); return;
        }
        v8 = v2;
        v9 = atomic_cas32((uint64_t)&g_1477be8e8, v2, v2 + 256);
        v10 = v2 == v9;
        if (v2 != v9) {
            v2 = v10 ? v8 : (uint64_t)v9;
            continue;
        }
        v11 = ((uint32_t)*(uint64_u *)&g_1477be8f0 >> 7) & 0xffffff;
        if (v11 != 0) {
            v12 = *(uint64_u *)&g_1477be8f0;
            v13 = v11;
            for (;;) {
                if (__builtin_expect(!!(v12 < 4294967296), 0)) {
                    pause();
                    v12 = *(uint64_u *)&g_1477be8f0;
                } else {
                    v14 = atomic_cas64((uint64_t)&g_1477be8f0, (uint64_t)v12, (uint64_t)(v12 + -4294967296));
                    v15 = v12 == v14;
                    v16 = v15 ? v12 : v14;
                    if (v12 == v16) goto L_b20;
                    v12 = v16;
                }
                if (v13 == 1) break;
                v13 = v13 - 1;
            }
        }
        v17 = *(uint64_u *)&g_1477be8f0;
        do {
            local_40 = v17;
            for (; v17 <= 4294967295; v17 = local_40) {
                if ((uint8_t)sub_140006180(&g_1477be8f0, 1, &local_40) != 0) goto L_b20;
            }
            v18 = atomic_cas64((uint64_t)&g_1477be8f0, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
            v19 = v17 == v18;
            v17 = v19 ? v17 : v18;
        } while (local_40 != (uint64_t)v17);
    L_b20:
        v2 = v8;
    }
}

int8_t sub_142751b90(void)
{
    return *(uint32_u *)&g_1477be8cc != 0;
}

uint64_t sub_142751ba0(void *a1, uint64_t a2, uint64_t a3)
{
    return ((struct class_1462e6510 *)((struct class_1462e6510 *)*(uint64_u *)a1))->class_14633e180__vf60_off1(19, (a3 & 0xffffffffffffff00) | 1, 0);
}

int8_t sub_142751bc0(void)
{
    return *(uint32_u *)&g_1477be974 != 0;
}

int32_t sub_142751bd0(struct s_142751bd0_0 *a1)
{
    struct s_142751bd0_32 *v1, *v9, *v22, *v32, *v41;
    int16_t v2, v33, v42;
    uint32_t v3, v4, v6, v8, v11, v18, v19, v23, v24, v25, v27, v29, v34, v35, v37, v39, v43, v44, v46,
        v48, v51, v53, v55;
    struct s_142751bd0_33 *v5;
    uint64_t v7, v13, v50;
    void *v10, *v12, *v16, *v26, *v28, *v30, *v36, *v38, *v40, *v45, *v47, *v49;
    uint128_t v14, v15, v17;
    bool v20, v52, v57, v61;
    struct s_142751bd0_34 *v21;
    struct s_142751bd0_35 *v31;
    uint64_t v54, v56, v58, v59, v60;
    uint8_t local_98[64];

    v1 = (struct s_142751bd0_32 *)a1->f0x110_64;
    if (v1 != NULL) {
        v2 = v1->f0x98_16;
        if (v2 != 0) {
            v3 = v2;
            v4 = v2;
            goto L_b3;
        }
    }
    sub_141fa7760(a1, 1);
    v5 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14a9ec948));
    v6 = ((uint64_t)a1 - v5->f0x0_64) / v5->f0x8_32;
    v7 = *(uint64_u *)&g_1477be8d8 + ((uint64_t)(v6 >> 5) << 2);
    v8 = atomic_or32(v7, (uint32_t)1 << ((uint8_t)v6 & 0x1f));
    v1 = (struct s_142751bd0_32 *)a1->f0x110_64;
    v3 = v1->f0x98_16;
    v4 = 0;
L_b3:
    if ((uint16_t)v3 != v1->f0x9a_16) {
        v9 = v1;
    } else {
        v10 = (void *)v1->f0x90_64;
        v11 = (uint64_t)(uint16_t)v3 + 16;
        v12 = (void *)sub_144d9c140(16, v11 << 6);
        if (__builtin_expect(!!((uint16_t)v3 != 0), 1)) {
            memcpy(v12, v10, (uint32_t)(uint16_t)v3 << 6);
        }
        v13 = ((uint32_t)(uint16_t)v3 << 6) + (uint64_t)v12;
        if (v12 != NULL) {
            __unknown("unlifted vcvtps2ph",   0.0,   &v14);
            *(v256_u *)(v13 + 28) = v256(0, 0, 0, 0);
            *(v256_u *)v13 = v256(0, 0, 0, 0);
            *(uint16_u *)(v13 + 60) = v14;
            *(uint16_u *)(v13 + 62) = 0;
        }
        __unknown("unlifted vcvtps2ph",   0.0,   &v15);
        *(v256_u *)(v13 + 92) = v256(0, 0, 0, 0);
        *(v256_u *)(v13 + 64) = v256(0, 0, 0, 0);
        *(uint16_u *)(v13 + 124) = v15;
        *(uint16_u *)(v13 + 126) = 0;
        *(v256_u *)(v13 + 128) = v256(0, 0, 0, 0);
        *(v256_u *)(v13 + 156) = v256(0, 0, 0, 0);
        *(uint16_u *)(v13 + 188) = v15;
        *(uint16_u *)(v13 + 190) = 0;
        *(v256_u *)(v13 + 192) = v256(0, 0, 0, 0);
        *(v256_u *)(v13 + 220) = v256(0, 0, 0, 0);
        *(uint16_u *)(v13 + 252) = v15;
        *(uint16_u *)(v13 + 254) = 0;
        *(v256_u *)(v13 + 256) = v256(0, 0, 0, 0);
        *(v256_u *)(v13 + 284) = v256(0, 0, 0, 0);
        *(uint16_u *)(v13 + 316) = v15;
        *(uint16_u *)(v13 + 318) = 0;
        *(v256_u *)(v13 + 348) = v256(0, 0, 0, 0);
        *(v256_u *)(v13 + 320) = v256(0, 0, 0, 0);
        *(uint16_u *)(v13 + 380) = v15;
        *(uint16_u *)(v13 + 382) = 0;
        *(v256_u *)(v13 + 384) = v256(0, 0, 0, 0);
        *(v256_u *)(v13 + 412) = v256(0, 0, 0, 0);
        *(uint16_u *)(v13 + 444) = v15;
        *(uint16_u *)(v13 + 446) = 0;
        *(v256_u *)(v13 + 448) = v256(0, 0, 0, 0);
        *(v256_u *)(v13 + 476) = v256(0, 0, 0, 0);
        *(uint16_u *)(v13 + 508) = v15;
        *(uint16_u *)(v13 + 510) = 0;
        *(v256_u *)(v13 + 512) = v256(0, 0, 0, 0);
        *(v256_u *)(v13 + 540) = v256(0, 0, 0, 0);
        *(uint16_u *)(v13 + 572) = v15;
        *(uint16_u *)(v13 + 574) = 0;
        *(v256_u *)(v13 + 604) = v256(0, 0, 0, 0);
        *(v256_u *)(v13 + 576) = v256(0, 0, 0, 0);
        *(uint16_u *)(v13 + 636) = v15;
        *(uint16_u *)(v13 + 638) = 0;
        *(v256_u *)(v13 + 668) = v256(0, 0, 0, 0);
        *(v256_u *)(v13 + 640) = v256(0, 0, 0, 0);
        *(uint16_u *)(v13 + 700) = v15;
        *(uint16_u *)(v13 + 702) = 0;
        *(v256_u *)(v13 + 732) = v256(0, 0, 0, 0);
        *(v256_u *)(v13 + 704) = v256(0, 0, 0, 0);
        *(uint16_u *)(v13 + 764) = v15;
        *(uint16_u *)(v13 + 766) = 0;
        *(v256_u *)(v13 + 796) = v256(0, 0, 0, 0);
        *(v256_u *)(v13 + 768) = v256(0, 0, 0, 0);
        *(uint16_u *)(v13 + 828) = v15;
        *(uint16_u *)(v13 + 830) = 0;
        *(v256_u *)(v13 + 860) = v256(0, 0, 0, 0);
        *(v256_u *)(v13 + 832) = v256(0, 0, 0, 0);
        *(uint16_u *)(v13 + 892) = v15;
        *(uint16_u *)(v13 + 894) = 0;
        *(v256_u *)(v13 + 924) = v256(0, 0, 0, 0);
        *(v256_u *)(v13 + 896) = v256(0, 0, 0, 0);
        *(uint16_u *)(v13 + 956) = v15;
        *(uint16_u *)(v13 + 958) = 0;
        *(v256_u *)(v13 + 988) = v256(0, 0, 0, 0);
        *(v256_u *)(v13 + 960) = v256(0, 0, 0, 0);
        *(uint16_u *)(v13 + 1020) = v15;
        *(uint16_u *)(v13 + 1022) = 0;
        if (v10 != NULL) {
            sub_144d9c130(((uint64_t)(v10)));
        }
        v1->f0x9a_16 = v11;
        v1->f0x90_64 = (uint64_t)v12;
        v3 = v1->f0x98_16;
        v9 = (struct s_142751bd0_32 *)a1->f0x110_64;
    }
    v1->f0x98_16 = v3 + 1;
    v16 = (void *)(v9->f0x90_64 + (v4 << 6));
    *(uint64_u *)local_98 = 0x3f800000;
    *(uint64_u *)&local_98[8] = 0;
    *(uint64_u *)&local_98[24] = 0;
    *(uint64_u *)&local_98[16] = 0x3f80000000000000;
    *(uint64_u *)&local_98[32] = 0;
    *(uint64_u *)&local_98[40] = 0x3f800000;
    *(uint128_t *)&local_98[48] = 0;
    sub_144f14830(v16, ((struct s_144f14830_1 *)(local_98)));
    __unknown("unlifted vcvtps2ph",   0,   &v17);
    *(uint64_u *)(((char *)(v16)) + 48) = 0xff8080803f800000;
    *(uint32_u *)(((char *)(v16)) + 56) = 0x3f800000;
    *(uint16_u *)(((char *)(v16)) + 60) = v17;
    v18 = *(uint32_u *)&g_1477be8e8;
    for (;;) {
        if ((v18 & 0x10000ff) == 0) {
            v19 = atomic_cas32((uint64_t)&g_1477be8e8, v18, v18 | 0x1000000);
            v20 = v18 == v19;
            if (v18 != v19) {
                v18 = v20 ? (uint64_t)v18 : (uint64_t)v19;
                continue;
            }
            v21 = (struct s_142751bd0_34 *)a1->f0x140_64;
            if (v21 != NULL) {
                v22 = (struct s_142751bd0_32 *)a1->f0x110_64;
                if (v22 != NULL) {
                    v23 = (uint64_t)v22->f0x98_16 * 9;
                    if (__builtin_expect(!!(v21->f0xc_32 < v23), 0)) {
                        v24 = v21->f0x8_32;
                        v25 = (v23 + 31) >> 5;
                        if (v25 > v24) {
                            v26 = (void *)sub_144f97130(v25 << 2);
                            if (__builtin_expect(!!(v24 == 0), 1)) {
                                v27 = 0;
                            } else {
                                v28 = (void *)v21->f0x0_64;
                                memcpy(v26, v28, (uint64_t)v24 << 2);
                                if (v28 == NULL) {
                                    v27 = v24;
                                } else {
                                    sub_144d9c130(((uint64_t)(v28)));
                                    v27 = v21->f0x8_32;
                                }
                            }
                            v29 = (v25 - v27) << 2;
                            v30 = ((char *)(v26)) + ((uint64_t)v27 << 2);
                            if (__builtin_expect(!!(v29 != 4), 0)) {
                                memset(v30, 0, v29);
                            } else {
                                *(uint32_u *)v30 = 0;
                            }
                            v21->f0x8_32 = v25;
                            v21->f0x0_64 = (uint64_t)v26;
                        }
                        v21->f0xc_32 = v23;
                    }
                }
            }
            v31 = (struct s_142751bd0_35 *)a1->f0x148_64;
            if (v31 != NULL) {
                v32 = (struct s_142751bd0_32 *)a1->f0x110_64;
                if (__builtin_expect(!!(v32 != NULL), 0)) {
                    v33 = v32->f0x98_16;
                    if (__builtin_expect(!!(v31->f0xc_32 < v33), 0)) {
                        v34 = v31->f0x8_32;
                        v35 = (uint32_t)((uint64_t)v33 + 31) >> 5;
                        if (v35 > v34) {
                            v36 = (void *)sub_144f97130(v35 << 2);
                            if (__builtin_expect(!!(v34 == 0), 0)) {
                                v37 = 0;
                            } else {
                                v38 = (void *)v31->f0x0_64;
                                memcpy(v36, v38, (uint64_t)v34 << 2);
                                if (v38 == NULL) {
                                    v37 = v34;
                                } else {
                                    sub_144d9c130(((uint64_t)(v38)));
                                    v37 = v31->f0x8_32;
                                }
                            }
                            v39 = (v35 - v37) << 2;
                            v40 = ((char *)(v36)) + ((uint64_t)v37 << 2);
                            if (v39 != 4) {
                                memset(v40, 0, v39);
                            } else {
                                *(uint32_u *)v40 = 0;
                            }
                            v31->f0x8_32 = v35;
                            v31->f0x0_64 = (uint64_t)v36;
                        }
                        v31->f0xc_32 = v33;
                    }
                }
            }
            sub_142752320();
            v41 = (struct s_142751bd0_32 *)a1->f0x110_64;
            if (__builtin_expect(!!(v41 != NULL), 0)) {
                v42 = v41->f0x98_16;
                if (__builtin_expect(!!(a1->f0x13c_32 < v42), 0)) {
                    v43 = a1->f0x138_32;
                    v44 = (uint32_t)((uint64_t)v42 + 31) >> 5;
                    if (v44 > v43) {
                        v45 = (void *)sub_144f97130(v44 << 2);
                        if (__builtin_expect(!!(v43 == 0), 1)) {
                            v46 = 0;
                        } else {
                            v47 = (void *)a1->f0x130_64;
                            memcpy(v45, v47, (uint64_t)v43 << 2);
                            if (v47 == NULL) {
                                v46 = v43;
                            } else {
                                sub_144d9c130(((uint64_t)(v47)));
                                v46 = a1->f0x138_32;
                            }
                        }
                        v48 = (v44 - v46) << 2;
                        v49 = ((char *)(v45)) + ((uint64_t)v46 << 2);
                        if (__builtin_expect(!!(v48 != 4), 0)) {
                            memset(v49, 0, v48);
                        } else {
                            *(uint32_u *)v49 = 0;
                        }
                        a1->f0x138_32 = v44;
                        a1->f0x130_64 = (uint64_t)v45;
                    }
                    a1->f0x13c_32 = v42;
                }
            }
            if ((a1->f0x94_8 & 3) != 0) {
                sub_1455371e0(((struct s_140026960_0 *)(a1)));
            }
            return v4;
        }
        v50 = v18;
        v51 = atomic_cas32((uint64_t)&g_1477be8e8, v18, v18 + 0x10000);
        v52 = v18 == v51;
        if (v18 != v51) {
            v18 = v52 ? v50 : (uint64_t)v51;
            continue;
        }
        v53 = ((uint32_t)*(uint64_u *)&g_1477be8f8 >> 7) & 0xffffff;
        if (v53 != 0) {
            v54 = *(uint64_u *)&g_1477be8f8;
            v55 = v53;
            for (;;) {
                if (__builtin_expect(!!(v54 < 4294967296), 0)) {
                    pause();
                    v54 = *(uint64_u *)&g_1477be8f8;
                } else {
                    v56 = atomic_cas64((uint64_t)&g_1477be8f8, (uint64_t)v54, (uint64_t)(v54 + -4294967296));
                    v57 = v54 == v56;
                    v58 = v57 ? v54 : v56;
                    if (v54 == v58) goto L_b29;
                    v54 = v58;
                }
                if (v55 == 1) break;
                v55 = v55 - 1;
            }
        }
        v59 = *(uint64_u *)&g_1477be8f8;
        do {
            *(uint64_u *)local_98 = v59;
            for (; v59 <= 4294967295; v59 = *(uint64_u *)local_98) {
                if ((uint8_t)sub_140006180(&g_1477be8f8, 1, local_98) != 0) goto L_b29;
            }
            v60 = atomic_cas64((uint64_t)&g_1477be8f8, (uint64_t)v59, (uint64_t)(v59 + -4294967296));
            v61 = v59 == v60;
            v59 = v61 ? v59 : v60;
        } while (*(uint64_u *)local_98 != (uint64_t)v59);
    L_b29:
        v18 = v50;
    }
}

void sub_142752320(void)
{
    uint32_t v1, v2, v4, v5, v6, v8, v9, v15;
    bool v3, v7, v13, v16, v18, v21;
    int64_t v10, v12, v19, v20;
    uint64_t v11, v14, v17;
    uint64_t local_30;

    v1 = *(uint32_u *)&g_1477be8e8;
    for (;;) {
        v2 = atomic_cas32((uint64_t)&g_1477be8e8, v1, v1 & 0xfeffffff);
        v3 = v1 == v2;
        v4 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        if (v1 != v2) {
            v1 = v4;
        } else {
            break;
        }
    }
    if ((v4 & 0xff0000) == 0) {
        if ((v4 & 0xff00) == 0) {
            return;
        }
        v5 = *(uint32_u *)&g_1477be8e8;
        for (;;) {
            v6 = atomic_cas32((uint64_t)&g_1477be8e8, v5, v5 & 0xffff00ff);
            v7 = v5 == v6;
            v8 = v7 ? (uint64_t)v5 : (uint64_t)v6;
            if (v5 != v6) {
                v5 = v8;
            } else {
                break;
            }
        }
        v9 = (v8 >> 8) & 0xff;
        if (v9 == 0) {
            return;
        }
        v10 = *(uint64_u *)&g_1477be8f0;
        v11 = (uint64_t)v9 << 32;
        local_30 = v10;
        for (;;) {
            if (v10 < 0) {
                if ((uint8_t)sub_1400062d0(&g_1477be8f0, v9, &local_30) != 0) break;
                v10 = local_30;
            } else {
                v12 = atomic_cas64((uint64_t)&g_1477be8f0, (uint64_t)v10, v10 + v11);
                v13 = v10 == v12;
                v10 = v13 ? v10 : v12;
                if (local_30 == (uint64_t)v10) break;
                local_30 = v10;
            }
        }
    } else {
        v14 = v4 & 0xfeffffff;
        do {
            if (((uint32_t)v14 & 0xff0000) == 0) {
                return;
            }
            v15 = atomic_cas32((uint64_t)&g_1477be8e8, (uint32_t)v14, (uint32_t)(v14 - 0x10000));
            v16 = (uint32_t)v14 == v15;
            v17 = v16 ? (uint64_t)(uint32_t)v14 : (uint64_t)v15;
            v18 = (uint32_t)v14 != v15;
            if (v18) {
                v14 = v17;
            } else {
                v19 = *(uint64_u *)&g_1477be8f8;
                for (;;) {
                    local_30 = v19;
                    for (;;) {
                        if (v19 > -1) {
                            v20 = atomic_cas64((uint64_t)&g_1477be8f8, (uint64_t)v19, (uint64_t)(v19 + 4294967296));
                            v21 = v19 == v20;
                            v19 = v21 ? v19 : v20;
                            if (local_30 == (uint64_t)v19) goto break_b14;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(&g_1477be8f8, 1, &local_30) != 0) goto break_b14;
                        v19 = local_30;
                    }
                }
            }
        break_b14:;
        } while (v18);
    }
    return;
}

void sub_142752470(void *a1)
{
    struct s_142752470_32 *v1;
    uint32_t v2, v4;
    uint64_t v3;

    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14a9ec948));
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = *(uint64_u *)&g_1477be8d8 + ((uint64_t)(v2 >> 5) << 2);
    v4 = atomic_and32(v3, rol32(0xfffffffe, (uint8_t)v2 & 0x1f));
    return;
}

void sub_1427524a0(struct s_1427524a0_0 *a1, uint64_t a2)
{
    uint64_t v1, v4, v10, v12, v13, v14, v16, v26, v30, v34;
    struct s_1427524a0_0 *v2;
    uint32_t v3, v5, v8, v9, v19, v20, v21, v22, v23, v25, v27, v28, v31, v33;
    bool v6, v32, v37, v41;
    struct s_1427524a0_32 *v7, *v17, *v18;
    void *v11;
    struct s_1427524a0_33 *v15;
    uint8_t v24, v29;
    uint64_t v35, v36, v38, v39, v40;
    uint64_t local_48;

    v1 = (uint32_t)a2;
    for (;;) {
        if ((a1->f0x97_8 & 8) == 0) break;
        v2 = (struct s_1427524a0_0 *)a1->f0x80_64;
        if (v2 != NULL) {
            a1 = v2;
        } else {
            break;
        }
    }
    v3 = *(uint32_u *)&g_1477be8e8;
    v4 = a2;
    for (;;) {
        if (__builtin_expect(!!((v3 & 0x1ff0000) == 0), 1)) {
            v5 = atomic_cas32((uint64_t)&g_1477be8e8, v3, v3 + 1);
            v6 = v3 == v5;
            if (__builtin_expect(!!(v3 != v5), 1)) {
                v3 = v6 ? (uint64_t)v3 : (uint64_t)v5;
                continue;
            }
            if (a1->f0x110_64 == 0) {
                sub_1427423d0(); return;
            }
            v7 = (struct s_1427524a0_32 *)a1->f0x140_64;
            if (v7 == NULL) {
                sub_1427423d0(); return;
            }
            v8 = v1 * 9 + 2;
            if (v7->f0xc_32 <= v8) {
                sub_1427423d0(); return;
            }
            v9 = (uint32_t)a2 * 9;
            v10 = sub_1409d3e70(0xea5feda3, (v4 & 0xffffffffffffff00) | 1);
            v11 = (void *)a1->f0x150_64;
            if ((uint8_t)v10 == 0) {
                if (__builtin_expect(!!(v11 != NULL), 0)) {
                    v12 = 0;
                    v13 = 8;
                    v14 = 0;
                    for (;;) {
                        v15 = (struct s_1427524a0_33 *)a1->f0x110_64;
                        if (v15 == NULL) {
                            v16 = 0;
                        } else {
                            v16 = v15->f0x98_16;
                        }
                        if (v12 >= v16) break;
                        v17 = (struct s_1427524a0_32 *)a1->f0x140_64;
                        if (v17 != NULL && (int64_t)v13 < (int32_t)v17->f0xc_32 && (*(uint32_u *)(v17->f0x0_64 + (v13 >> 5 << 2)) >> ((uint32_t)v13 & 0x1f)) & 1) {
                            sub_144fbbec0(a1, (uint32_t)v12, ((struct s_144f14830_1 *)(a1->f0x150_64 + v14)));
                        }
                        v12 = v12 + 1;
                        v13 = v13 + 9;
                        v14 = v14 + 64;
                    }
                }
            } else {
                if (v11 != NULL) {
                    v18 = (struct s_1427524a0_32 *)a1->f0x140_64;
                    if (v18 != NULL) {
                        v19 = v9 + 8;
                        if ((int32_t)v19 < (int32_t)v18->f0xc_32 && (*(uint32_u *)(v18->f0x0_64 + ((uint64_t)(v19 >> 5) << 2)) >> (v19 & 0x1f)) & 1) {
                            sub_144fbbec0(a1, (uint32_t)a2, ((struct s_144f14830_1 *)(((char *)(v11)) + (v1 << 6))));
                        }
                    }
                }
                sub_142752740(a1, (uint32_t)a2);
            }
            v20 = v9 + 8;
            v21 = *(uint32_u *)(a1->f0x140_64 + 12);
            v22 = v21 > v20 ? v20 : v21 - 1;
            if (v8 > v22) {
                sub_1427423d0(); return;
            }
            v23 = v8;
            v24 = 0;
            do {
                v25 = v23 & 0x1f;
                v26 = *(uint64_u *)a1->f0x140_64 + ((uint64_t)(v23 >> 5) << 2);
                v27 = *(uint32_u *)v26;
                *(uint32_u *)v26 = v27 & ~shl32(1, v25);
                v28 = v23 + 1;
                v29 = v24 | (lshr32(v27, v25) & 1);
                v23 = v28;
                v24 = v29;
            } while (v23 <= v22);
            if ((v29 & 1) != 0) {
                if ((uint8_t)sub_140a12580(a1, (uint32_t)a2, 0) != 0) {
                    sub_140a124e0(a1, (uint32_t)a2, 0);
                }
            }
            sub_1427423d0(); return;
        }
        v30 = v3;
        v31 = atomic_cas32((uint64_t)&g_1477be8e8, v3, v3 + 256);
        v32 = v3 == v31;
        if (v3 != v31) {
            v3 = v32 ? v30 : (uint64_t)v31;
            continue;
        }
        v33 = ((uint32_t)*(uint64_u *)&g_1477be8f0 >> 7) & 0xffffff;
        if (v33 == 0) {
            v34 = v33;
        } else {
            v35 = *(uint64_u *)&g_1477be8f0;
            v4 = v33;
            for (;;) {
                if (__builtin_expect(!!(v35 < 4294967296), 0)) {
                    pause();
                    v35 = *(uint64_u *)&g_1477be8f0;
                } else {
                    v36 = atomic_cas64((uint64_t)&g_1477be8f0, (uint64_t)v35, (uint64_t)(v35 + -4294967296));
                    v37 = v35 == v36;
                    v38 = v37 ? v35 : v36;
                    if (v35 == v38) goto L_b20;
                    v35 = v38;
                }
                v34 = (uint32_t)v4 - 1;
                if ((uint32_t)v4 == 1) break;
                v4 = v34;
            }
        }
        v39 = *(uint64_u *)&g_1477be8f0;
        for (;;) {
            local_48 = v39;
            for (; v39 <= 4294967295; v39 = local_48, v34 = __clobbered_rdx) {
                if ((uint8_t)sub_140006180(&g_1477be8f0, 1, &local_48) != 0) {
                    v4 = __clobbered_rdx;
                    goto L_b20;
                }
            }
            v40 = atomic_cas64((uint64_t)&g_1477be8f0, (uint64_t)v39, (uint64_t)(v39 + -4294967296));
            v41 = v39 == v40;
            v39 = v41 ? v39 : v40;
            if (local_48 == (uint64_t)v39) {
                v4 = v34;
                break;
            }
        }
    L_b20:
        v3 = v30;
    }
}

void sub_142752740(struct s_142752740_0 *a1, uint32_t a2)
{
    struct s_142752740_32 *v1;
    uint64_t v2, v7, v12;
    uint32_t v3, v9;
    struct s_142752740_33 *v4;
    void *v5, *v11;
    int16_t v6;
    struct s_142752740_35 *v8;
    struct s_142752740_36 *v10;
    uint128_t v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72;
    uint8_t local_108[64];
    uint8_t local_c8[60];

    v1 = (struct s_142752740_32 *)a1->f0x140_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a2;
    v3 = v2 * 9 + 8;
    if ((int32_t)v3 >= (int32_t)v1->f0xc_32) {
        return;
    }
    if (!((*(uint32_u *)(v1->f0x0_64 + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1)) {
        return;
    }
    v4 = (struct s_142752740_33 *)a1->f0x80_64;
    if (v4 == NULL) {
        return;
    }
    if ((v4->f0x94_8 & 2) == 0) {
        return;
    }
    v5 = (void *)v4->f0x150_64;
    if (v5 == NULL) {
        return;
    }
    v6 = *(uint16_u *)(*(uint64_u *)(a1->f0x110_64 + 128) + (v2 << 1));
    v7 = (uint32_t)v6;
    if (v6 < 0) {
        return;
    }
    v8 = (struct s_142752740_35 *)v4->f0x140_64;
    if (v8 == NULL) {
        return;
    }
    v9 = v7 * 9 + 8;
    if ((int32_t)v9 >= (int32_t)v8->f0xc_32) {
        return;
    }
    if (!((*(uint32_u *)(v8->f0x0_64 + ((uint64_t)(v9 >> 5) << 2)) >> (v9 & 0x1f)) & 1)) {
        return;
    }
    v10 = (struct s_142752740_36 *)v4->f0x110_64;
    if (v10 == NULL) {
        return;
    }
    if (v10->f0x98_16 <= (int32_t)v6) {
        return;
    }
    v11 = ((char *)(v5)) + (v7 << 6);
    v12 = sub_1409d3e70(0x56d8fe26, ((uint64_t)v9 & 0xffffffffffffff00) | 1);
    sub_1451da110(((struct s_140068c00_37 *)(a1->f0x110_64)), ((struct s_140118050_0 *)(local_108)), a2);
    sub_1451da110(((struct s_140068c00_37 *)(v4->f0x110_64)), ((struct s_140118050_0 *)(local_c8)), (uint32_t)v6);
    v13 = *(uint128_t *)local_c8;
    v14 = *(uint128_t *)&local_c8[16];
    v15 = *(uint128_t *)&local_c8[32];
    v16 = *(uint128_t *)&local_108[16];
    v17 = *(uint128_t *)&local_108[32];
    v18 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
    v19 = v_shuffle32x4(v14, v14, 2, 0, 5, 7);
    v20 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
    v21 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
    v22 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
    v23 = v_shuffle32x4(v15, v15, 2, 0, 5, 7);
    v24 = v_fmuladd32x4(v_fneg32x4(v21), v20, v_fmul32x4(v18, v19));
    v25 = v_fmuladd32x4(v_fneg32x4(v18), v23, v_fmul32x4(v20, v22));
    v26 = v_fmuladd32x4(v_fneg32x4(v22), v19, v_fmul32x4(v21, v23));
    v27 = *(uint128_t *)local_108;
    v28 = v_shuffle32x4(v_fmul32x4(v24, v15), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = rcpps(v30);
    v32 = v_shuffle32x4(v26, v24, 0, 4, 1, 5);
    v33 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v31, v30, u128(0xbf800000bf800000, 0xbf800000bf800000))), v31, v31);
    v34 = v_shuffle32x4(v25, 0, 0, 4, 1, 5);
    v35 = *(uint32_u *)&local_c8[52];
    v36 = *(uint32_u *)&local_c8[56];
    v37 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v26, v24, 2, 6, 3, 7), v_shuffle32x4(v25, 0, 2, 6, 3, 7), 0, 4, 1, 5), v33);
    v38 = *(uint32_u *)&local_c8[48];
    v39 = v_fmul32x4(v_shuffle32x4(v32, v34, 0, 4, 1, 5), v33);
    v40 = v_fmul32x4(v_shuffle32x4(v32, v34, 2, 6, 3, 7), v33);
    v41 = (uint32_t)v39;
    v42 = v_fmuladd32x4(v37, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v40, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v39)));
    v43 = v_fmuladd32x4(v17, v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmul32x4(v27, v_shuffle32x4(v41, v41, 0, 0, 0, 0))));
    v44 = (uint32_t)v40;
    v45 = (uint32_t)v37;
    v46 = v_fmuladd32x4(v17, v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fmul32x4(v27, v_shuffle32x4(v44, v44, 0, 0, 0, 0))));
    v47 = (uint32_t)v42;
    v48 = v_fmuladd32x4(v17, v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmul32x4(v27, v_shuffle32x4(v45, v45, 0, 0, 0, 0))));
    v49 = v_fmuladd32x4(v_fneg32x4(v17), v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v16, v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fmuladd32x4(v27, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fneg32x4(*(uint128_u *)&local_108[48])))));
    if ((uint8_t)v12 == 0) {
        v50 = *(uint128_t *)v11;
        v51 = *(uint128_t *)(((char *)(v11)) + 16);
        v52 = (uint32_t)v43;
        v53 = *(uint128_t *)(((char *)(v11)) + 32);
        v54 = (uint32_t)v49;
        v55 = (uint32_t)v46;
        v56 = (uint32_t)v48;
        v57 = v_fmuladd32x4(v53, v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(v51, v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmul32x4(v50, v_shuffle32x4(v52, v52, 0, 0, 0, 0))));
        v58 = v_fmuladd32x4(v53, v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_fmuladd32x4(v51, v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_fmul32x4(v50, v_shuffle32x4(v55, v55, 0, 0, 0, 0))));
        v59 = v_fmuladd32x4(v53, v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_fmuladd32x4(v51, v_shuffle32x4(v48, v48, 1, 1, 5, 5), v_fmul32x4(v50, v_shuffle32x4(v56, v56, 0, 0, 0, 0))));
        v60 = v_fmuladd32x4(v53, v_shuffle32x4(v49, v49, 2, 2, 6, 6), v_fmuladd32x4(v51, v_shuffle32x4(v49, v49, 1, 1, 5, 5), v_fmuladd32x4(v50, v_shuffle32x4(v54, v54, 0, 0, 0, 0), *(uint128_u *)(((char *)(v11)) + 48))));
    } else {
        v61 = *(uint32_u *)v11;
        v62 = *(uint32_u *)(((char *)(v11)) + 4);
        v63 = *(uint32_u *)(((char *)(v11)) + 8);
        v64 = *(uint32_u *)(((char *)(v11)) + 24);
        v65 = *(uint32_u *)(((char *)(v11)) + 40);
        v66 = *(uint32_u *)(((char *)(v11)) + 56);
        v67 = *(uint32_u *)(((char *)(v11)) + 16);
        v68 = *(uint32_u *)(((char *)(v11)) + 20);
        v69 = *(uint32_u *)(((char *)(v11)) + 32);
        v70 = *(uint32_u *)(((char *)(v11)) + 36);
        v71 = *(uint32_u *)(((char *)(v11)) + 48);
        v72 = *(uint32_u *)(((char *)(v11)) + 52);
        v57 = v_fmuladd32x4(v48, v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_fmuladd32x4(v46, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v43)));
        v58 = v_fmuladd32x4(v48, v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmuladd32x4(v46, v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v43)));
        v59 = v_fmuladd32x4(v48, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fmuladd32x4(v46, v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v43)));
        v60 = v_fmuladd32x4(v48, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmuladd32x4(v46, v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_fmuladd32x4(v43, v_shuffle32x4(v71, v71, 0, 0, 0, 0), v49)));
    }
    *(uint128_t *)local_108 = v57;
    *(uint128_t *)&local_108[16] = v58;
    *(uint128_t *)&local_108[32] = v59;
    *(uint128_t *)&local_108[48] = v60;
    sub_144fbbec0(a1, a2, ((struct s_144f14830_1 *)(local_108)));
    return;
}

int32_t sub_142752b70(struct s_142752b70_0 *a1, uint32_t a2)
{
    uint64_t v1, v13;
    struct s_142752b70_0 *v2;
    uint32_t v3, v4, v7, v9, v10, v12, v14, v16, v18;
    bool v5, v11, v15, v20, v24;
    struct s_142752b70_32 *v6;
    void *v8;
    int64_t v17, v19, v21, v22, v23;
    uint64_t local_40;

    v1 = a2;
    for (;;) {
        if ((a1->f0x97_8 & 8) == 0) break;
        v2 = (struct s_142752b70_0 *)a1->f0x80_64;
        if (v2 != NULL) {
            a1 = v2;
        } else {
            break;
        }
    }
    v3 = *(uint32_u *)&g_1477be8e8;
    for (;;) {
        if (__builtin_expect(!!((v3 & 0x1ff0000) == 0), 1)) {
            v4 = atomic_cas32((uint64_t)&g_1477be8e8, v3, v3 + 1);
            v5 = v3 == v4;
            if (v3 != v4) {
                v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
                continue;
            }
            v6 = (struct s_142752b70_32 *)a1->f0x140_64;
            if (v6 == NULL) {
                v1 = 0;
                sub_1427423d0();
                return v1;
            }
            v7 = a2 * 9;
            if (v7 >= v6->f0xc_32) {
                v1 = 0;
                sub_1427423d0();
                return v1;
            }
            v9 = v1 * 9 + 8;
            v8 = (void *)v6->f0x0_64;
            v10 = v7;
            do {
                v11 = (*(uint32_u *)(((char *)(v8)) + ((uint64_t)(v10 >> 5) << 2)) >> (v10 & 0x1f)) & 1;
                v1 = (v1 & 0xffffffffffffff00) | (uint8_t)v11;
                if (v11) {
                    sub_1427423d0();
                    return v1;
                }
                v12 = v10 + 1;
                v10 = v12;
            } while (v10 <= v9);
            sub_1427423d0();
            return v1;
        }
        v13 = v3;
        v14 = atomic_cas32((uint64_t)&g_1477be8e8, v3, v3 + 256);
        v15 = v3 == v14;
        if (v3 != v14) {
            v3 = v15 ? v13 : (uint64_t)v14;
            continue;
        }
        v16 = ((uint32_t)*(uint64_u *)&g_1477be8f0 >> 7) & 0xffffff;
        if (v16 != 0) {
            v17 = *(uint64_u *)&g_1477be8f0;
            v18 = v16;
            for (;;) {
                if (__builtin_expect(!!(v17 < 4294967296), 0)) {
                    pause();
                    v17 = *(uint64_u *)&g_1477be8f0;
                } else {
                    v19 = atomic_cas64((uint64_t)&g_1477be8f0, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
                    v20 = v17 == v19;
                    v21 = v20 ? v17 : v19;
                    if (v17 == v21) goto L_b20;
                    v17 = v21;
                }
                if (v18 == 1) break;
                v18 = v18 - 1;
            }
        }
        v22 = *(uint64_u *)&g_1477be8f0;
        do {
            local_40 = v22;
            for (; v22 <= 4294967295; v22 = local_40) {
                if ((uint8_t)sub_140006180(&g_1477be8f0, 1, &local_40) != 0) goto L_b20;
            }
            v23 = atomic_cas64((uint64_t)&g_1477be8f0, (uint64_t)v22, (uint64_t)(v22 + -4294967296));
            v24 = v22 == v23;
            v22 = v24 ? v22 : v23;
        } while (local_40 != (uint64_t)v22);
    L_b20:
        v3 = v13;
    }
}

void sub_142752cd0(struct s_142752cd0_0 *a1)
{
    int32_t v1, v2, v9, v10, v11, v13, v15, v20, v21, v22, v24, v26, v30, v32, v34;
    bool v3, v17, v28, v31, v36, v40;
    void *v4, *v5;
    uint64_t v6, v7, v12, v14, v16, v18, v23, v25, v27, v29;
    struct s_142752cd0_32 *v8;
    struct s_142752cd0_33 *v19;
    int64_t v33, v35, v37, v38, v39;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_1477be8e8;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_1477be8e8, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (void *)a1->f0x140_64;
            v5 = (void *)a1->f0x148_64;
            v6 = a1->f0x150_64;
            *(uint128_t *)&a1->f0x140_64 = 0;
            a1->f0x150_64 = 0;
            sub_142752320();
            if (v4 != NULL) {
                v7 = *(uint64_u *)v4;
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
                *(uint128_u *)v4 = 0;
                v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_1477be8c0));
                v9 = ((uint64_t)v4 - v8->f0x0_64) / v8->f0x8_32;
                v10 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
                v11 = v10 < 0xfffe0000 ? v10 + 0x20000 : (v9 & 0x1ffff) | 0x20000;
                v12 = v8->f0x20_64;
                v13 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
                v14 = v11 & 0x1ffff;
                v15 = v11 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v8->f0x28_64 + (v14 << 2)) = ((uint32_t)v12 & 0x1ffff) | v15;
                    v16 = atomic_cas64((uint64_t)&v8->f0x20_64, v12, ((v12 & 0xffffffff00000000) + 0x100000000) | v14);
                    v17 = v12 == v16;
                    if (v12 != v16) {
                        v12 = v17 ? v12 : v16;
                    } else {
                        break;
                    }
                }
                if (v8->f0x18_64 != 0) {
                    sub_140189080(v8, v4);
                }
            }
            if (v5 == NULL) {
                if (v6 == 0) {
                    return;
                }
                sub_144d9c130(v6); return;
            }
            v18 = *(uint64_u *)v5;
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
            *(uint128_u *)v5 = 0;
            v19 = ((struct class_146628a10 *)(*(ptr_u *)&g_1477be8c0));
            v20 = ((uint64_t)v5 - v19->f0x0_64) / v19->f0x8_32;
            v21 = (*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) & 0xfffe0000) | v20;
            v22 = v21 < 0xfffe0000 ? v21 + 0x20000 : (v20 & 0x1ffff) | 0x20000;
            v23 = v19->f0x20_64;
            v24 = atomic_add32((uint64_t)&v19->f0x10_32, 0xffffffff);
            v25 = v22 & 0x1ffff;
            v26 = v22 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v19->f0x28_64 + (v25 << 2)) = ((uint32_t)v23 & 0x1ffff) | v26;
                v27 = atomic_cas64((uint64_t)&v19->f0x20_64, v23, ((v23 & 0xffffffff00000000) + 0x100000000) | v25);
                v28 = v23 == v27;
                if (v23 != v27) {
                    v23 = v28 ? v23 : v27;
                } else {
                    break;
                }
            }
            if (v19->f0x18_64 != 0) {
                sub_140189080(v19, v5);
            }
            if (v6 == 0) {
                return;
            }
            sub_144d9c130(v6); return;
        }
        v29 = v1;
        v30 = atomic_cas32((uint64_t)&g_1477be8e8, v1, v1 + 0x10000);
        v31 = v1 == v30;
        if (v1 != v30) {
            v1 = v31 ? v29 : (uint64_t)v30;
            continue;
        }
        v32 = ((uint32_t)*(uint64_u *)&g_1477be8f8 >> 7) & 0xffffff;
        if (v32 != 0) {
            v33 = *(uint64_u *)&g_1477be8f8;
            v34 = v32;
            for (;;) {
                if (__builtin_expect(!!(v33 < 4294967296), 0)) {
                    pause();
                    v33 = *(uint64_u *)&g_1477be8f8;
                } else {
                    v35 = atomic_cas64((uint64_t)&g_1477be8f8, (uint64_t)v33, (uint64_t)(v33 + -4294967296));
                    v36 = v33 == v35;
                    v37 = v36 ? v33 : v35;
                    if (v33 == v37) goto L_b17;
                    v33 = v37;
                }
                if (v34 == 1) break;
                v34 = v34 - 1;
            }
        }
        v38 = *(uint64_u *)&g_1477be8f8;
        do {
            local_38 = v38;
            for (; v38 <= 4294967295; v38 = local_38) {
                if ((uint8_t)sub_140006180(&g_1477be8f8, 1, &local_38) != 0) goto L_b17;
            }
            v39 = atomic_cas64((uint64_t)&g_1477be8f8, (uint64_t)v38, (uint64_t)(v38 + -4294967296));
            v40 = v38 == v39;
            v38 = v40 ? v38 : v39;
        } while (local_38 != (uint64_t)v38);
    L_b17:
        v1 = v29;
    }
}

void sub_142752fa0(struct s_142752fa0_0 *a1, void *a2, uint32_t a3)
{
    uint128_t v1, v3;
    uint64_t v2;

    if (a1 == NULL) {
        v1 = 0;
    } else if (a1->f0x98_16 <= a3) {
        v1 = 0;
    } else {
        v2 = a1->f0x90_64 + ((uint64_t)a3 << 6);
        v3 = *(uint32_u *)(v2 + 28);
        v1 = v_shuffle32x4(v_shuffle32x4(*(uint128_t *)v2, *(uint128_u *)(v2 + 32), 3, 0, 7, 4), v_shuffle32x4(v3, v3, 0, 0, 0, 0), 0, 5, 2, 7);
    }
    *(uint128_t *)a2 = v1;
    return;
}

void sub_142752ff0(uint32_t a1)
{
    uint32_t v1;
    void *v2, *v5, *v6;
    uint64_t v3, v4, v7;

    if (__builtin_expect(!!(a1 == 1), 1)) {
        v1 = *(uint32_u *)&g_1477d89f4;
        if (v1 == 0) {
            *(uint32_u *)&g_1477d8a0c = 0;
            return;
        }
        v2 = *(ptr_u *)&g_1477d89f8;
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            *(uint32_u *)(((char *)(v5)) + 4) = 0;
            v6 = ((char *)(v5)) + 8;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint64_u *)v6 = 0;
            *(uint32_u *)v5 = 0;
            v4 = v4 + 40;
        } while (v3 != v4);
        *(uint32_u *)&g_1477d8a0c = 0;
    } else if (a1 == 8) {
        sub_145ebac50(); return;
    }
    return;
}

int8_t sub_142753070(void)
{
    return *(uint32_u *)&g_1477d8a38 <= *(uint32_u *)&g_1477be900;
}

void sub_142753080(struct s_142753080_0 *a1)
{
    uint128_t v1, v2, v5, v6, v7, v8, v9, v10, v11, v12, v18, v19, v20, v21, v22;
    uint64_t v3, v4, v17;
    struct s_144e9a620_0 *v13;
    struct s_142753080_35 *v14;
    uint16_t v15;
    void *v16;
    uint128_t local_d8;
    uint8_t local_c8[32];

    *(uint64_u *)local_c8 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_c8[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_c8[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_c8[24] = 0xff7fffffff7fffff;
    sub_144f412b0(a1, local_c8);
    sub_142751a20(a1, 5);
    if (*(uint32_u *)&g_1477bea44 == 0) {
        return;
    }
    v1 = *(uint128_t *)local_c8;
    v2 = *(uint128_t *)&local_c8[16];
    v3 = 0;
    do {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v4 = v3 * 304;
        if ((*(uint32_u *)(g_1477bea58 + v4) & *(uint32_u *)(a1->f0x20_64 + 164)) == 0) goto continue_b13;
        v5 = (uint128_t)as_u32(1.0f + *(float_u *)(g_1477bea68 + v4));
        v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v7 = v_shuffle32x4(v6, *(uint128_u *)(g_1477bea90 + v4), 4, 5, 6, 3);
        v8 = (uint128_t)as_u32(as_f32((uint32_t)v6) * as_f32((uint32_t)v6));
        v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
        v10 = v_fmax_x86_32x4(0, v_fsub32x4(v_fsub32x4(v7, v_fmul32x4(v_fadd32x4(v2, v1), u128(0x3f0000003f000000, 0x3f0000003f000000))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmul32x4(v_fsub32x4(v2, v1), u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), v9) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b13;
        v13 = (struct s_144e9a620_0 *)a1->f0xe0_64;
        if (v13 != NULL) {
            local_d8 = v7;
            if ((uint8_t)sub_144e9a620(v13, ((struct s_1401a3360_32 *)(&local_d8))) == 0) goto continue_b13;
        }
        v14 = (struct s_142753080_35 *)a1->f0x110_64;
        v15 = v14->f0x98_16;
        if (v15 == 0) goto continue_b13;
        v16 = (void *)(v14->f0x90_64 + 32);
        v17 = 0;
        do {
            v18 = *(uint32_u *)(((char *)(v16)) - 4);
            v19 = v_shuffle32x4(*(uint128_t *)v16, *(uint128_u *)(((char *)(v16)) - 32), 3, 0, 7, 4);
            v20 = v_fsub32x4(v7, v_shuffle32x4(v_shuffle32x4(v19, v19, 2, 0, 6, 7), v_shuffle32x4(v18, v18, 0, 0, 0, 0), 0, 4, 1, 5));
            v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)), v9) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                sub_1401ddd40(a1, 5, (uint32_t)v17, 1, 0, 1);
            }
            v17 = v17 + 1;
            v16 = ((char *)(v16)) + 64;
        } while (v15 != v17);
    continue_b13:
        v3 = v3 + 1;
    } while (v3 < *(uint32_u *)&g_1477bea44);
    return;
}

void sub_1427532f0(void)
{
    struct s_1427532f0_32 *v1;
    uint32_t v2, v8, v11, v13, v14;
    int16_t v3;
    uint64_t v4, v9, v10;
    void *v5, *v6, *v7, *v15;
    struct s_1427532f0_33 *v12;

    v1 = ((struct s_1427532f0_32 *)(*(ptr_u *)&g_14a9ec948));
    v2 = *(uint32_u *)&g_1477d8a38;
    *(uint32_u *)&g_1477d8a38 = *(uint32_u *)&g_14a94378c;
    if (v2 <= *(uint32_u *)&g_1477d8a3c) {
        (void)(atomic_xchg32((uint64_t)&g_1477bea2c, 0));
        v3 = v1->f0xc_16;
        if (v3 == 0) {
            return;
        }
        v4 = 0;
        do {
            v5 = (void *)v1->f0x0_64;
            if (((v5 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + (v4 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b16;
            v6 = ((char *)(v5)) + v1->f0x8_32 * (uint32_t)v4;
            if ((*(uint8_t *)(((char *)(v6)) + 350) & 4) != 0) {
                sub_142753080(((struct s_1400016d0_33 *)(v6)));
            }
        continue_b16:
            v4 = v4 + 1;
        } while (v3 != v4);
    } else {
        if (*(uint32_u *)&g_1477bea44 == 0) {
            (void)(atomic_xchg32((uint64_t)&g_1477bea2c, 0));
            return;
        }
        v7 = *(ptr_u *)&g_1477bea30;
        v8 = *(uint32_u *)&g_1477bea2c;
        if (v8 == 0) {
            (void)(atomic_xchg32((uint64_t)&g_1477bea2c, 0));
            return;
        }
        v9 = (uint64_t)v8 << 2;
        v10 = 0;
        do {
            v11 = *(uint32_u *)(((char *)(v7)) + v10);
            if (v11 == 0x1ffff) goto continue_b9;
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec948));
            v13 = v11 & 0x1ffff;
            v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
            if ((~v14 & v12->f0x30_32) != 0) goto continue_b9;
            if ((v14 & 0x7fe0000) != (v11 & 0xfffe0000)) goto continue_b9;
            v15 = (void *)v12->f0x0_64;
            if (v15 != NULL) {
                sub_142753080(((struct s_1400016d0_33 *)(((char *)(v15)) + v13 * v12->f0x8_32)));
            }
        continue_b9:
            v10 = v10 + 4;
        } while (v9 != v10);
        (void)(atomic_xchg32((uint64_t)&g_1477bea2c, 0));
    }
    return;
}

void sub_142753410(void)
{
    uint32_t v1;

    if (__builtin_expect(!!(*(uint32_u *)(*(uint64_u *)&g_14a9ec948 + 16) != 0 && *(uint8_t *)&g_14aa552d0 == 1), 0)) {
        *(uint32_u *)&g_147c2345c = 0;
        v1 = *(uint32_u *)&g_1477d8a38;
        *(uint32_u *)&g_147c23134 = 0;
        if (v1 > *(uint32_u *)&g_1477be900) {
            if ((uint8_t)sub_1421c6d40() != 0) {
                sub_145ebac50(); return;
            }
        }
    }
    return;
}

uint64_t sub_142753460(uint64_t a1)
{
    struct s_142753460_32 *v1, *v2;
    uint64_t v3, v4, v5;
    uint8_t local_20[9];

    sub_141a9b770(((struct s_140337170_32 *)(local_20)), ((struct s_14005a140_33 *)(&g_14ab4e8d0)), 1);
    v1 = ((struct s_142753460_32 *)(*(ptr_u *)&g_14ab4e8f8));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = NULL;
        do {
            v3 = v1->f0x20_64;
            if (__builtin_expect(!!(v3 < a1 || (v3 <= a1 && (int32_t)v1->f0x28_32 <= -2)), 0)) {
                v1 = (struct s_142753460_32 *)(v1->f0x8_64 & 0xfffffffffffffffe);
            } else {
                v2 = v1;
                v1 = (struct s_142753460_32 *)v1->f0x10_64;
            }
        } while (v1 != NULL);
        if (v2 == NULL) {
            v4 = 0;
        } else {
            v5 = v2->f0x20_64;
            if (v5 > a1) {
                v4 = 0;
            } else {
                v4 = v5 < a1 ? (uint64_t)v2 : ((int32_t)v2->f0x28_32 < 0 ? (uint64_t)v2 : 0);
            }
        }
    } else {
        v4 = 0;
    }
    if (*(uint8_t *)&local_20[8] == 1) {
        sub_1402c59f0(((struct s_140007c20_0 *)(*(uint64_u *)local_20)));
    }
    return v4;
}

void sub_1427534f0(uint32_t a1)
{
    struct s_1406b9a20_0 *v1;
    struct s_1406b9a20_0 *v2;
    void *v3, *v4;
    uint64_t v5;

    if (a1 != 1) {
        sub_142752ff0(a1); return;
    }
    sub_1435b7400();
    sub_1427535c0();
    sub_1427535f0();
    sub_1421be620();
    v1 = ((struct class_1461ecda0 *)(*(ptr_u *)&g_14876fea8));
    if (v1 != NULL) {
        sub_1406b9a20(v1);
        *(uint64_u *)&g_14876fea8 = 0;
    }
    v2 = ((struct class_1461ecda0 *)(*(ptr_u *)&g_148f23590));
    if (v2 != NULL) {
        sub_1406b9a20(v2);
        *(uint64_u *)&g_148f23590 = 0;
    }
    v3 = *(ptr_u *)&g_1477d8d00;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
        *(uint64_u *)&g_1477d8d00 = 0;
    }
    v4 = *(ptr_u *)&g_1477d8d08;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1);
        *(uint64_u *)&g_1477d8d08 = 0;
    }
    v5 = *(uint64_u *)&g_148420870;
    if (v5 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 64);
        *(uint64_u *)&g_148420870 = 0;
    }
    sub_142752ff0(a1); return;
}

void sub_1427535c0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1477d8d40;
    *(uint64_u *)&g_1477d8d48 = 0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_1477d8d88))); return;
}

void sub_1427535f0(void)
{
    struct s_142753650_0 *v1;
    int64_t v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1477e6f68)));
    if (*(int32_u *)&g_1477e6fd0 >= 1) {
        v1 = (struct s_142753650_0 *)&g_1477e6f88;
        v2 = 0;
        do {
            sub_142753650(v1);
            v2 = v2 + 1;
            v1 = ((struct s_142753650_0 *)(((char *)((void *)v1)) + 24));
        } while (v2 < *(int32_u *)&g_1477e6fd0);
    }
    *(uint32_u *)&g_1477e6fd0 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477e6f68))); return;
}

void sub_142753650(struct s_142753650_0 *a1)
{
    struct s_14236ed60_0 *v1;

    v1 = (struct s_14236ed60_0 *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_14236ed60(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 120);
        a1->f0x8_64 = 0;
    }
    return;
}

void sub_142753690(void)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = *(uint32_u *)&g_1477e2d04;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1477e2d08;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            sub_141fa7dd0(*(uint64_u *)(((char *)(v2)) + v4));
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    return;
}

int32_t sub_1427536d0(void *a1, uint64_t a2)
{
    uint32_t v1, v2, v6, v8, v9, v12, v14, v15, v16, v17;
    void *v3, *v10, *v13;
    uint64_t v4, v5;
    uint128_t v7, v11;

    v1 = *(uint32_u *)a1;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = v1 - 1;
    v3 = ((char *)(a1)) + 16;
    v4 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
    v5 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
    v6 = (v5 >> 33) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = ((char *)(v3)) + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v12 != 0), 0)) {
            v13 = ((char *)(v10)) + 16;
            v14 = (uint16_t)v12;
            for (;;) {
                v15 = ctz32(v14);
                if (*(uint64_u *)(((char *)(v13)) + (v15 << 4)) == a2) {
                    return v15 | (v9 << 4);
                }
                v16 = (v14 - 1) & v14;
                if (v16 == 0) break;
                v14 = v16;
            }
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
            v17 = 0xffffffff;
            break;
        }
        v8 = v9 + 1;
    }
    return v17;
}

uint64_t sub_1427537a0(uint32_t a1)
{
    uint32_t v1, v18, v21, v22, v23, v26, v27;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v24;
    uint128_t v25;

    v1 = *(uint32_u *)&g_1478875f0;
    v2 = (uint64_t)v1 * 272;
    v3 = mulhi_u64((uint64_t)(a1 > 16 ? a1 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 >> 4) * 272;
    *(uint32_u *)&g_1478875f0 = (uint32_t)(v8 >> 4);
    v10 = 0;
    do {
        *(uint64_u *)(g_147887600 + v10) = 0x8080808080808080;
        *(uint64_u *)(g_147887600 + v10 + 8) = 0x8080808080808080;
        v10 = v10 + 272;
    } while (v9 != v10);
    if (v1 == 0) {
        return (uint64_t)&g_1478875f0;
    }
    v11 = v2 + (uint64_t)g_147887600;
    v12 = (uint64_t)g_147887600;
    do {
        v13 = v12 + 16;
        v14 = 0;
        do {
            v15 = v12 + v14;
            if (sub_overflow_s8(0, *(uint8_t *)v15)) goto continue_b10;
            v16 = v13 + (v14 << 4);
            v17 = *(uint64_u *)v16;
            v18 = *(uint32_u *)&g_1478875f0 - 1;
            v19 = ((v17 >> 33) ^ v17) * 0xff51afd7ed558ccd;
            v20 = ((v19 >> 33) ^ v19) * 0xc4ceb9fe1a85ec53;
            v21 = (v20 >> 33) ^ v20;
            v22 = v21 >> 7;
            for (;;) {
                v23 = v22 & v18;
                v24 = (uint64_t)v23 * 272 + (uint64_t)g_147887600;
                v25 = *(uint128_t *)v24;
                v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                if (v26 != 0) break;
                v22 = v23 + 1;
            }
            v27 = ctz32(v26);
            *(uint8_t *)(v24 + v27) = (uint8_t)v21 & 0x7f;
            *(uint128_u *)(v24 + (v27 << 4) + 16) = *(uint128_u *)v16;
            *(uint8_t *)v15 = 128;
        continue_b10:
            v14 = v14 + 1;
        } while (v14 != 16);
        v12 = v12 + 272;
    } while (v12 != v11);
    return (uint64_t)&g_1478875f0;
}

void *sub_142753940(void *a1, uint32_t a2)
{
    uint32_t v1, v19, v22, v23, v24, v27, v28;
    void *v2, *v12, *v13, *v14, *v16, *v17, *v25;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v15, v18, v20, v21;
    uint128_t v26;

    v1 = *(uint32_u *)a1;
    v2 = ((char *)(a1)) + 16;
    v3 = (uint64_t)v1 * 272 + (uint64_t)a1;
    v4 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v5 = (v4 >> 1) | v4;
    v6 = (v5 >> 2) | v5;
    v7 = (v6 >> 4) | v6;
    v8 = (v7 >> 8) | v7;
    v9 = ((v8 >> 16) | v8) + 1;
    v10 = (v9 >> 4) * 272;
    *(uint32_u *)a1 = (uint32_t)(v9 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(((char *)(a1)) + v11 + 16) = 0x8080808080808080;
        *(uint64_u *)(((char *)(a1)) + v11 + 24) = 0x8080808080808080;
        v11 = v11 + 272;
    } while (v10 != v11);
    if (v1 == 0) {
        return v2;
    }
    v12 = (void *)(v3 + 16);
    v13 = v2;
    do {
        v14 = ((char *)(v13)) + 16;
        v15 = 0;
        do {
            v16 = ((char *)(v13)) + v15;
            if (sub_overflow_s8(0, *(uint8_t *)v16)) goto continue_b10;
            v17 = ((char *)(v14)) + (v15 << 4);
            v18 = *(uint64_u *)v17;
            v19 = *(uint32_u *)a1 - 1;
            v20 = ((v18 >> 33) ^ v18) * 0xff51afd7ed558ccd;
            v21 = ((v20 >> 33) ^ v20) * 0xc4ceb9fe1a85ec53;
            v22 = (v21 >> 33) ^ v21;
            v23 = v22 >> 7;
            for (;;) {
                v24 = v23 & v19;
                v25 = ((char *)(v2)) + (uint64_t)v24 * 272;
                v26 = *(uint128_t *)v25;
                v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                if (v27 != 0) break;
                v23 = v24 + 1;
            }
            v28 = ctz32(v27);
            *(uint8_t *)(((char *)(v25)) + v28) = (uint8_t)v22 & 0x7f;
            *(uint128_u *)(((char *)(v25)) + (v28 << 4) + 16) = *(uint128_u *)v17;
            *(uint8_t *)v16 = 128;
        continue_b10:
            v15 = v15 + 1;
        } while (v15 != 16);
        v13 = ((char *)(v13)) + 272;
    } while (v13 != v12);
    return v2;
}

void sub_142753ad0(void)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = *(uint32_u *)&g_1477e0db4;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1477e0db8;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            sub_142752cd0(((struct s_142752cd0_0 *)(*(uint64_u *)(((char *)(v2)) + v4))));
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    return;
}
