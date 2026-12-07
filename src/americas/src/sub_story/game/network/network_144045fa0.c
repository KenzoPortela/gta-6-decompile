#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144045fa0.h"
#include "americas/src/sub_story/game/audio/audio_140065740.h"
#include "americas/src/sub_story/game/scene/scene_1400709b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f84c0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/audio/audio_140a057f0.h"
#include "americas/src/sub_story/game/scene/scene_140a7a9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdd0f0.h"
#include "americas/src/sub_story/game/audio/audio_1419ecd00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4a510.h"
#include "americas/src/sub_story/game/network/network_141d608b0.h"
#include "americas/src/sub_story/game/system/system_141d73560.h"
#include "americas/src/sub_story/game/system/system_143e0a690.h"
#include "americas/src/sub_story/game/weapons/weapons_143e0a770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143e20f10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"
#include "americas/src/sub_story/game/physics/physics_145a01b10.h"
#include "americas/src/sub_story/game/system/system_145b53ba0.h"
#include "americas/src/sub_story/game/scene/scene_145bdbef0.h"

void sub_144045fa0(void)
{
    sub_144045fb0(); return;
}

void sub_144045fb0(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    if (*(uint8_t *)&g_14abc3c5c == 1) {
        sub_1440460f0();
    }
    sub_144046270(&g_14abc3be0);
    v1 = *(uint64_u *)&g_14abc3c00;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = *(uint64_u *)&g_14abc3c08;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_14abc3be4 = 0;
    v3 = *(uint64_u *)&g_14abc3be8;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_14abc3be0 = 0;
    *(uint64_u *)&g_14abc3be8 = 0;
    sub_144046270(&g_14abc3bb0);
    v4 = *(uint64_u *)&g_14abc3bd0;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    v5 = *(uint64_u *)&g_14abc3bd8;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    *(uint32_u *)&g_14abc3bb4 = 0;
    v6 = *(uint64_u *)&g_14abc3bb8;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint32_u *)&g_14abc3bb0 = 0;
    *(uint64_u *)&g_14abc3bb8 = 0;
    sub_144046270(&g_14abc3b80);
    v7 = *(uint64_u *)&g_14abc3ba0;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    v8 = *(uint64_u *)&g_14abc3ba8;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    *(uint32_u *)&g_14abc3b84 = 0;
    v9 = *(uint64_u *)&g_14abc3b88;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    *(uint32_u *)&g_14abc3b80 = 0;
    *(uint64_u *)&g_14abc3b88 = 0;
    return;
}

void sub_1440460f0(void)
{
    struct s_144046300_0 *v1;
    struct s_1440460f0_33 *v2;
    struct s_144046300_0 *v3;
    struct s_1440460f0_34 *v4;
    struct s_144046300_0 *v5;
    struct s_1440460f0_35 *v6;

    sub_143e0a690();
    sub_144046270(&g_14abc3b80);
    v1 = *(ptr_u *)&g_14abc3c20;
    if (v1 != NULL) {
        sub_144046300(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
    }
    *(uint64_u *)&g_14abc3c20 = 0;
    v2 = *(ptr_u *)&g_14abc3c38;
    if (v2 != NULL) {
        CloseHandle(v2->f0x78_64);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 168);
    }
    *(uint64_u *)&g_14abc3c38 = 0;
    *(uint32_u *)&g_14abc3c50 = 3;
    sub_144046270(&g_14abc3bb0);
    v3 = *(ptr_u *)&g_14abc3c28;
    if (v3 != NULL) {
        sub_144046300(v3);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 16);
    }
    *(uint64_u *)&g_14abc3c28 = 0;
    v4 = *(ptr_u *)&g_14abc3c40;
    if (v4 != NULL) {
        CloseHandle(v4->f0x78_64);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 168);
    }
    *(uint64_u *)&g_14abc3c40 = 0;
    *(uint32_u *)&g_14abc3c54 = 3;
    sub_144046270(&g_14abc3be0);
    v5 = *(ptr_u *)&g_14abc3c30;
    if (v5 != NULL) {
        sub_144046300(v5);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 16);
    }
    *(uint64_u *)&g_14abc3c30 = 0;
    v6 = *(ptr_u *)&g_14abc3c48;
    if (v6 != NULL) {
        CloseHandle(v6->f0x78_64);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 168);
    }
    *(uint64_u *)&g_14abc3c48 = 0;
    *(uint32_u *)&g_14abc3c58 = 3;
    *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232) = 0;
    sub_143e1a780();
    *(uint8_t *)&g_14abc3c5c = 0;
    return;
}

