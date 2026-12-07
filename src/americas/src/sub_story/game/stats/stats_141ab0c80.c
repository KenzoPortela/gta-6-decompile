#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141ab0c80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcb20.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/stats/stats_1401da390.h"
#include "americas/src/sub_story/game/network/network_1401da3f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401da430.h"
#include "americas/src/sub_story/game/peds/peds_140307190.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/stats/stats_14062b510.h"
#include "americas/src/sub_story/game/audio/audio_140770b10.h"
#include "americas/src/sub_story/game/physics/physics_140832d70.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/renderer/renderer_14123d570.h"
#include "americas/src/sub_story/game/audio/audio_141564be0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ab1c10.h"
#include "americas/src/sub_story/game/stats/stats_1421f8400.h"
#include "americas/src/sub_story/game/renderer/renderer_142968fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_142969150.h"
#include "americas/src/sub_story/game/text/text_143d457e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/audio/audio_144e681d0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/system/system_144e9e0a0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/audio/audio_144f60ae0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/frontend/frontend_144fab310.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_145128fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"
#include "americas/src/sub_story/game/physics/physics_145384f70.h"
#include "americas/src/sub_story/game/stats/stats_14555a220.h"
#include "americas/src/sub_story/game/audio/audio_1455a9ef0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_141ab0c80(struct s_141ab0c80_0 *a1)
{
    uint8_t v1, v5, v13, v20, v21, v22, v23, v24, v25, v26;
    struct s_141ab0c80_32 *v2;
    uint64_t v3, v6, v7, v9, v10, v11, v16, v18;
    int32_t v4, v8, v12, v15, v17;
    struct s_143d457e0_0 *v14;
    void *v19, *v29;
    struct s_141ab0c80_33 *v27;
    struct s_141ab0c80_34 *v28;

    a1->f0x88_16 = 0xffff;
    sub_140832d70(a1);
    v1 = a1->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = ((uint32_t)v1 << 4) + (uint64_t)g_14ab75fb0;
    v4 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) << 2;
    v5 = (uint8_t)v4 & 0x1f;
    v6 = v4 >> 5 << 2;
    v7 = *(uint64_u *)v3 + v6;
    v8 = atomic_or32(v7, shl32(1, v5));
    v9 = *(uint64_u *)v3 + v6;
    *(uint32_u *)v9 = *(uint32_u *)v9;
    v10 = *(uint64_u *)v3 + v6;
    *(uint32_u *)v10 = *(uint32_u *)v10;
    v11 = *(uint64_u *)v3 + v6;
    v12 = atomic_or32(v11, shl32(8, v5));
    v13 = a1->f0x30_8;
    if (__builtin_expect(!!(v13 != 3), 0)) {
        if (v13 == 2) {
            v14 = (struct s_143d457e0_0 *)((void * (*)(FD_ANYARGS))sub_144e681d0)(a1->f0x9c_32, 176);
            if (v14 != NULL) {
                sub_143d457e0(v14, 0, 0);
            }
        }
    } else {
        v15 = a1->f0x9c_32;
        v16 = ((uint64_t (*)(FD_ANYARGS))sub_144d9fa40)(v15, 176);
        if (v16 == 0) {
            v17 = v15;
        } else {
            v18 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
            v19 = (void *)(v16 + v18);
            v20 = *(uint8_t *)(v19 + 24);
            if (__builtin_expect(!!(v20 == 30), 0)) {
                v21 = *(uint8_t *)(v19 + 25);
                if (v21 != 30) {
                    v22 = v21;
                } else {
                    v23 = *(uint8_t *)(v19 + 26);
                    if (v23 != 30) {
                        v22 = v23;
                    } else {
                        v24 = *(uint8_t *)(v19 + 27);
                        if (v24 != 30) {
                            v22 = v24;
                        } else {
                            v25 = *(uint8_t *)(v19 + 28);
                            if (v25 != 30) {
                                v22 = v25;
                            } else {
                                v26 = *(uint8_t *)(v19 + 29);
                                if (v26 == 30) {
                                    v17 = v15;
                                    goto L_b5;
                                }
                                v22 = v26;
                            }
                        }
                    }
                }
            } else {
                v22 = v20;
            }
            v27 = *(ptr_u *)(v16 + ((uint64_t)v22 << 3) + 160);
            if (v27 == NULL) {
                v17 = v15;
            } else {
                v27->f0x9a_8 = 0;
                v27->f0xa0_32 = 0;
                v27->f0xa6_8 = 0;
                v27->f0xe2_8 = v27->f0xe2_8 | 0xb;
                v17 = a1->f0x9c_32;
            }
        }
    L_b5:
        v28 = (struct s_141ab0c80_34 *)sub_144e726b0(v17);
        if (v28 != NULL) {
            v28->f0x3ba_8 = 1;
            sub_14123d570(v28);
            sub_141ab0f90(v28);
        }
    }
    v29 = (void *)a1->f0x28_64;
    if (v29 != NULL) {
        sub_144e66e10(v29 + 24, a1);
    }
    sub_141ab0e30(a1); return;
}

