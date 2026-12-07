#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141141270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e40.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_140129050.h"
#include "americas/src/sub_story/game/scene/scene_14013fb30.h"
#include "americas/src/sub_story/game/task/ai_140140f80.h"
#include "americas/src/sub_story/game/task/ai_14014ed40.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_1402653d0.h"
#include "americas/src/sub_story/game/stats/stats_14026bba0.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/text/text_140428560.h"
#include "americas/src/sub_story/game/text/text_140428a80.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/audio/audio_1404de730.h"
#include "americas/src/sub_story/game/peds/peds_140997a10.h"
#include "americas/src/sub_story/game/control/control_140bbe290.h"
#include "americas/src/sub_story/game/streaming/streaming_140c588a0.h"
#include "americas/src/sub_story/game/peds/peds_140fc8a00.h"
#include "americas/src/sub_story/game/audio/audio_1411771a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14138ceb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1415a7f90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142006950.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142006b10.h"
#include "americas/src/sub_story/game/camera/camera_142f90850.h"
#include "americas/src/sub_story/game/scene/scene_1430b0cf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431c8bb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431c9010.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ec7fd0.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/scene/scene_145108360.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/audio/audio_14512f280.h"
#include "americas/src/sub_story/game/task/ai_1452448d0.h"
#include "americas/src/sub_story/game/audio/audio_1452672b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1455bac70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1455bac80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1455bad00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14573e1b0.h"

void sub_141141270(struct s_141141270_0 *a1, struct s_141141270_1 *a2, uint8_t a3)
{
    struct s_141141270_32 *v1, *v8;
    struct s_1402648b0_0 *v2;
    struct s_141141270_33 *v3;
    struct s_141142180_0 *v4, *v15;
    struct s_141141270_34 *v5, *v16, *v19, *v20, *v21, *v22, *v23;
    uint64_t v6, v24;
    struct s_141141270_39 *v7;
    uint128_t v9, v10, v12, v13;
    float v11;
    uint32_t v14, v18, v29, v30;
    uint8_t v17;
    struct s_141141270_35 *v25;
    struct s_141141270_36 *v26;
    struct s_141141270_37 *v27;
    struct s_141141270_41 *v28;
    uint8_t local_250;
    uint32_t local_24c;
    uint8_t local_248[56];
    uint8_t local_1c8[373];

    v1 = (struct s_141141270_32 *)a1->f0x0_64;
    v2 = (struct s_1402648b0_0 *)sub_144e6e9f0(sub_144e6ea40(v1->f0x9c_32));
    sub_1411417f0(local_248);
    *(uint8_t *)&local_1c8[360] = 1;
    *(uint8_t *)&local_1c8[370] = a2->f0x1f2_8;
    sub_141141aa0(v1, a1->f0x908_64, local_248);
    v3 = (struct s_141141270_33 *)a1->f0x800_64;
    if (__builtin_expect(!!(v3 != NULL && v3->f0x30_32 == 4096), 0)) {
        *(uint32_u *)&local_248[52] = a1->f0x808_32;
    }
    *(uint32_u *)&local_1c8[268] = a2->f0x18c_32;
    memcpy(local_1c8, (void *)a2 + 128, 264);
    *(uint128_t *)&local_1c8[320] = *(uint128_t *)((void *)a2 + 448);
    *(uint8_t *)&local_1c8[372] = a2->f0x1f4_8;
    *(uint8_t *)&local_1c8[305] = a3;
    v4 = (struct s_141142180_0 *)a1->f0x180_64;
    v5 = (struct s_141141270_34 *)sub_141142180(v4, local_1c8, a1->f0x158_64, local_248, (void *)a1 + 3680, 0, a1->f0x7f8_64, a1->f0x6b8_64 == 0, 0);
    v6 = sub_1402648b0(v2, 0xad432bc2);
    local_24c = v6;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        sub_144ebc390((void *)v5 + 104, (uint32_t)v6, &local_24c);
        if (v5->f0x30_32 == 8192 && a1->f0x2448_64 != 0 && a1->f0x2450_64 != 0 && a1->f0x2458_64 != 0 && *(uint8_t *)(a2->f0x8_64 + 7444) == 0 && a2->f0x30_32 == 1) {
            if ((uint8_t)sub_141142110(a2->f0x20_64) != 0) {
                v7 = (struct s_141141270_39 *)sub_14512fe80(v5, local_24c, 0xffffffff);
                v8 = (struct s_141141270_32 *)a1->f0x0_64;
                v9 = sub_141177b40(v7->f0x34_32, *(uint32_u *)(v8->f0x20_64 + 612), v8->f0x5c_32);
                v10 = *(uint128_t *)((void *)a2 + 416);
                v11 = as_f32((uint32_t)v9) + 0.25f;
                v12 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > v11 * v11) {
                    return;
                }
            }
        }
    }
    a1->f0x2448_64 = a1->f0x158_64;
    a1->f0x2460_32 = 1;
    v14 = local_24c;
    a1->f0x2450_64 = (uint64_t)v4;
    v15 = (struct s_141142180_0 *)a1->f0x2450_64;
    a1->f0x2468_32 = v14;
    v16 = (struct s_141141270_34 *)a1->f0x2458_64;
    if (__builtin_expect(!!(v16 != v5 || a1->f0x2490_32 != -1 || a1->f0x246c_32 != v14), 1)) {
        a1->f0x246c_32 = v14;
        a1->f0x2490_32 = 0xffffffff;
        a1->f0x2458_64 = (uint64_t)v5;
        sub_14046d550((void *)a1 + 9288, 1);
    } else if (v15 == v4) {
        v17 = 0;
        goto L_b9;
    }
    sub_1409980c0((void *)a1 + 9496);
    sub_14014ed40((void *)a1 + 9432);
    a1->f0x249c_32 = 0;
    v17 = 1;
    v16 = (struct s_141141270_34 *)a1->f0x2458_64;
    if (__builtin_expect(!!(v16 != NULL), 0)) {
        sub_141141c30((void *)a1 + 9368, v16, a1->f0x2450_64, a1->f0x246c_32);
        v16 = (struct s_141141270_34 *)a1->f0x2458_64;
    }