void sub_144046270(struct s_144046270_0 *a1)
{
    uint64_t v1, v2, v3;
    uint64_t local_10;

    sub_144fc9930(&local_10, 0);
    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v2 = a1->f0x20_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x20_64 = 0;
    v3 = a1->f0x28_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x28_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x14_32 = 0;
    a1->f0x18_32 = 0;
    sub_144fd9d80(local_10);
    return;
}

void sub_144046300(struct s_144046300_0 *a1)
{
    void *v1, *v5, *v9, *v13, *v17, *v22;
    uint32_t v2, v3, v4, v6, v7, v8, v10, v11, v12, v14, v15, v16, v18, v19, v20, v23, v24, v25;
    uint64_t v21;

    a1->f0x3c78_64 = 6;
    a1->f0x3a60_64 = 6;
    v1 = (void *)a1->f0x39e0_64;
    v2 = a1->f0x39dc_32;
    if (v2 != 0) {
        v3 = v2;
        do {
            if (*(uint64_u *)v1 != 0) {
                v4 = v3 - 1;
                *(uint64_u *)v1 = 0;
                a1->f0x39dc_32 = v4;
                v3 = v4;
            }
            v1 = v1 + 24;
        } while (v3 != 0);
        v1 = (void *)a1->f0x39e0_64;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x39d8_32 = 0;
    a1->f0x39e0_64 = 0;
    v5 = (void *)a1->f0x39d0_64;
    v6 = a1->f0x39cc_32;
    if (v6 != 0) {
        v7 = v6;
        do {
            if (*(uint64_u *)v5 != 0) {
                v8 = v7 - 1;
                *(uint64_u *)v5 = 0;
                a1->f0x39cc_32 = v8;
                v7 = v8;
            }
            v5 = v5 + 40;
        } while (v7 != 0);
        v5 = (void *)a1->f0x39d0_64;
    }
    if (v5 != NULL) {
        sub_144d9c130(v5);
    }
    a1->f0x39c8_32 = 0;
    a1->f0x39d0_64 = 0;
    v9 = (void *)a1->f0x39c0_64;
    v10 = a1->f0x39bc_32;
    if (v10 != 0) {
        v11 = v10;
        do {
            if (*(uint64_u *)v9 != 0) {
                v12 = v11 - 1;
                *(uint64_u *)v9 = 0;
                a1->f0x39bc_32 = v12;
                v11 = v12;
            }
            v9 = v9 + 40;
        } while (v11 != 0);
        v9 = (void *)a1->f0x39c0_64;
    }
    if (v9 != NULL) {
        sub_144d9c130(v9);
    }
    a1->f0x39b8_32 = 0;
    a1->f0x39c0_64 = 0;
    v13 = (void *)a1->f0x39b0_64;
    v14 = a1->f0x39ac_32;
    if (v14 != 0) {
        v15 = v14;
        do {
            if (*(uint64_u *)v13 != 0) {
                v16 = v15 - 1;
                *(uint64_u *)v13 = 0;
                a1->f0x39ac_32 = v16;
                v15 = v16;
            }
            v13 = v13 + 40;
        } while (v15 != 0);
        v13 = (void *)a1->f0x39b0_64;
    }
    if (v13 != NULL) {
        sub_144d9c130(v13);
    }
    a1->f0x39a8_32 = 0;
    a1->f0x39b0_64 = 0;
    v17 = (void *)a1->f0x39a0_64;
    v18 = a1->f0x399c_32;
    if (v18 != 0) {
        v19 = v18;
        do {
            if (*(uint64_u *)v17 != 0) {
                v20 = v19 - 1;
                *(uint64_u *)v17 = 0;
                a1->f0x399c_32 = v20;
                v19 = v20;
            }
            v17 = v17 + 40;
        } while (v19 != 0);
        v17 = (void *)a1->f0x39a0_64;
    }
    if (v17 != NULL) {
        sub_144d9c130(v17);
    }
    a1->f0x3998_32 = 0;
    a1->f0x39a0_64 = 0;
    sub_1400f84c0((void *)a1 + 6464);
    a1->f0x1914_32 = 0;
    v21 = a1->f0x1918_64;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    a1->f0x1910_32 = 0;
    a1->f0x1918_64 = 0;
    v22 = (void *)a1->f0x1908_64;
    v23 = a1->f0x1904_32;
    if (v23 != 0) {
        v24 = v23;
        do {
            if (*(uint64_u *)v22 != 0) {
                v25 = v24 - 1;
                *(uint64_u *)v22 = 0;
                a1->f0x1904_32 = v25;
                v24 = v25;
            }
            v22 = v22 + 24;
        } while (v24 != 0);
        v22 = (void *)a1->f0x1908_64;
    }
    if (v22 != NULL) {
        sub_144d9c130(v22);
    }
    a1->f0x1900_32 = 0;
    a1->f0x1908_64 = 0;
    sub_143e21400((void *)a1 + 6104);
    sub_143e20f60((void *)a1 + 5512);
    sub_143e0a7b0((void *)a1 + 256);
    sub_143e214b0((void *)a1 + 64); return;
}

void sub_144046580(struct s_144046580_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v13, v27, v28, v29, v30, v32, v33, v34, v35, v39, v40;
    uint64_t v8, v9, v10, v11, v14, v15, v18, v31, v37, v38;
    v256_t v12, v16, v17, v21, v22, v23, v25, v26;
    uint128_t v19, v20, v24;
    bool v36;
    uint64_t local_70;

    sub_144fc9930(&local_70, 0);
    if (__builtin_expect(!!(a1->f0x4_32 < a2 && a1->f0x0_32 < a2), 0)) {
        sub_145791040(a1, a2);
    }
    a1->f0x4_32 = a2;
    memset(a1->f0x8_64, 0, (uint64_t)a2 << 3);
    v1 = a2 - 1;
    v2 = a1->f0x10_32;
    v3 = (v1 >> 1) | v1;
    v4 = (v3 >> 2) | v3;
    v5 = (v4 >> 4) | v4;
    v6 = (v5 >> 8) | v5;
    v7 = ((v6 >> 16) | v6) + 1;
    if (v2 >= v7) {
        if (v2 == 0) goto L_b8;
        v8 = a1->f0x20_64;
    } else {
        v9 = a1->f0x20_64;
        if (__builtin_expect(!!(v9 != 0), 0)) {
            sub_144d9c130(v9);
        }
        v10 = a1->f0x28_64;
        if (__builtin_expect(!!(v10 != 0), 0)) {
            sub_144d9c130(v10);
        }
        v11 = (uint64_t)v7 << 2;
        v8 = sub_144f97130(v11);
        a1->f0x20_64 = v8;
        a1->f0x28_64 = sub_144f97130(v11);
        a1->f0x10_32 = v7;
    }
    v12 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
    v13 = v2 > v7 ? v2 : v7;
    v14 = v13 + (v13 == 0);
    v15 = (v14 + 7) & 0xfffffffffffffff8;
    v16 = zext256_64(v14 - 1);
    v17 = xor256(v_shuffle64x4(v16, v16, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v18 = 0;
    v19 = u128(0x300000002, 0x100000000);
    v20 = u128(0x700000006, 0x500000004);
    do {
        v21 = v_shuffle64x4(zext256_64(v18), zext256_64(v18), 0, 0, 0, 0);
        v22 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v21, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v21, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17)));
        v23 = xor256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), v_eq32x8(v12, v12));
        v24 = ((uint128_t)v_truncsats32to16x4(extract128_256(v23, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v23));
        v25 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v24, v24, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v18,   v8,   v19,   trunc128_256(v25),   v20,   extract128_256(v25, 128));
        v18 = v18 + 8;
        v26 = v_add32x8(concat256_128(v20, v19), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        v19 = trunc128_256(v26);
        v20 = extract128_256(v26, 128);
    } while (v15 != v18);