void sub_141ab0e30(void *a1)
{
    void *v1;
    uint128_t v2;
    uint64_t v3, v5;
    v256_t v4;
    uint8_t local_7d8[26];
    uint8_t local_7b8[78];
    uint8_t local_768[32];
    uint8_t local_748[1848];

    *(uint64_u *)&local_7d8[16] = 0;
    *(uint16_u *)&local_7d8[24] = 500;
    v1 = (void *)sub_144d9c140(8, 8);
    *(ptr_u *)&local_7d8[8] = v1;
    *(uint64_u *)local_7d8 = 0x100000001;
    *(ptr_u *)v1 = a1;
    sub_1451d17a0(local_748);
    *(uint128_t *)local_768 = *(uint128_t *)&g_147666b40;
    v2 = *(uint128_t *)&g_147666b20;
    *(uint128_t *)&local_768[16] = v2;
    memcpy(local_748, &g_147666a50, 1840);
    v3 = *(uint64_u *)&g_147669020;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = *(v256_t *)&g_146159ba0;
        *(uint64_u *)local_7b8 = 0xffffffffffffffff;
        *(uint64_u *)&local_7b8[8] = 0x7fff0000007f;
        *(uint32_u *)&local_7b8[16] = 0;
        *(v256_u *)&local_7b8[20] = v4;
        *(uint32_u *)&local_7b8[52] = 0x3f800000;
        *(uint16_u *)&local_7b8[56] = 500;
        *(uint32_u *)&local_7b8[58] = 0x1000101;
        *(uint16_u *)&local_7b8[62] = 257;
        *(uint64_u *)&local_7b8[64] = 0x1000000000000;
        *(uint32_u *)&local_7b8[72] = 0;
        *(uint16_u *)&local_7b8[76] = 515;
        v5 = sub_141ab1c10(local_768, local_7b8);
        *(uint64_u *)&g_147669020 = v5;
    } else {
        sub_141ab0f70(v3, local_768);
        v5 = *(uint64_u *)&g_147669020;
    }
    *(uint64_u *)&local_7d8[16] = v5;
    sub_141ab11a0(local_7d8);
    sub_144d9c130(v1);
    return;
}

void sub_141ab0f70(uint64_t a1, void *a2)
{
    sub_140770b10(sub_141ab1580(a1), a2); return;
}