L_b9:
    a1->f0x2470_32 = 0;
    v18 = *(uint32_u *)&local_1c8[312];
    if (v16 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v16, 11))(v16)   != 0) {
            v19 = (struct s_141141270_34 *)a1->f0x2458_64;
            VCALL(v19, 14)(v19, &local_250);
            if ((local_250 & 1) != 0) {
                v18 = 0;
            } else {
                v20 = (struct s_141141270_34 *)a1->f0x2458_64;
                VCALL(v20, 14)(v20, &local_250);
                if ((local_250 & 2) != 0) {
                    v18 = 1;
                } else {
                    v21 = (struct s_141141270_34 *)a1->f0x2458_64;
                    VCALL(v21, 14)(v21, &local_250);
                    if ((local_250 & 4) != 0) {
                        v18 = 2;
                    } else {
                        v22 = (struct s_141141270_34 *)a1->f0x2458_64;
                        VCALL(v22, 14)(v22, &local_250);
                        if ((local_250 & 8) != 0) {
                            v18 = 3;
                        } else {
                            v23 = (struct s_141141270_34 *)a1->f0x2458_64;
                            VCALL(v23, 14)(v23, &local_250);
                            if ((local_250 & 0x10) != 0) {
                                v18 = 4;
                            }
                        }
                    }
                }
            }
        }
    }
    a1->f0x2464_32 = v18;
    v24 = a1->f0x6b8_64;
    sub_14046d540((void *)a1 + 9336);
    v25 = (struct s_141141270_35 *)a1->f0x2480_64;
    if (v25 != NULL) {
        sub_1402d9100(v25, v25->f0x10_32, 7, (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(v24 == 0), 0xffff);
    }
    v26 = (struct s_141141270_36 *)a1->f0x2488_64;
    if (v26 != NULL) {
        sub_1402d8d00(v26, v26->f0x10_32, 7, (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(v24 == 0), 0xffff);
    }
    sub_1411418d0((void *)a1 + 9368, (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v24 == 0));
    if (__builtin_expect(!!(v17 != 0), 0)) {
        v27 = (struct s_141141270_37 *)a1->f0x2560_64;
        if (v27 != NULL) {
            v28 = (struct s_141141270_41 *)v27->f0x18_64;
            v29 = atomic_add32((uint64_t)&v27->f0x10_32, 0xffffffff);
            if (__builtin_expect(!!(v29 == 1), 0)) {
                VCALL(v27, 0)(v27, 1);
            }
            if (__builtin_expect(!!(v28 != NULL), 0)) {
                v30 = atomic_add32((uint64_t)&v28->f0x10_32, 0xffffffff);
                if (v30 == 1) {
                    VCALL(v28, 0)(v28, 1);
                }
            }
            a1->f0x2560_64 = 0;
        }
    }
    a1->f0x4298_32 = a2->f0x18c_32;
    a1->f0x25c0_32 = (uint32_t)sub_1402648b0(v2, 0x648cde51);
    a1->f0x25c4_32 = (uint32_t)sub_1402648b0(sub_1411417c0(a1->f0x0_64, a1->f0x4329_8), 0xc303d231);
    a1->f0x25c8_8 = a3;
    a1->f0x25c9_8 = a2->f0x1f4_8;
    return;
}

uint64_t sub_1411417c0(struct s_1411417c0_0 *a1, uint8_t a2)
{
    uint64_t v1;

    if ((a2 & 1) != 0) {
        v1 = sub_144e6ea40(a1->f0x9c_32);
        if (v1 != 0) {
            return sub_144e6e9f0(v1);
        }
    }
    return 0;
}

struct s_1411417f0_0 *sub_1411417f0(struct s_1411417f0_0 *a1)
{
    *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(uint64_u *)((void *)a1 + 96) = 0x3f00000000000000;
    *(uint64_u *)((void *)a1 + 104) = 0;
    a1->f0x70_64 = 0x3f00000000000000;
    a1->f0x78_64 = 0;
    a1->f0x80_16 = 0;
    a1->f0x82_8 = 1;
    a1->f0x188_64 = 0;
    a1->f0x190_32 = 0;
    a1->f0x1b4_64 = 0;
    *(v256_u *)((void *)a1 + 136) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 168) = v256(0, 0, 0, 0);
    a1->f0xc8_16 = 0;
    a1->f0xf0_32 = 0;
    *(v256_u *)((void *)a1 + 208) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 344) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 248) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 280) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 312) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 354) = v256(0, 0, 0, 0);
    a1->f0x1b0_16 = 0;
    *(uint128_t *)((void *)a1 + 416) = 0;
    *(v256_u *)((void *)a1 + 448) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 468) = v256(0, 0, 0, 0);
    a1->f0x1f4_8 = 3;
    return a1;
}

void sub_1411418d0(struct s_1411418d0_0 *a1, uint32_t a2)
{
    uint32_t v1, v12, v19;
    void *v2, *v13, *v14, *v16, *v18;
    uint64_t v3, v4, v15, v17;
    uint8_t v5, v6, v7, v8, v9;
    bool v10, v11;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
    v4 = 0;
    v5 = 0;
    v6 = 0;
    do {
        v7 = *(uint8_t *)(v2 + v4 + 16);
        v4 = v4 + 24;
        v8 = (v5 & 1) | v7;
        v9 = (v6 & 1) | (v7 ^ 1);
        v5 = v8;
        v6 = v9;
    } while (v3 != v4);
    v10 = v8 != 0;
    if (__builtin_expect(!!(v10), 0)) {
        sub_141141a70((void *)a1 + 128, 7);
    }
    v11 = v9 == 0;
    if (!v11) {
        sub_141141a40((void *)a1 + 64, 7);
    }
    v12 = a1->f0x4_32;
    if (v12 != 0) {
        v13 = (void *)a1->f0x8_64;
        v14 = (void *)a1 + 64;
        v15 = ((uint64_t)v12 << 3) + ((uint64_t)v12 << 4);
        local_48 = v15;
        v16 = (void *)a1 + 128;
        local_50 = (uint64_t)v16;
        v17 = 0;
        for (;;) {
            v18 = v13 + v17;
            v19 = *(uint32_u *)(v18 + 8);
            if (__builtin_expect(!!(*(uint8_t *)(v18 + 16) == 1), 0)) {
                if ((uint8_t)sub_1404deaa0(v16, v19) == 0) {
                    sub_1404dea80(v16, v19);
                }
            } else if ((uint8_t)sub_1404deaa0(v14, v19) == 0) {
                sub_1404dea80(v14, v19);
            }
            v17 = v17 + 24;
            if (v15 == v17) break;
        }
    }
    if (__builtin_expect(!!(v10), 0)) {
        sub_141141a30((void *)a1 + 128, a2);
    }
    if (!v11) {
        sub_141141a20((void *)a1 + 64, a2); return;
    }
    return;
}

void sub_141141a20(struct s_141141a20_0 *a1, uint32_t a2)
{
    a1->f0x3c_8 = 0;
    sub_1430b5e70(a1, a2); return;
}

void sub_141141a30(struct s_141141a30_0 *a1, uint32_t a2)
{
    a1->f0x3c_8 = 0;
    sub_142f91390(a1, a2); return;
}

void sub_141141a40(struct s_141141a40_0 *a1, uint32_t a2)
{
    sub_14014ed40(a1);
    a1->f0x3c_8 = 1;
    sub_1430b5d60(a1, a2); return;
}