L_b8:
    a1->f0x14_32 = 0;
    a1->f0x18_32 = 0;
    if (a2 == 0) {
        sub_144fd9d80(local_70);
        return;
    }
    v27 = 0;
    do {
        v28 = a1->f0x10_32;
        if (a1->f0x18_32 - a1->f0x14_32 >= v28) goto continue_b18;
        v29 = v28;
        do {
            v30 = v29 - 1;
            v31 = a1->f0x18_32;
            for (;;) {
                v32 = *(uint32_u *)(a1->f0x20_64 + ((uint64_t)((uint32_t)v31 & v30) << 2));
                if (v32 != (uint32_t)v31) {
                    v33 = a1->f0x18_32;
                    if (v32 < (uint32_t)v31) break;
                    v31 = v33;
                } else {
                    v34 = v31 + 1;
                    v35 = atomic_cas32((uint64_t)&a1->f0x18_32, (uint32_t)v31, v34);
                    v36 = (uint32_t)v31 == v35;
                    v31 = v36 ? v31 : (uint64_t)v35;
                    if (v36) {
                        v37 = (uint64_t)((uint32_t)v31 & v30) << 2;
                        *(uint32_u *)(a1->f0x28_64 + v37) = v27;
                        v38 = a1->f0x20_64 + v37;
                        (void)(atomic_xchg32(v38, v34));
                        goto continue_b18;
                    }
                }
            }
            v39 = a1->f0x10_32;
            v29 = v39;
        } while (v33 - a1->f0x14_32 < v29);
    continue_b18:
        v40 = v27 + 1;
        v27 = v40;
    } while (v27 != a2);
    sub_144fd9d80(local_70);
    return;
}