void sub_141ab0f90(struct s_141ab0f90_0 *a1)
{
    void *v1, *v3, *v6;
    struct s_145128fa0_0 *v2;
    int32_t v4, v7, v11;
    uint64_t v5, v10, v13, v14;
    uint8_t v8;
    struct s_141ab0f90_32 *v9;
    struct s_141ab0f90_33 *v12;
    struct s_141ab0f90_34 *v15;
    uint128_t v16;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[24];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 != NULL) {
        v2 = (struct s_145128fa0_0 *)a1->f0x68_64;
        if (v2 != NULL) {
            sub_145128fa0(v2, v1);
        }
    }
    v3 = v1 + 156;
    a1->f0x70_8 = (uint8_t)sub_144ed25d0(*(uint32_u *)v3);
    a1->f0x121_8 = (uint8_t)sub_1450db1b0(*(uint32_u *)v3);
    if (a1->f0x124_8 == 1) {
        local_58 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_58, local_38);
        sub_142968fb0(a1, local_38);
    }
    sub_144f60ae0(a1);
    v4 = *(uint32_u *)v3;
    v5 = sub_144fab4d0(v4);
    v6 = v1 + 176;
    v7 = (*(uint32_u *)v6 & 0xfbffffff) | ((uint32_t)(uint8_t)v5 << 26);
    *(uint32_u *)v6 = v7;
    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        return;
    }
    if ((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
        return;
    }
    v8 = *(uint8_t *)(v1 + 48);
    v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3));
    v10 = v9->f0x8_32;
    v11 = (uint32_t)(((uint64_t)v1 - v9->f0x0_64) / v10) << 2;
    if (!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v8 << 4)) + ((uint64_t)(v11 >> 5) << 2)) >> (v11 & 0x1f)) & 1)) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144da28f0(v4) == 0), 1)) {
        *(uint32_u *)v6 = v7 & 0xffffbfff;
        v12 = (struct s_141ab0f90_33 *)sub_144dd7540(v4);
        if (v12 != NULL && (v12->f0x10_8 & 0x20) != 0) {
            v13 = v12->f0x898_64;
            if (v13 != 0 && *(uint64_u *)&g_14ab760c8 == v13) {
                *(uint32_u *)v6 = v7 | 0x4000;
            }
        }
    }
    local_68 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_68, local_48);
    sub_142969150(a1, local_48, v10, __noarg);
    if (__builtin_expect(!!(a1->f0x368_8 != 0 || a1->f0x369_8 != 0 || a1->f0x3c6_8 != 0), 0)) {
        return;
    }
    v14 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v14 == 0) {
        return;
    }
    v15 = (struct s_141ab0f90_34 *)sub_145384f70(*(uint64_u *)(v14 + 32), *(uint32_u *)(v14 + 156));
    if (*(uint32_u *)&g_14a94378c - a1->f0x37c_32 > v15->f0x28_32) {
        if (a1->f0x374_f32 > v15->f0x20_f32) {
            if (*(uint32_u *)&g_14a943788 - a1->f0x380_32 > v15->f0x24_32) {
                sub_141564be0(v1);
                v16 = *(uint64_u *)&g_14a943788;
                a1->f0x37c_64 = v_shuffle32x4(v16, v16, 1, 0, 6, 7);
            }
        }
    }
    return;
}