void sub_141141a70(struct s_141141a70_0 *a1, uint32_t a2)
{
    sub_1409980c0(a1);
    a1->f0x3c_8 = 1;
    sub_1415a8000(a1, a2); return;
}

void sub_141141aa0(struct s_141141aa0_0 *a1, uint64_t a2, struct s_141141aa0_2 *a3)
{
    struct s_141141aa0_32 *v1;
    struct s_1402653d0_0 *v2;
    uint32_t v3, v4, v6;
    struct s_141141aa0_35 *v5;
    void *v7;
    uint8_t local_58[24];
    uint8_t local_40[16];

    v1 = (struct s_141141aa0_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (__builtin_expect(!!((uint8_t)sub_145128170((void *)v1 + 5296) == 0 || (v1->f0x170_32 & 0x800) != 0), 1)) {
        v2 = (struct s_1402653d0_0 *)sub_145033e90(v1);
    } else {
        v2 = (void *)v1 + 5584;
        sub_1402653d0(v2);
    }
    sub_1452448d0(v2, local_58);
    sub_14046f680(a1, local_58, a3);
    if (*(uint8_t *)(a3->f0x20_64 + 1200) != 1) {
        v3 = 0xffffffff;
        v4 = 0xffff7fff;
        a3->f0x3c_32 = v3;
    } else {
        a3->f0x3c_32 = 0xffffdfff;
        v5 = *(ptr_u *)(a3->f0x10_64 + 1720);
        if (v5 == NULL) {
            v4 = 0xffff5fff;
        } else if ((uint8_t)sub_145130670(v5->f0x3c_32, 1) != 0) {
            v6 = 0xffffdffe;
            v4 = 0xffff5ffe;
            a3->f0x3c_32 = v6;
        } else {
            v4 = 0xffff5fff;
        }
    }
    if ((uint8_t)sub_145126dc0(v1->f0x1b8_32, (uint8_t)v1->f0x1bc_32) != 0) {
        a3->f0x3c_32 = v4;
    }
    a3->f0x190_32 = 0;
    a3->f0x18_64 = a2;
    v7 = (void *)v1 + 5264;
    sub_1451280a0(v7, local_40, a1, 2, 0);
    a3->f0x70_64 = *(uint64_u *)local_40;
    a3->f0x78_64 = *(uint64_u *)&local_40[8];
    if ((uint64_t)a3 != 0x14aaf3f38) {
        a3->f0x60_64 = *(uint64_u *)&g_14aaf3f98;
        a3->f0x68_64 = *(uint64_u *)&g_14aaf3fa0;
    }
    a3->f0x30_32 = 1;
    return;
}

uint64_t sub_141141c30(struct s_141141c30_0 *a1, struct s_14046dc30_0 *a2, void *a3, uint32_t a4)
{
    uint64_t v1, v3, v5, v8, v15, v17, v21, v27, v31;
    void *v2, *v11, *v14, *v22, *v23, *v28, *v29;
    uint32_t v4, v9, v16, v18, v19, v20, v24, v25, v26;
    struct s_141141c30_32 *v6;
    struct s_141141c30_34 *v7, *v13;
    uint8_t v10;
    struct s_141141c30_33 *v12;
    int32_t v30;
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint8_t local_5c[28];

    v1 = a4;
    v2 = (void *)sub_14046dc30(a2, a4);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return (uint64_t)v2;
    }
    v3 = VCALL(v2, 4)(v2);
    if (__builtin_expect(!!((int32_t)v3 < 1), 1)) {
        return v3;
    }
    *(uint64_u *)&local_5c[4] = 0;
    *(uint64_u *)&local_5c[12] = 0;
    v4 = 0;
    v5 = (v1 << 32) + 1;
    do {
        v6 = (struct s_141141c30_32 *)VCALL(v2, 5)(v2, v4);
        if (v6 == NULL) goto continue_b16;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 1))(v6, 0xbbc106f1)   == 0) goto continue_b16;
        if (v6->f0x8_32 == 0) goto continue_b16;
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a3, 1))(a3, 0x718e0673)   == 0 || v6->f0x10_32 != 1), 0)) {
            if (__builtin_expect(!!(a1->f0xc0_64 != 0 && v6->f0x10_32 == 2), 0)) {
                if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a3, 1))(a3, 0x718e0673)   == 0), 0)) {
                    v7 = (struct s_141141c30_34 *)a1->f0xc0_64;
                    v8 = sub_144da28f0(*(uint32_u *)(v7->f0x0_64 + 156));
                    if (__builtin_expect(!!(((~(uint8_t)v8 | *(uint8_t *)&local_5c[12]) & 1) == 0), 0)) {
                        v9 = v7->f0x4290_32;
                        if (v9 == *(uint32_u *)&g_14abbef40) {
                            v10 = v7->f0x42ec_8;
                            *(ptr_u *)&local_5c[4] = a3;
                            *(uint64_u *)&local_5c[12] = ((uint64_t)v9 & 0xffffffffffffff00) | 1;
                            if (v10 != 0) goto L_b27;
                        }
                        *(uint64_u *)&local_5c[4] = sub_14573e1b0(v7);
                        *(uint64_u *)&local_5c[12] = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                        v8 = (uint32_t)v8;
                    }
                L_b27:
                    if ((uint8_t)v8 != 0) {
                        if (*(uint64_u *)&local_5c[4] != 0) {
                            v11 = *(ptr_u *)&local_5c[4];
                            v12 = (struct s_141141c30_33 *)VCALL(v11, 5)(v11, v6->f0x8_32);
                            if (v12 != NULL) {
                                if ((uint8_t)sub_140c589f0(v12, (uint8_t)v1) != 0) goto L_b11;
                            }
                        }
                        v13 = (struct s_141141c30_34 *)a1->f0xc0_64;
                        local_70 = (uint64_t)a1;
                        if (v13 == NULL) {
                            a1 = (struct s_141141c30_0 *)local_70;
                        } else {
                            v14 = *(ptr_u *)(v13->f0x158_64 + 88);
                            if (v14 == NULL) {
                                a1 = (struct s_141141c30_0 *)local_70;
                            } else {
                                v12 = (struct s_141141c30_33 *)VCALL(v14, 5)(v14, v6->f0x8_32);
                                if (v12 == NULL) {
                                    a1 = (struct s_141141c30_0 *)local_70;
                                } else {
                                    v15 = sub_140c589f0(v12, (uint8_t)v1);
                                    a1 = (struct s_141141c30_0 *)local_70;
                                    if ((uint8_t)v15 != 0) goto L_b11;
                                }
                            }
                        }
                    }
                }
            }
            v12 = (struct s_141141c30_33 *)VCALL(a3, 5)(a3, v6->f0x8_32);
            if (v12 == NULL) goto continue_b16;
        L_b11:
            v16 = v12->f0x30_32;
            if (v16 == 0x10000) {
                v17 = 448;
            } else {
                if (v16 != 0x200000) goto L_b13;
                v17 = 464;
            }
            v12 = *(ptr_u *)((void *)v12 + v17);
            if (v12 == NULL) goto continue_b16;
        L_b13:
            *(uint32_u *)local_5c = 0;
            local_60 = 0;
            if ((uint8_t)sub_141141ff0(v12, local_5c, &local_60, v5) == 0) {
                *(uint64_u *)&local_5c[20] = v5;
                local_64 = 0;
                local_68 = 0;
                if ((uint8_t)sub_141142df0(v12, &local_64, &local_68, v5) != 0) {
                    v18 = local_64;
                    v19 = local_68;
                    v20 = a1->f0x4_32;
                    if (__builtin_expect(!!(v20 == a1->f0x0_32), 0)) {
                        sub_1431fcbb0(a1, (v20 > 1 ? v20 >> 1 : 1) + v20);
                        v21 = a1->f0x4_32;
                    } else {
                        v21 = v20;
                    }
                    v22 = (void *)a1->f0x8_64;
                    a1->f0x4_32 = v21 + 1;
                    v23 = v22 + (uint64_t)(uint32_t)v21 * 24;
                    *(ptr_u *)v23 = v6;
                    *(uint32_u *)(v23 + 8) = v18;
                    *(uint32_u *)(v23 + 12) = v19;
                    *(uint8_t *)(v23 + 16) = 1;
                }
                v5 = *(uint64_u *)&local_5c[20];
            } else {
                *(uint64_u *)&local_5c[20] = v1;
                v24 = *(uint32_u *)local_5c;
                v25 = local_60;
                v26 = a1->f0x4_32;
                if (__builtin_expect(!!(v26 == a1->f0x0_32), 0)) {
                    local_70 = (uint64_t)a1;
                    sub_1431fcbb0(a1, (v26 > 1 ? v26 >> 1 : 1) + v26);
                    v27 = *(uint32_u *)(local_70 + 4);
                } else {
                    v27 = v26;
                }
                v28 = (void *)a1->f0x8_64;
                a1->f0x4_32 = v27 + 1;
                v29 = v28 + (uint64_t)(uint32_t)v27 * 24;
                *(ptr_u *)v29 = v6;
                *(uint32_u *)(v29 + 8) = v24;
                *(uint32_u *)(v29 + 12) = v25;
                v1 = *(uint64_u *)&local_5c[20];
                *(uint8_t *)(v29 + 16) = 0;
            }
        }
    continue_b16:
        v30 = v4 + 1;
        v31 = VCALL(v2, 4)(v2);
        v4 = v30;
    } while ((int32_t)v4 < (int32_t)v31);
    return v31;
}