int32_t sub_1440467d0(struct s_1440467d0_0 *a1)
{
    uint32_t v1, v2, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21, v24, v25, v26;
    uint64_t v3, v4, v17, v23;
    bool v10, v22;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x18_32 - a1->f0x14_32) {
        return (uint64_t)v1;
    }
    v2 = a1->f0x10_32;
    if (v2 == 0) {
        v3 = v1;
    } else if (a1->f0x14_32 != a1->f0x18_32) {
        v4 = v2;
        for (;;) {
            v5 = v4 - 1;
            do {
                v6 = a1->f0x14_32;
                v7 = v6 + 1;
                v8 = *(uint32_u *)(a1->f0x20_64 + ((uint64_t)(v6 & v5) << 2));
                if (v8 != v7) continue;
                v9 = atomic_cas32((uint64_t)&a1->f0x14_32, v6, v7);
                v10 = v6 == v9;
                v11 = v10 ? (uint64_t)v6 : (uint64_t)v9;
                if (v10) {
                    *(uint32_u *)(a1->f0x20_64 + ((uint64_t)(v11 & v5) << 2)) = v6 + (uint32_t)v4;
                    break;
                }
            } while (v7 <= v8);
            if (a1->f0x14_32 == a1->f0x18_32) break;
            v4 = a1->f0x10_32;
        }
        v3 = a1->f0x4_32;
    } else {
        v3 = v1;
    }
    if ((uint32_t)v3 == 0) {
        return v3;
    }
    v12 = 0;
    do {
        v13 = a1->f0x18_32 - a1->f0x14_32;
        v14 = a1->f0x10_32;
        if (v13 >= v14) {
            v3 = v13;
            goto continue_b23;
        }
        v15 = v14;
        do {
            v16 = v15 - 1;
            v17 = a1->f0x18_32;
            for (;;) {
                v18 = *(uint32_u *)(a1->f0x20_64 + ((uint64_t)((uint32_t)v17 & v16) << 2));
                if (v18 != (uint32_t)v17) {
                    v19 = a1->f0x18_32;
                    if (v18 < (uint32_t)v17) break;
                    v17 = v19;
                } else {
                    v20 = v17 + 1;
                    v21 = atomic_cas32((uint64_t)&a1->f0x18_32, (uint32_t)v17, v20);
                    v22 = (uint32_t)v17 == v21;
                    v17 = v22 ? v17 : (uint64_t)v21;
                    if (v22) {
                        v3 = (uint32_t)v17 & v16;
                        v23 = v3 << 2;
                        *(uint32_u *)(a1->f0x28_64 + v23) = v12;
                        *(uint32_u *)(a1->f0x20_64 + v23) = v20;
                        goto continue_b23;
                    }
                }
            }
            v25 = a1->f0x10_32;
            v24 = v19 - a1->f0x14_32;
            v15 = v25;
        } while (v24 < v15);
        v3 = v24;
    continue_b23:
        v26 = v12 + 1;
        v12 = v26;
    } while (v12 < a1->f0x4_32);
    return v3;
}