void sub_141ab11a0(struct s_141ab11a0_0 *a1)
{
    uint64_t v1, v7, v8, v9, v13, v18, v19, v20, v21, v22, v23, v26, v29, v31, v33;
    uint32_t v2, v5, v6, v11, v17, v24, v32;
    void *v3, *v4, *v10, *v12, *v14, *v15, *v16, *v25, *v27, *v28, *v30;
    uint8_t local_40d8[16384];
    uint8_t local_d8[8];
    uint8_t local_d0[16];
    uint8_t local_c0[24];
    uint8_t local_a8[104];

    v1 = sub_141ab1580(a1->f0x10_64);
    if (v1 == 0 || *(uint8_t *)&g_1471287f1 != 1) {
        return;
    }
    __chkstk();
    v2 = a1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a1->f0x8_64;
    v4 = (void *)(v1 + 624);
    *(uint64_u *)&local_a8[96] = v1 + 608;
    *(ptr_u *)&local_a8[88] = v3 + ((uint64_t)v2 << 3);
    v5 = 0;
    do {
        sub_14062b510(local_d0, *(uint64_u *)v3, a1->f0x18_16, 0x7789cbae6b3bc376);
        v6 = v5 + 1;
        v7 = (uint64_t)local_40d8 + ((uint64_t)v5 << 7);
        *(uint64_u *)(v7 + 8) = v7 + 16;
        *(uint64_u *)v7 = 2;
        *(uint64_u *)(v7 + 32) = v7 + 40;
        *(uint64_u *)(v7 + 24) = 1;
        *(uint64_u *)(v7 + 104) = 0;
        *(uint32_u *)(v7 + 112) = 0x1ffff;
        *(uint32_u *)(v7 + 118) = 0x9000000;
        sub_141ab15f0(v7, local_d0);
        if (__builtin_expect(!!(v5 == 127), 0)) {
            sub_141ab18a0(*(uint64_u *)&local_a8[96], local_40d8, local_d8, v4);
            v8 = (uint64_t)local_40d8;
            v9 = 0x4000;
            do {
                sub_142201df0(v8 + 24);
                sub_1455a9ef0(v8);
                v8 = v8 + 128;
                v9 = v9 - 128;
            } while (v9 != 0);
            v5 = 0;
        } else {
            v5 = v6;
        }
        v10 = *(ptr_u *)&local_c0[16];
        v11 = *(uint32_u *)&local_c0[12];
        if (v11 != 0) {
            v12 = v10 + 16;
            v13 = (uint64_t)v11 << 6;
            do {
                *(uint32_u *)(v12 - 12) = 0;
                v14 = v12 - 8;
                v15 = *(ptr_u *)v14;
                if (((v15 == NULL) | (v12 == v15)) == 0) {
                    sub_144d9c130(v15);
                }
                *(uint32_u *)(v12 - 16) = 4;
                *(uint64_u *)v14 = 0;
                v12 = v12 + 64;
                v13 = v13 - 64;
            } while (v13 != 0);
            v10 = *(ptr_u *)&local_c0[16];
        }
        *(uint32_u *)&local_c0[12] = 0;
        if ((void *)local_a8 != v10) {
            sub_1401da390(v10);
        }
        *(uint32_u *)&local_c0[8] = 1;
        *(uint64_u *)&local_c0[16] = 0;
        sub_1401da390(0);
        *(uint64_u *)&local_c0[16] = 0;
        v16 = *(ptr_u *)&local_d0[8];
        v17 = *(uint32_u *)&local_d0[4];
        if (__builtin_expect(!!(v17 != 0), 0)) {
            v18 = (uint64_t)v17 << 2;
            do {
                sub_144e3af50(v16);
                v16 = v16 + 4;
                v18 = v18 - 4;
            } while (v18 != 0);
            v16 = *(ptr_u *)&local_d0[8];
        }
        *(uint32_u *)&local_d0[4] = 0;
        if ((void *)local_c0 != v16 && v16 != NULL) {
            sub_144d9c130(v16);
        }
        v3 = v3 + 8;
    } while ((uint64_t)v3 != *(uint64_u *)&local_a8[88]);
    if (v5 == 0) {
        return;
    }
    v19 = (uint64_t)local_40d8 + ((uint64_t)v5 << 7);
    sub_141ab18a0(*(uint64_u *)&local_a8[96], local_40d8, v19, v4);
    v20 = (uint64_t)local_40d8;
    do {
        v21 = v20 + 32;
        v22 = *(uint64_u *)v21;
        v23 = v20 + 28;
        v24 = *(uint32_u *)v23;
        if (v24 != 0) {
            v25 = (void *)(v22 + 16);
            v26 = (uint64_t)v24 << 6;
            do {
                *(uint32_u *)(v25 - 12) = 0;
                v27 = v25 - 8;
                v28 = *(ptr_u *)v27;
                if (((v28 == NULL) | (v25 == v28)) == 0) {
                    sub_144d9c130(v28);
                }
                *(uint32_u *)(v25 - 16) = 4;
                *(uint64_u *)v27 = 0;
                v25 = v25 + 64;
                v26 = v26 - 64;
            } while (v26 != 0);
            v22 = *(uint64_u *)v21;
        }
        *(uint32_u *)v23 = 0;
        if (v20 + 40 != v22) {
            sub_1401da390(v22);
        }
        *(uint32_u *)(v20 + 24) = 1;
        *(uint64_u *)v21 = 0;
        sub_1401da390(0);
        *(uint64_u *)v21 = 0;
        v29 = v20 + 8;
        v30 = *(ptr_u *)v29;
        v31 = v20 + 4;
        v32 = *(uint32_u *)v31;
        if (v32 != 0) {
            v33 = (uint64_t)v32 << 2;
            do {
                sub_144e3af50(v30);
                v30 = v30 + 4;
                v33 = v33 - 4;
            } while (v33 != 0);
            v30 = *(ptr_u *)v29;
        }
        *(uint32_u *)v31 = 0;
        if (v20 + 16 != (uint64_t)v30 && v30 != NULL) {
            sub_144d9c130(v30);
        }
        *(uint32_u *)v20 = 2;
        *(uint64_u *)v29 = 0;
        v20 = v20 + 128;
    } while (v20 != v19);
    return;
}