int32_t sub_141141ff0(struct s_141141ff0_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint64_t rbp;
    uint64_t v1, v5, v8;
    uint8_t v2;
    struct s_141141ff0_32 *v3;
    uint32_t v4, v6, v7, v11;
    void *v9, *v10;
    int32_t v12;

    v1 = (rbp & 0xffffffffffffff00) | 1;
    v2 = (a3 != NULL) & (a2 != NULL);
    if (__builtin_expect(!!(((uint8_t)a4 & 1) == 0), 0)) {
        v3 = NULL;
    } else {
        v3 = (struct s_141141ff0_32 *)sub_1452672b0(a1->f0x60_64, (uint32_t)(a4 >> 32));
        if (v3 != NULL) {
            v4 = v3->f0x4_32;
            if (v4 != 0 && v3->f0x8_32 != 0) {
                v5 = 0;
                v6 = v4;
                goto L_b4;
            }
            v1 = 0;
        }
    }
    v7 = a1->f0x58_32;
    if (v7 != 0) {
        if (a1->f0x5c_32 != 0) {
            v8 = (v1 & 0xffffffffffffff00) | 1;
            if (v2 == 0) {
                return v8;
            }
            v6 = v7;
            v9 = (void *)a1 + 92;
            goto L_b11;
        }
    }
    if ((uint8_t)v1 == 0) {
        v10 = (void *)v3->f0x20_64;
        if (v10 != NULL) goto L_b15;
    }
    v10 = (void *)a1->f0x48_64;
    if (__builtin_expect(!!(v10 == NULL), 1)) {
        return 0;
    }
L_b15:
    if (__builtin_expect(!!(((int32_t (*)(FD_ANYARGS))VCALL(v10, 4))(v10)   < 1), 1)) {
        return 0;
    }
    v5 = 0;
    for (;;) {
        v3 = (struct s_141141ff0_32 *)VCALL(v10, 5)(v10, (uint32_t)v5);
        if (v3 == NULL) goto continue_b20;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0x1b1e222)   == 0) goto continue_b20;
        v11 = v3->f0xc_32;
        if (v11 != 0 && v3->f0x8_32 != 0) {
            v6 = v11;
            break;
        }
    continue_b20:
        v12 = (uint32_t)v5 + 1;
        if (v12 >= ((int32_t (*)(FD_ANYARGS))VCALL(v10, 4))(v10)) {
            return 0;
        }
        v5 = (uint32_t)v12;
    }
L_b4:
    v8 = (v5 & 0xffffffffffffff00) | 1;
    if (v2 == 0) {
        return v8;
    }
    v9 = (void *)v3 + 8;
L_b11:
    *(uint32_u *)a2 = v6;
    *(uint32_u *)a3 = *(uint32_u *)v9;
    return (v8 & 0xffffffffffffff00) | 1;
}

int8_t sub_141142110(struct s_141142110_0 *a1)
{
    v256_t v1, v2, v3;
    uint8_t local_a8[120];

    sub_145127700(local_a8);
    v1 = *(v256_u *)&a1->f0x4b0_8;
    v2 = *(v256_u *)((void *)a1 + 1232);
    v3 = *(v256_u *)((void *)a1 + 1264);
    *(v256_u *)&local_a8[88] = *(v256_u *)((void *)a1 + 1288);
    *(v256_u *)local_a8 = v1;
    *(v256_u *)&local_a8[32] = v2;
    *(v256_u *)&local_a8[64] = v3;
    return (*(uint32_u *)&local_a8[116] == 1) & a1->f0x4b0_8;
}