void sub_1440468c0(struct s_1440468c0_0 *a1)
{
    void *v1;
    struct s_143e1a8f0_0 *v2;
    struct s_143e1fcb0_0 *v3;
    uint64_t v4, v5, v9, v10, v14, v15;
    struct s_1440468c0_32 *v6;
    struct s_143e1a8f0_0 *v7;
    struct s_143e1fcb0_0 *v8;
    struct s_1440468c0_33 *v11;
    struct s_143e1a8f0_0 *v12;
    struct s_143e1fcb0_0 *v13;
    struct s_1440468c0_34 *v16;
    uint64_t local_28;

    sub_145bdbef0(a1->f0x10_32, a1->f0x14_32, a1->f0x18_32);
    sub_145b53ba0(a1->f0x0_64, a1->f0x8_64, a1->f0x1c_32, a1->f0x20_32);
    v1 = (void *)a1 + 48;
    sub_144046580(&g_14abc3b80, a1->f0x24_32);
    v2 = (struct s_143e1a8f0_0 *)sub_144f97130(0x3e10);
    sub_145a01b10(v2);
    *(ptr_u *)&g_14abc3c20 = v2;
    sub_143e1a8f0(v2, 0x80000, 0, v1);
    v3 = *(ptr_u *)&g_14abc3c20;
    v4 = *(uint64_u *)&g_14abc3b88;
    v5 = (uint64_t)*(uint32_u *)&g_14abc3b84 << 3;
    local_28 = v5 + 2;
    sub_143e1fcb0(v3, v4, v5, &local_28, 1);
    v6 = (struct s_1440468c0_32 *)sub_144f97130(168);
    if (v6 != NULL) {
        v6->f0x70_32 = 0;
        v6->f0x78_64 = sub_1419ecd00();
        v6->f0x80_8 = 0;
        v6->f0x81_8 = 0;
        v6->f0x90_64 = 127;
        v6->f0x88_64 = 0xffffffff00000000;
        v6->f0x98_32 = 0;
        v6->f0xa4_32 = 1000;
    }
    *(ptr_u *)&g_14abc3c38 = v6;
    sub_144046580(&g_14abc3bb0, a1->f0x28_32);
    v7 = (struct s_143e1a8f0_0 *)sub_144f97130(0x3e10);
    sub_145a01b10(v7);
    *(ptr_u *)&g_14abc3c28 = v7;
    sub_143e1a8f0(v7, 0x80000, 1, (void *)a1 + 68);
    v8 = *(ptr_u *)&g_14abc3c28;
    v9 = *(uint64_u *)&g_14abc3bb8;
    v10 = (uint64_t)*(uint32_u *)&g_14abc3bb4 << 3;
    local_28 = v10 + 2;
    sub_143e1fcb0(v8, v9, v10, &local_28, 1);
    v11 = (struct s_1440468c0_33 *)sub_144f97130(168);
    if (v11 != NULL) {
        v11->f0x70_32 = 0;
        v11->f0x78_64 = sub_1419ecd00();
        v11->f0x80_8 = 0;
        v11->f0x81_8 = 0;
        v11->f0x90_64 = 127;
        v11->f0x88_64 = 0xffffffff00000000;
        v11->f0x98_32 = 0;
        v11->f0xa4_32 = 1000;
    }
    *(ptr_u *)&g_14abc3c40 = v11;
    sub_144046580(&g_14abc3be0, a1->f0x2c_32);
    v12 = (struct s_143e1a8f0_0 *)sub_144f97130(0x3e10);
    sub_145a01b10(v12);
    *(ptr_u *)&g_14abc3c30 = v12;
    sub_143e1a8f0(v12, 0x100000, 2, (void *)a1 + 88);
    v13 = *(ptr_u *)&g_14abc3c30;
    v14 = *(uint64_u *)&g_14abc3be8;
    v15 = (uint64_t)*(uint32_u *)&g_14abc3be4 << 3;
    local_28 = v15 + 2;
    sub_143e1fcb0(v13, v14, v15, &local_28, 1);
    v16 = (struct s_1440468c0_34 *)sub_144f97130(168);
    if (v16 != NULL) {
        v16->f0x70_32 = 0;
        v16->f0x78_64 = sub_1419ecd00();
        v16->f0x80_8 = 0;
        v16->f0x81_8 = 0;
        v16->f0x90_64 = 127;
        v16->f0x88_64 = 0xffffffff00000000;
        v16->f0x98_32 = 0;
        v16->f0xa4_32 = 1000;
    }
    *(ptr_u *)&g_14abc3c48 = v16;
    *(uint8_t *)&g_14abc3c5c = 1;
    return;
}