void *sub_141ab1580(uint64_t a1)
{
    struct s_141ab1580_32 *v1;
    uint32_t v2, v5, v6, v8, v10;
    void *v3, *v4, *v9;
    uint64_t v7;

    v1 = *(ptr_u *)&g_14712b5f0;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0x0_64;
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return NULL;
    }
    v5 = v1->f0x30_32;
    v4 = (void *)v1->f0x28_64;
    v6 = 0;
    v7 = 0;
    do {
        v8 = v6 & 0xffffff;
        if (__builtin_expect(!!((~*(uint32_u *)(v4 + ((uint64_t)v8 << 2)) & v5) == 0), 0)) {
            v9 = v3 + v8 * v1->f0x8_32;
            v7 = *(uint64_u *)(v9 + 3096) == a1 ? (uint64_t)v9 : v7;
        }
        v10 = v6 + 1;
        v6 = v10;
    } while (v2 != v6);
    return (void *)v7;
}

void sub_141ab15f0(struct s_141ab15f0_0 *a1, struct s_141ab15f0_1 *a2)
{
    bool v1;
    uint32_t v2, v7, v22, v27, v31;
    void *v3, *v5, *v6, *v8, *v9, *v10, *v11, *v13, *v14, *v15, *v17, *v18, *v19, *v20, *v21, *v23, *v25,
        *v28, *v32, *v33;
    uint64_t v4, v12, v16, v24, v26, v29, v30, v34;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    a1->f0x70_32 = a2->f0x70_32;
    a1->f0x7a_8 = a2->f0x7a_8;
    a1->f0x74_16 = a2->f0x74_16;
    a1->f0x7b_8 = a2->f0x7b_8;
    a1->f0x7c_8 = a2->f0x7c_8;
    a1->f0x7d_8 = a2->f0x7d_8;
    a1->f0x68_64 = a2->f0x68_64;
    v1 = (void *)a2 == a1;
    if (!v1) {
        v2 = a1->f0x1c_32;
        if (v2 != 0) {
            v3 = (void *)(a1->f0x20_64 + 16);
            v4 = (uint64_t)v2 << 6;
            do {
                *(uint32_u *)(v3 - 12) = 0;
                v5 = v3 - 8;
                v6 = *(ptr_u *)v5;
                if (((v6 == NULL) | (v3 == v6)) == 0) {
                    sub_144d9c130(v6);
                }
                *(uint32_u *)(v3 - 16) = 4;
                *(uint64_u *)v5 = 0;
                v3 = v3 + 64;
                v4 = v4 - 64;
            } while (v4 != 0);
        }
        a1->f0x1c_32 = 0;
        v7 = a2->f0x1c_32;
        if (v7 != 0) {
            v8 = (void *)a2->f0x20_64;
            v9 = (void *)a1->f0x20_64;
            local_58 = (uint64_t)a1;
            local_60 = (uint64_t)a2;
            if (__builtin_expect(!!(a1->f0x18_32 < v7), 1)) {
                v10 = (void *)a1 + 40;
                if (v10 != v9) {
                    sub_1401da390(v9);
                }
                a1->f0x20_64 = (uint64_t)v10;
                a1->f0x18_32 = 1;
                if (v7 != 1) {
                    v11 = (void *)sub_1401da3f0((uint64_t)v7 << 6);
                    a1->f0x20_64 = (uint64_t)v11;
                    if (__builtin_expect(!!(v11 != NULL), 1)) {
                        v10 = v11;
                        goto L_b13;
                    }
                    a1->f0x20_64 = (uint64_t)v10;
                }
            L_b13:
                a1->f0x18_32 = v7;
                v9 = v10;
            }
            local_68 = v7;
            v12 = (uint64_t)v7 << 6;
            v13 = v9 + 16;
            v14 = v8 + 4;
            v15 = v9 + 48;
            local_48 = (uint64_t)v13;
            local_50 = v12;
            v16 = 0;
            do {
                if ((uint64_t)v9 + v16 == 0) goto continue_b22;
                v17 = v13 + v16;
                v18 = v15 + v16;
                v19 = v18 - 40;
                *(ptr_u *)v19 = v17;
                v20 = v18 - 48;
                *(uint64_u *)v20 = 4;
                v21 = v14 + v16;
                v22 = *(uint32_u *)v21;
                if (v22 != 0) {
                    v23 = *(ptr_u *)(v21 + 4);
                    v24 = (uint64_t)v22 << 3;
                    if (v22 >= 5) {
                        v25 = (void *)sub_144d9c140(8, v24);
                        if (__builtin_expect(!!(v25 == NULL), 0)) {
                            v25 = v17;
                        }
                        *(ptr_u *)v19 = v25;
                        *(uint32_u *)v20 = v22;
                        v17 = v25;
                    }
                    memcpy(v17, v23, v24);
                    *(uint32_u *)(v18 - 44) = v22;
                }
                v26 = *(uint64_u *)(v21 + 44);
                *(uint64_u *)(v18 + 6) = *(uint64_u *)(v21 + 50);
                *(uint64_u *)v18 = v26;
            continue_b22:
                v16 = v16 + 64;
            } while (v12 != v16);
            a1->f0x1c_32 = v7;
        }
        if (!v1) {
            v27 = a1->f0x4_32;
            if (__builtin_expect(!!(v27 != 0), 0)) {
                v28 = (void *)a1->f0x8_64;
                v29 = (uint64_t)v27 << 2;
                for (;;) {
                    sub_144e3af50(v28);
                    v28 = v28 + 4;
                    v30 = v29 - 4;
                    if (v29 == 4) break;
                    v29 = v30;
                }
            }
            a1->f0x4_32 = 0;
            v31 = a2->f0x4_32;
            if (__builtin_expect(!!(v31 != 0), 0)) {
                v32 = (void *)a2->f0x8_64;
                sub_142200930(a1, v31);
                v33 = (void *)a1->f0x8_64;
                v34 = (uint64_t)v31 << 2;
                do {
                    if (v33 != NULL) {
                        *(uint32_u *)v33 = 0x80000000;
                        sub_144e9e0a0(v33, v32);
                    }
                    v32 = v32 + 4;
                    v33 = v33 + 4;
                    v34 = v34 - 4;
                } while (v34 != 0);
                a1->f0x4_32 = v31;
            }
        }
    }
    a1->f0x76_8 = a2->f0x76_8;
    a1->f0x77_8 = a2->f0x77_8;
    a1->f0x78_8 = a2->f0x78_8;
    a1->f0x7e_8 = a2->f0x7e_8;
    return;
}