void *sub_141142180(struct s_141142180_0 *a1, void *a2, struct s_141142180_2 *a3, struct s_141142180_3 *a4, uint64_t a5, uint8_t a6, uint64_t a7, uint8_t a8, uint8_t a9)
{
    struct s_140066b50_0 *v1, *v3, *v5, *v101, *v102, *v103;
    uint64_t v2, v4, v14, v16, v20, v22, v23, v24, v25, v27, v29, v31, v34, v35, v37, v40, v50, v55, v77,
        v78, v79, v86;
    struct s_141142180_33 *v6, *v8;
    struct s_141142180_35 *v7;
    void *v9, *v104;
    uint32_t v10, v12, v15, v17, v26, v28, v32, v33, v43, v45, v52, v56, v57, v58, v59, v60, v61, v63,
        v64, v65, v69, v70, v71, v76, v80, v81, v82, v83, v84, v85, v90, v93, v94, v97;
    struct s_141142180_36 *v11;
    uint128_t v13, v72;
    uint8_t v18, v19, v30, v36, v38, v39, v41, v42, v44, v48, v49, v51, v53, v54, v62, v67, v73, v74,
        v75, v88, v92, v95;
    uint16_t v21, v46;
    struct s_141142180_3 *v47;
    int32_t v66;
    struct s_141142180_38 *v68;
    bool v87, v89, v91;
    struct s_141142180_40 *v96;
    struct s_141142180_42 *v98;
    struct s_141142180_41 *v99;
    float v100;
    uint8_t local_29f;
    uint8_t local_29e;
    uint8_t local_29d[73];
    uint8_t local_254[20];
    uint32_t local_240;
    uint32_t local_23c;
    uint32_t local_238;
    uint8_t local_234[60];
    uint32_t local_1f8;
    uint8_t local_1f4[20];
    uint8_t local_1e0[104];
    uint8_t local_174[12];

    v1 = (struct s_140066b50_0 *)a4->f0x28_64;
    *(ptr_u *)&local_234[28] = a2;
    sub_14013fb30(v1, local_234, 0x739c90e9);
    sub_14013fb30(a4->f0x28_64, &local_238, 0x7a354bc0);
    v2 = sub_1402648b0(a4->f0x28_64, 0xad432bc2);
    v3 = (struct s_140066b50_0 *)a4->f0x28_64;
    *(uint32_u *)&local_29d[9] = v2;
    v4 = sub_1402648b0(v3, 0xeba41b8c);
    v5 = (struct s_140066b50_0 *)a4->f0x28_64;
    *(uint32_u *)&local_29d[57] = v4;
    *(uint32_u *)&local_254[16] = (uint32_t)sub_1402648b0(v5, 0x648cde51);
    v6 = (struct s_141142180_33 *)a4->f0x10_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        local_23c = v6->f0x4394_32;
        v6 = (struct s_141142180_33 *)a4->f0x10_64;
        if (__builtin_expect(!!(v7->f0x8_8 == 0), 1)) {
            sub_1455db994();
            v8 = (struct s_141142180_33 *)a4->f0x10_64;
        } else {
            v8 = v6;
        }
    } else {
        local_23c = v6->f0x4394_32;
        v8 = v6;
    }
    v9 = (void *)a7;
    *(uint32_u *)local_1f4 = v6->f0x4398_32;
    v10 = a1->f0x8_32;
    v11 = (struct s_141142180_36 *)v8->f0x6b8_64;
    if (v11 == NULL) {
        local_240 = 0;
    } else {
        sub_140019da0(v11->f0x3c_32, &local_240);
    }
    v12 = v8->f0x427c_32;
    v13 = sub_1401ff510(a4->f0x28_64, 0xb1cd0ad6);
    v14 = sub_140066b50(a4->f0x28_64, 0x9e87ae36);
    v15 = *(uint32_u *)local_234;
    *(uint8_t *)&local_29d[7] = v14;
    *(uint64_u *)&local_1e0[80] = v15 == v10 ? (uint64_t)v11 : 0;
    if (__builtin_expect(!!(((v9 != NULL) & (v9 != a1)) != 0), 1)) {
        v16 = 0;
    } else {
        v16 = *(uint64_u *)(a4->f0x10_64 + 2048);
    }
    if (a4->f0x188_32 != 4096) {
        *(uint32_u *)&local_254[12] = 0;
    } else {
        *(uint32_u *)&local_254[12] = (uint32_t)sub_140066b50(a4->f0x28_64, 0x493a686d);
    }
    *(uint64_u *)local_174 = 0x4000000000;
    v17 = local_238;
    *(uint32_u *)&local_174[8] = 0;
    sub_1431c8bb0(a3->f0x174_32, a3->f0x178_32, local_174, v15, v17, a1->f0x8_32);
    v18 = a4->f0x1b1_8;
    v19 = a4->f0x1f4_8;
    v20 = ((uint64_t)v15 & 0xffffffffffffff00) | v19;
    *(uint8_t *)&local_29d[8] = *(uint8_t *)(a4->f0x10_64 + 0x42ee);
    if (v18 != 1) {
        sub_1431fcc50(a1->f0x10_16, a1->f0x14_16, local_254);
    } else {
        sub_1431fcc30(a1, local_254);
    }
    v21 = *(uint16_u *)&local_254[2];
    if (v21 == 0) {
        v22 = 0;
    } else {
        v23 = *(uint16_u *)local_254;
        *(uint64_u *)&local_1e0[72] = v16;
        *(uint32_u *)&local_234[56] = v21;
        *(ptr_u *)&local_234[44] = a1;
        *(uint32_u *)&local_29d[25] = 0x80000000;
        *(uint32_u *)&local_29d[53] = 0xffffffff;
        *(uint64_u *)&local_234[36] = 0;
        *(uint32_u *)&local_29d[49] = 0xffffffff;
        *(uint64_u *)&local_29d[37] = 0;
        *(uint32_u *)&local_29d[33] = 0x80000000;
        *(uint64_u *)&local_254[4] = 0;
        *(uint32_u *)&local_29d[29] = 0x80000000;
        *(ptr_u *)&local_234[4] = v11;
        *(ptr_u *)&local_1f4[4] = a4;
        local_29f = v19;
        *(uint64_u *)&local_1e0[96] = v21;
        *(uint64_u *)&local_1e0[88] = v23;
        v24 = (v23 << 1) + a1->f0x88_64;
        *(uint64_u *)&local_234[12] = v24;
        v25 = 0;
        v26 = 0xffffffff;
        v22 = 0;
        do {
            v27 = *(uint64_u *)(*(uint64_u *)&g_14800a288 + ((uint64_t)*(uint16_u *)(v24 + (v25 << 1)) << 3));
            if (v27 == 0) goto continue_b80;
            if (v27 != (uint64_t)v11) {
                v28 = *(uint64_u *)&local_1e0[88] + v25;
                if (__builtin_expect(!!((uint16_t)v28 <= 511), 1)) {
                    if ((*(uint32_u *)(a5 + ((uint64_t)((uint32_t)(uint16_t)v28 >> 5) << 2)) >> (v28 & 0x1f)) & 1) goto continue_b80;
                }
            }
            v29 = sub_1455bac70((uint8_t)v20, *(uint8_t *)(v27 + 399));
            if ((uint8_t)v29 == 0) goto continue_b80;
            v30 = *(uint8_t *)&local_29d[8];
            v31 = (v29 & 0xffffffffffffff00) | v30;
            if (*(uint8_t *)(v27 + 395) < v30) goto continue_b80;
            v32 = *(uint32_u *)(v27 + 48);
            if (__builtin_expect(!!(v32 != 0x10000), 0)) {
                *(uint64_u *)&local_234[20] = 0;
                v33 = v32;
                v34 = (uint32_t)v20;
                v35 = v27;
            } else {
                v36 = *(uint8_t *)&local_29d[7];
                *(uint64_u *)&local_234[20] = *(uint64_u *)(v27 + 448);
                if (v36 == 0) {
                    v37 = sub_1455bac80(v27, v13, *(uint64_u *)&local_1e0[72]);
                } else {
                    v37 = sub_1431fcc60(v27, v13, *(uint64_u *)&local_1e0[80]);
                    *(uint64_u *)&local_234[36] = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                }
                v34 = *(uint64_u *)(v27 + 464);
                v31 = (uint32_t)v37;
                v35 = *(uint64_u *)(v34 + (v31 << 3));
                if (a8 != 0) {
                    v38 = *(uint8_t *)(v35 + 400);
                    v34 = (v34 & 0xffffffffffffff00) | v38;
                    *(uint64_u *)&local_29d[13] = v35;
                    v31 = sub_14138ceb0(v38);
                    if ((uint8_t)v31 != 0) {
                        v35 = *(uint64_u *)&local_29d[13];
                    } else {
                        v35 = *(uint64_u *)&local_234[20];
                        *(uint64_u *)&local_234[20] = 0;
                        v31 = 0;
                    }
                }
                v33 = *(uint32_u *)(v27 + 440);
            }
            v39 = a4->f0x1e8_8;
            v40 = (v31 & 0xffffffffffffff00) | v39;
            *(uint32_u *)&local_29d[69] = v26;
            if (((v33 != 16) | v39) == 0) {
                v41 = *(uint8_t *)(v35 + 448);
            } else {
                v41 = 0;
            }
            v42 = v41 | a9;
            if (__builtin_expect(!!((v42 & 1) != 0), 1)) {
                v43 = 0xffffffff;
            } else {
                v43 = local_240;
            }
            v44 = 1;
            *(uint64_u *)&local_29d[13] = v35;
            *(uint32_u *)&local_29d[1] = v33;
            if (v39 != 0 && (a4->f0x3d_8 & 0x20) == 0) {
                if (*(uint32_u *)(v35 + 120) == 1 && *(uint32_u *)(v35 + 124) == 1) {
                    v45 = *(uint32_u *)(v35 + 64);
                    *(uint32_u *)&local_29d[61] = v43;
                    sub_145108360(v45, local_1e0);
                    v46 = *(uint16_u *)local_1e0;
                    v44 = ((uint32_t)v46 & 0x1ff0) == 0;
                    v33 = *(uint32_u *)&local_29d[1];
                    v40 = v46;
                    v35 = *(uint64_u *)&local_29d[13];
                    v43 = *(uint32_u *)&local_29d[61];
                }
            }
            *(uint32_u *)&local_29d[65] = v32;
            if (((v42 | ~v44) & 1) == 0) {
                v47 = (struct s_141142180_3 *)((v20 & 0xffffffffffffff00) | (uint8_t)((a4->f0x3c_32 & v33) != 0));
            } else {
                v47 = NULL;
            }
            v48 = a6;
            v49 = (v33 != 4) | v48;
            v50 = (v40 & 0xffffffffffffff00) | v49;
            if (v49 != 0) {
                v51 = v48;
            } else {
                v51 = *(uint8_t *)(v35 + 475);
            }
            if ((uint8_t)(uint64_t)v47 == 0) {
                v52 = *(uint32_u *)(v35 + 64);
                *(uint64_u *)&local_1f4[12] = v22;
                *(uint32_u *)&local_29d[61] = v43;
                sub_145108360(v52, &local_1f8);
                v53 = a4->f0x1f3_8;
                v54 = *(uint8_t *)(v35 + 45);
                v55 = sub_14512f580(*(uint32_u *)(v35 + 48));
                v56 = local_1f8;
                v57 = *(uint32_u *)(v35 + 8);
                v58 = a4->f0x188_32;
                v59 = *(uint32_u *)local_234;
                v60 = *(uint32_u *)&local_29d[61];
                v61 = *(uint32_u *)(*(uint64_u *)&local_234[44] + 8);
                v62 = v54 != 0;
                if ((uint8_t)v55 != 0) {
                    v63 = *(uint32_u *)&local_29d[9];
                } else {
                    v63 = *(uint32_u *)&local_29d[57];
                }
                v64 = *(uint32_u *)&local_254[16];
                v65 = *(uint32_u *)&local_29d[1];
                v50 = sub_1431c9010(local_174, v59, v58, v64, v61, v57, v65, v63, v62, v51, v53, v60, v56);
                v11 = *(ptr_u *)&local_234[4];
                if ((uint8_t)v50 == 0) {
                    v66 = 0x80000000;
                    v33 = v65;
                    v22 = *(uint64_u *)&local_1f4[12];
                    v35 = *(uint64_u *)&local_29d[13];
                    a4 = *(ptr_u *)&local_1f4[4];
                    v67 = 0;
                } else {
                    v68 = *(ptr_u *)&local_234[44];
                    *(uint8_t *)local_1e0 = (uint8_t)(uint64_t)v47;
                    *(uint8_t *)&local_1e0[1] = (uint8_t)sub_1455bad00(v68->f0x10c_32, v68->f0x110_32);
                    v47 = *(ptr_u *)&local_1f4[4];
                    v69 = *(uint32_u *)&local_29d[9];
                    v70 = local_238;
                    *(uint8_t *)&local_1e0[2] = *(uint32_u *)&local_254[12];
                    v71 = *(uint32_u *)&local_29d[57];
                    v72 = v47->f0x30_64;
                    *(uint64_u *)&local_1e0[4] = v_shuffle32x4(v72, v72, 1, 0, 6, 7);
                    *(uint32_u *)&local_1e0[12] = v71;
                    *(uint32_u *)&local_1e0[16] = v69;
                    *(uint32_u *)&local_1e0[20] = v64;
                    *(uint32_u *)&local_1e0[24] = v61;
                    v35 = *(uint64_u *)&local_29d[13];
                    *(uint32_u *)&local_1e0[28] = v59;
                    *(uint32_u *)&local_1e0[32] = v70;
                    *(uint32_u *)&local_1e0[36] = v65;
                    *(ptr_u *)&local_1e0[40] = v47;
                    *(ptr_u *)&local_1e0[48] = &local_23c;
                    *(ptr_u *)&local_1e0[56] = local_1f4;
                    *(uint32_u *)&local_1e0[64] = v12;
                    v50 = sub_14512f280(local_1e0, v35, v11);
                    v66 = v50;
                    v33 = v65;
                    v22 = *(uint64_u *)&local_1f4[12];
                    a4 = v47;
                    v67 = 1;
                }
            } else {
                v66 = 0x80000000;
                v67 = 0;
                v11 = *(ptr_u *)&local_234[4];
            }
            v73 = a8;
            v20 = ((uint64_t)v47 & 0xffffffffffffff00) | local_29f;
            *(uint8_t *)local_1e0 = v66 > *(int32_u *)&local_29d[25];
            local_29e = (v66 > *(int32_u *)&local_29d[33]) & v73;
            if (v73 == 0) {
                v74 = 0;
            } else {
                v74 = (v66 > *(int32_u *)&local_29d[29]) & (v33 == 1);
            }
            *(uint8_t *)local_29d = v74;
            if (__builtin_expect(!!((uint32_t)v66 == *(uint32_u *)&local_29d[25] && v22 != 0), 1)) {
                sub_142006950(v35, v22, *(uint32_u *)&local_29d[9], a4, local_1e0);
                v35 = *(uint64_u *)&local_29d[13];
                v33 = *(uint32_u *)&local_29d[1];
            }
            if (a8 != 0) {
                if ((uint32_t)v66 == *(uint32_u *)&local_29d[33] && *(uint64_u *)&local_29d[37] != 0) {
                    sub_142006950(v35, *(uint64_u *)&local_29d[37], *(uint32_u *)&local_29d[9], a4, &local_29e);
                    v33 = *(uint32_u *)&local_29d[1];
                    v35 = *(uint64_u *)&local_29d[13];
                }
                if (v33 == 1 && (uint32_t)v66 == *(uint32_u *)&local_29d[29] && *(uint64_u *)&local_254[4] != 0) {
                    sub_142006950(v35, *(uint64_u *)&local_254[4], *(uint32_u *)&local_29d[9], a4, local_29d);
                    v35 = *(uint64_u *)&local_29d[13];
                }
            }
            if (v67 == 0) {
                v24 = *(uint64_u *)&local_234[12];
                v26 = *(uint32_u *)&local_29d[69];
            } else {
                v24 = *(uint64_u *)&local_234[12];
                if (*(uint8_t *)local_1e0 != 0 || (local_29e & 1) != 0) {
                    v75 = *(uint8_t *)(v35 + 45);
                    if (v75 != 0) {
                        if ((uint8_t)sub_14512f610(a4->f0x1c0_64, *(uint64_u *)(*(uint64_u *)&local_29d[13] + 32), v75) == 0) {
                            v26 = *(uint32_u *)&local_29d[69];
                            goto continue_b80;
                        }
                        v35 = *(uint64_u *)&local_29d[13];
                    }
                    *(uint32_u *)&local_29d[1] = v66;
                    v76 = *(uint32_u *)&local_29d[65];
                    if (v76 != 0x10000) {
                        v77 = 0;
                    } else {
                        if ((uint8_t)sub_144ec7fd0(v27, *(uint64_u *)&local_234[28]) == 0) {
                            v26 = *(uint32_u *)&local_29d[69];
                            goto continue_b80;
                        }
                        v35 = *(uint64_u *)&local_29d[13];
                        v77 = *(uint64_u *)&local_234[20];
                    }
                    v78 = (uint8_t)sub_144ec7fd0(v35, *(uint64_u *)&local_234[28]) != 0 ? v35 : v77;
                    if (v78 == 0) {
                        v26 = *(uint32_u *)&local_29d[69];
                    } else {
                        if (a8 != 0) {
                            v79 = sub_142006b10(*(uint32_u *)&local_254[16], *(uint32_u *)&local_29d[9], *(uint32_u *)&local_29d[57], v78);
                            if ((uint8_t)sub_140c588a0(v78, (uint32_t)v79, *(uint64_u *)&local_234[44], *(uint64_u *)&local_234[28], a4->f0x28_64) == 0) {
                                if (__builtin_expect(!!(local_29e == 1), 0)) {
                                    v80 = *(uint32_u *)&local_29d[65];
                                    v81 = *(uint32_u *)&local_29d[69];
                                    v82 = *(uint32_u *)&local_29d[1];
                                    *(uint64_u *)&local_29d[37] = v78;
                                    *(uint32_u *)&local_29d[33] = v82;
                                    *(uint32_u *)&local_29d[69] = v80 == 0x10000 ? (uint32_t)v25 : v81;
                                }
                                v24 = *(uint64_u *)&local_234[12];
                                v11 = *(ptr_u *)&local_234[4];
                                v20 = ((uint64_t)v47 & 0xffffffffffffff00) | local_29f;
                                v26 = *(uint32_u *)&local_29d[69];
                                goto continue_b80;
                            }
                        }
                        v83 = *(uint32_u *)&local_29d[53];
                        v84 = *(uint32_u *)&local_29d[1];
                        v85 = *(uint32_u *)&local_29d[29];
                        v86 = *(uint64_u *)&local_254[4];
                        v87 = *(uint8_t *)local_1e0 != 0;
                        v88 = *(uint8_t *)local_29d;
                        *(uint32_u *)&local_29d[25] = v87 ? v84 : *(uint32_u *)&local_29d[25];
                        v89 = v88 != 0;
                        v90 = *(uint32_u *)&local_29d[49];
                        *(uint32_u *)&local_29d[29] = v89 ? v84 : v85;
                        *(uint64_u *)&local_254[4] = v89 ? v78 : v86;
                        v91 = *(uint32_u *)&local_29d[65] == 0x10000;
                        *(uint32_u *)&local_29d[53] = v91 ? (v87 ? (uint32_t)v25 : v83) : v83;
                        v22 = v87 ? v78 : v22;
                        *(uint32_u *)&local_29d[49] = v91 ? (v89 ? (uint32_t)v25 : v90) : v90;
                        v26 = *(uint32_u *)&local_29d[69];
                    }
                } else {
                    v26 = *(uint32_u *)&local_29d[69];
                }
            }
        continue_b80:
            v25 = v25 + 1;
        } while (*(uint64_u *)&local_1e0[96] != v25);
        v92 = 1;
        v93 = v26;
        if (a8 == 0) {
            v94 = 0;
            v95 = 0;
        } else if (*(uint64_u *)&local_29d[37] == 0) {
            v94 = 0;
            v95 = 0;
        } else if (v22 == 0) {
            v94 = 1;
            v95 = 1;
            v92 = 0;
            v22 = 0;
        } else {
            if (*(int32_u *)&local_29d[33] >= *(int32_u *)&local_29d[25]) {
                v96 = *(ptr_u *)&local_29d[37];
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v96, 11))(v96)   != 0) {
                    v94 = 1;
                    v95 = 1;
                    v92 = 0;
                    goto L_b100;
                }
                v97 = v96->f0x30_32;
                if ((uint8_t)sub_1431fcce0(v97, *(uint32_u *)(v22 + 48)) == 0) {
                    v98 = *(ptr_u *)&local_254[4];
                    if (v98 != NULL) {
                        if ((uint8_t)sub_1431fcce0(v97, v98->f0x30_32) != 0) {
                            v94 = 2;
                            v95 = 0;
                            v92 = 0;
                            goto L_b100;
                        }
                    }
                    if ((*(uint8_t *)&local_234[36] & 1) == 0) {
                        return *(ptr_u *)&local_29d[37];
                    }
                    v95 = 1;
                    v92 = 0;
                    goto L_b105;
                }
            }
            v92 = 1;
            v94 = 0;
            v95 = 0;
        }
    L_b100:
        if ((*(uint8_t *)&local_234[36] & 1) != 0) {
            if (v94 == 0) {
                v93 = *(uint32_u *)&local_29d[53];
            } else if (v94 == 2) {
                v93 = *(uint32_u *)&local_29d[49];
            }
        L_b105:
            if (((v93 >= *(uint32_u *)&local_234[56]) | ((int32_t)v93 < 0)) == 0) {
                v99 = *(ptr_u *)(*(uint64_u *)&g_14800a288 + ((uint64_t)*(uint16_u *)(v24 + ((uint64_t)v93 << 1)) << 3));
                if (v99->f0x30_32 == 0x10000) {
                    v100 = v99->f0x210_f32;
                    if (v100 >= 0.0f) {
                        if (v99->f0x214_f32 >= 0.0f) {
                            v101 = (struct s_140066b50_0 *)a4->f0x28_64;
                            *(float_u *)local_1e0 = v100;
                            sub_14017c310(v101, 0x608ab0e3, local_1e0, 0x8000);
                            v102 = (struct s_140066b50_0 *)a4->f0x28_64;
                            *(uint32_u *)local_1e0 = v99->f0x214_32;
                            sub_14017c310(v102, 0xf1adb95c, local_1e0, 0x8000);
                        }
                    }
                }
            }
            v103 = (struct s_140066b50_0 *)a4->f0x28_64;
            *(uint8_t *)local_1e0 = 0;
            sub_140264ac0(v103, 0x9e87ae36, local_1e0, 0x8000);
        }
        if (__builtin_expect(!!(v95 == 0), 0)) {
            v104 = *(ptr_u *)&local_254[4];
        } else {
            v104 = *(ptr_u *)&local_29d[37];
        }
        if (v92 == 0) {
            return v104;
        }
    }
    return (void *)v22;
}