void sub_144046b90(uint64_t a1, uint64_t a2, uint64_t a3)
{
    struct s_144046b90_33 *v1;
    uint64_t local_8;

    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    local_8 = a3;
    sub_143e1fcb0(v1->f0x1470_64, a1, a2, &local_8, 1);
    return;
}

void sub_144046bd0(uint64_t a1, uint64_t a2, uint64_t a3)
{
    struct s_144046bd0_33 *v1;
    uint64_t local_8;

    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    local_8 = a3;
    sub_143e1fcb0(v1->f0x1470_64, a1, a2, &local_8, 3);
    return;
}

uint64_t sub_144046c10(void *a1)
{
    return ((fn_t)*(uint64_u *)(*(uint64_u *)*(uint64_u *)a1 + 16))(a1 + 8);
}

int32_t sub_144046c20(void)
{
    sub_140a057f0(1, 0);
    sub_140cdd0f0();
    return sub_141d608b0();
}

void sub_144046c40(void)
{
    struct s_144046c40_33 *v1;
    uint8_t local_18[8];

    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    sub_140644b10(local_18, 0);
    sub_1440467d0(&g_14abc3b80);
    sub_143e1abc0(v1->f0x1470_64);
    sub_140644920(local_18);
    sub_140644b10(local_18, 1);
    sub_1440467d0(&g_14abc3bb0);
    sub_143e1abc0(v1->f0x1470_64);
    sub_140644920(local_18);
    sub_140644b10(local_18, 2);
    sub_1440467d0(&g_14abc3be0);
    sub_143e1abc0(v1->f0x1470_64);
    sub_140644920(local_18);
    return;
}