void sub_141ab18a0(void *a1, uint64_t a2, void *a3, struct s_141ab18a0_3 *a4)
{
    uint32_t v1, v2, v9, v13, v15, v19, v24, v25, v28, v29, v30, v33, v34, v39, v41, v43, v51, v53, v55;
    bool v3, v10, v20, v26, v35, v40, v45, v49, v52, v57, v61;
    struct s_141ab15f0_1 *v4;
    uint64_t v5, v7, v8, v12, v16, v17, v18, v22, v23, v32, v36, v38, v50;
    struct s_141ab18a0_32 *v6;
    struct s_141ab18a0_36 *v11;
    struct s_141ab18a0_33 *v14;
    struct s_141ab18a0_35 *v21;
    struct s_141ab18a0_37 *v27;
    struct s_141ab15f0_1 *v31;
    struct s_141ab18a0_38 *v37;
    uint64_t v42, v44, v46, v47, v48, v54, v56, v58, v59, v60;
    uint8_t local_58[24];

    *(uint64_u *)&local_58[16] = a2;
    *(ptr_u *)&local_58[8] = a1;
    v1 = a4->f0x0_32;
    for (;;) {
        if (__builtin_expect(!!((v1 & 0x1ff0000) == 0), 1)) {
            v2 = atomic_cas32((uint64_t)a4, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(ptr_u *)&local_58[16];
            v5 = (uint64_t)a3 - (uint64_t)v4;
            if (a3 == v4) {
                sub_140323580(a4); return;
            }
            v6 = *(ptr_u *)&local_58[8];
            v7 = v5 >> 7;
            v8 = v6->f0x4_32;
            v9 = v6->f0x0_32;
            v10 = (uint32_t)(v5 >> 7) == 0;
            if (v10) {
                v11 = *(ptr_u *)&local_58[8];
                v12 = v8;
                v13 = v9;
            } else {
                v14 = *(ptr_u *)&local_58[8];
                for (;;) {
                    v15 = v8 + v7;
                    if (__builtin_expect(!!(v15 > v9), 1)) {
                        v16 = (uint64_t)v9 << 7;
                        v17 = *(uint64_u *)(*(uint64_u *)&local_58[8] + 8);
                        v18 = v9;
                        goto L_b28;
                    }
                    v19 = atomic_cas32((uint64_t)&v14->f0x4_32, (uint32_t)v8, v15);
                    v20 = (uint32_t)v8 == v19;
                    v12 = v20 ? (uint64_t)(uint32_t)v8 : (uint64_t)v19;
                    if ((uint32_t)v8 != v19) {
                        v8 = v12;
                    } else {
                        break;
                    }
                }
                v21 = (struct s_141ab18a0_35 *)((v12 << 7) + *(uint64_u *)(*(uint64_u *)&local_58[8] + 8));
                do {
                    if (v21 != NULL) {
                        v21->f0x8_64 = (uint64_t)v21 + 16;
                        v21->f0x0_64 = 2;
                        v21->f0x20_64 = (uint64_t)v21 + 40;
                        v21->f0x18_64 = 1;
                        v21->f0x68_64 = 0;
                        v21->f0x70_32 = 0x1ffff;
                        v21->f0x76_32 = 0x9000000;
                        sub_141ab15f0(v21, v4);
                    }
                    v4 = (void *)v4 + 128;
                    v21 = (void *)v21 + 128;
                } while (v4 != a3);
                v11 = *(ptr_u *)&local_58[8];
                v13 = v11->f0x0_32;
            }
            v16 = v12 << 7;
            v17 = v11->f0x8_64;
            v18 = v13;
        L_b28:
            v22 = v16 + v17;
            v23 = (v18 << 7) + v17;
            sub_140323580(a4);
            if (v22 != v23) {
                return;
            }
            v24 = a4->f0x0_32;
            for (;;) {
                if (__builtin_expect(!!((v24 & 0x10000ff) == 0), 1)) {
                    v25 = atomic_cas32((uint64_t)a4, v24, v24 | 0x1000000);
                    v26 = v24 == v25;
                    if (v24 != v25) {
                        v24 = v26 ? (uint64_t)v24 : (uint64_t)v25;
                        continue;
                    }
                    v27 = *(ptr_u *)&local_58[8];
                    v28 = v27->f0x0_32;
                    v29 = v27->f0x4_32 + (uint32_t)(v5 >> 7);
                    if (v28 >= v29) {
                        v30 = v28;
                    } else {
                        sub_14555a220(v27, v29);
                        v30 = v27->f0x0_32;
                    }
                    v31 = *(ptr_u *)&local_58[16];
                    if (v10) {
                        sub_140465670(a4); return;
                    }
                    v32 = v27->f0x4_32;
                    for (;;) {
                        v33 = v32 + v7;
                        if (v33 > v30) {
                            sub_140465670(a4); return;
                        }
                        v34 = atomic_cas32((uint64_t)&v27->f0x4_32, (uint32_t)v32, v33);
                        v35 = (uint32_t)v32 == v34;
                        v36 = v35 ? v32 : (uint64_t)v34;
                        if ((uint32_t)v32 != v34) {
                            v32 = v36;
                        } else {
                            break;
                        }
                    }
                    v37 = (struct s_141ab18a0_38 *)(((uint64_t)(uint32_t)v36 << 7) + v27->f0x8_64);
                    do {
                        if (v37 != NULL) {
                            v37->f0x8_64 = (uint64_t)v37 + 16;
                            v37->f0x0_64 = 2;
                            v37->f0x20_64 = (uint64_t)v37 + 40;
                            v37->f0x18_64 = 1;
                            v37->f0x68_64 = 0;
                            v37->f0x70_32 = 0x1ffff;
                            v37->f0x76_32 = 0x9000000;
                            sub_141ab15f0(v37, v31);
                        }
                        v31 = (void *)v31 + 128;
                        v37 = (void *)v37 + 128;
                    } while (v31 != a3);
                    sub_140465670(a4); return;
                }
                v38 = v24;
                v39 = atomic_cas32((uint64_t)a4, v24, v24 + 0x10000);
                v40 = v24 == v39;
                if (v24 != v39) {
                    v24 = v40 ? v38 : (uint64_t)v39;
                    continue;
                }
                v41 = ((uint32_t)a4->f0x10_64 >> 7) & 0xffffff;
                if (v41 != 0) {
                    v42 = a4->f0x10_64;
                    v43 = v41;
                    for (;;) {
                        if (__builtin_expect(!!(v42 < 4294967296), 0)) {
                            pause();
                            v42 = a4->f0x10_64;
                        } else {
                            v44 = atomic_cas64((uint64_t)&a4->f0x10_64, (uint64_t)v42, (uint64_t)(v42 + -4294967296));
                            v45 = v42 == v44;
                            v46 = v45 ? v42 : v44;
                            if (v42 == v46) goto L_b48;
                            v42 = v46;
                        }
                        if (v43 == 1) break;
                        v43 = v43 - 1;
                    }
                }
                v47 = a4->f0x10_64;
                do {
                    *(uint64_u *)local_58 = v47;
                    for (; v47 <= 4294967295; v47 = *(uint64_u *)local_58) {
                        if ((uint8_t)sub_140006180((void *)a4 + 16, 1, local_58) != 0) goto L_b48;
                    }
                    v48 = atomic_cas64((uint64_t)&a4->f0x10_64, (uint64_t)v47, (uint64_t)(v47 + -4294967296));
                    v49 = v47 == v48;
                    v47 = v49 ? v47 : v48;
                } while (*(uint64_u *)local_58 != (uint64_t)v47);
            L_b48:
                v24 = v38;
            }
        } else {
            v50 = v1;
            v51 = atomic_cas32((uint64_t)a4, v1, v1 + 256);
            v52 = v1 == v51;
            if (v1 != v51) {
                v1 = v52 ? v50 : (uint64_t)v51;
                continue;
            }
            v53 = ((uint32_t)a4->f0x8_64 >> 7) & 0xffffff;
            if (v53 != 0) {
                v54 = a4->f0x8_64;
                v55 = v53;
                for (;;) {
                    if (__builtin_expect(!!(v54 < 4294967296), 0)) {
                        pause();
                        v54 = a4->f0x8_64;
                    } else {
                        v56 = atomic_cas64((uint64_t)&a4->f0x8_64, (uint64_t)v54, (uint64_t)(v54 + -4294967296));
                        v57 = v54 == v56;
                        v58 = v57 ? v54 : v56;
                        if (v54 == v58) goto L_b17;
                        v54 = v58;
                    }
                    if (v55 == 1) break;
                    v55 = v55 - 1;
                }
            }
            v59 = a4->f0x8_64;
            do {
                *(uint64_u *)local_58 = v59;
                for (; v59 <= 4294967295; v59 = *(uint64_u *)local_58) {
                    if ((uint8_t)sub_140006180((void *)a4 + 8, 1, local_58) != 0) goto L_b17;
                }
                v60 = atomic_cas64((uint64_t)&a4->f0x8_64, (uint64_t)v59, (uint64_t)(v59 + -4294967296));
                v61 = v59 == v60;
                v59 = v61 ? v59 : v60;
            } while (*(uint64_u *)local_58 != (uint64_t)v59);
        L_b17:
            v1 = v50;
        }
    }
}