int8_t sub_141142df0(struct s_141142df0_0 *a1, uint64_t a2, void *a3, uint64_t a4)
{
    uint8_t v1, v2, v10, v25;
    bool v3;
    struct s_141142df0_32 *v4;
    void *v5, *v19;
    uint32_t v6, v9, v12, v13, v14, v15, v16, v21, v22, v24;
    struct s_141142df0_33 *v7;
    uint64_t v8, v17, v18, v20, v23;
    int32_t v11;
    uint8_t local_61;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[12];

    v1 = 1;
    local_60 = a2;
    local_61 = (a3 == NULL) | (a2 == 0);
    v2 = (uint8_t)a4 & 1;
    v3 = v2 == 0;
    if (v3) {
        v4 = NULL;
    } else {
        v4 = (struct s_141142df0_32 *)sub_1452672b0(a1->f0x60_64, (uint32_t)(a4 >> 32));
        if (v4 != NULL) {
            v5 = (void *)v4->f0x20_64;
            if (v5 != NULL) {
                v1 = 0;
                goto L_b6;
            }
            v1 = 0;
        }
    }
    v5 = (void *)a1->f0x48_64;
    if (v5 != NULL) {
    L_b6:
        if (__builtin_expect(!!(((int32_t (*)(FD_ANYARGS))VCALL(v5, 4))(v5)   >= 1), 1)) {
            local_58 = (uint64_t)a3;
            v6 = 0;
            for (;;) {
                v7 = (struct s_141142df0_33 *)VCALL(v5, 5)(v5, v6);
                if (v7 == NULL) goto continue_b12;
                v8 = VCALL(v7, 1)(v7, 0xdc3d8de4);
                if ((uint8_t)v8 == 0) goto continue_b12;
                v9 = v7->f0xc_32;
                if (v9 == 0) goto continue_b12;
                if (v7->f0x8_32 == 0) goto continue_b12;
                v10 = 1;
                if (local_61 != 0) {
                    return v10;
                }
                *(uint32_u *)local_60 = v9;
                *(uint32_u *)local_58 = v7->f0x8_32;
                return v10;
            continue_b12:
                v11 = v6 + 1;
                if (v11 < ((int32_t (*)(FD_ANYARGS))VCALL(v5, 4))(v5)) {
                    v6 = v11;
                } else {
                    break;
                }
            }
            a3 = (void *)local_58;
        }
    }
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v12 = v4->f0x0_32;
        if (__builtin_expect(!!(v12 != 0), 1)) {
            v13 = a1->f0x30_32;
            v14 = v12;
            goto L_b37;
        }
    }
    v13 = a1->f0x30_32;
    v15 = a1->f0x34_32;
    if (v15 == 0) {
        if (v13 != 1) {
            return 0;
        }
        if (v3) {
            v16 = a1->f0x148_8;
            v17 = (uint64_t)a1 + 152;
        } else {
            sub_1404298d0(a1, local_50, (uint32_t)(a4 >> 32), 0xffffffff);
            v16 = *(uint32_u *)&local_50[8];
            v17 = (uint64_t)local_50;
        }
        if (v16 == 0) {
            return 0;
        }
        v19 = *(ptr_u *)v17;
        v18 = v16;
        v20 = (v18 << 2) + (v18 << 3);
        for (;;) {
            v21 = *(uint32_u *)(v19 + 8);
            if (v21 != 0 && *(uint32_u *)v19 == 0x71c21326) break;
            if (v20 == 12) {
                return 0;
            }
            v19 = v19 + 12;
            v20 = v20 - 12;
        }
        if (local_61 != 0) {
            return 1;
        }
        v22 = *(uint32_u *)v19;
        *(uint32_u *)local_60 = v21;
        *(uint32_u *)a3 = v22;
        v19 = (void *)(uint64_t)v22;
        return 1;
    }
    v14 = v15;
L_b37:
    if (v13 != 1) {
        return 0;
    }
    v23 = sub_1431f8a60(a1, (uint8_t)(v2 != 0 ? (uint32_t)(a4 >> 32) : 255));
    v24 = *(uint32_u *)v23;
    v25 = local_61 | (v24 != 0x9c65c3a8);
    local_61 = v25;
    if (v25 != 0) {
        return v24 == 0x9c65c3a8;
    }
    v19 = (void *)local_60;
    *(uint32_u *)v19 = v14;
    *(uint32_u *)a3 = 0x71c21326;
    return 1;
}
