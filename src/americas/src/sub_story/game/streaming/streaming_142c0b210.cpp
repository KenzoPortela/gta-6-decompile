#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142c0b210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9130.h"
#include "americas/src/sub_story/game/network/network_1403db270.h"
#include "americas/src/sub_story/game/vfx/vfx_14066e510.h"
#include "americas/src/sub_story/game/script/script_140c96050.h"
#include "americas/src/sub_story/game/renderer/renderer_140e063e0.h"
#include "americas/src/sub_story/game/scene/scene_14159e9d0.h"
#include "americas/src/sub_story/game/task/ai_142239eb0.h"
#include "americas/src/sub_story/game/physics/physics_142bc2aa0.h"
#include "americas/src/sub_story/game/audio/audio_142c07d60.h"
#include "americas/src/sub_story/game/streaming/streaming_142c07d80.h"
#include "americas/src/sub_story/game/streaming/streaming_142c08080.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14551dd20.h"
#include "americas/src/sub_story/game/renderer/renderer_145d9fb60.h"

struct s_142c0b210_0 *sub_142c0b210(struct s_142c0b210_0 *a1)
{
    uint128_t v1, v2;
    uint64_t v3, v7, v10, v15, v18;
    void *v4, *v6, *v8, *v11, *v16, *v17;
    int32_t v5;
    struct s_142bc2b30_1 *v9;
    v256_t v12, v13, v14;

    a1->f0x18_32 = 0;
    *(uint128_t *)a1 = 0;
    v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    a1->f0x1c_64 = 0x40a00000;
    a1->f0x24_8 = 0;
    a1->f0x28_32 = 2;
    a1->f0x30_8 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 64) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 72) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 80) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 88) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 96) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 104) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 112) = 0;
    v2 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1), 0));
    v3 = v_truncsats32to16x4(v_ftosi_rtz32x4(v2));
    *(uint128_t *)(((char *)((void *)a1)) + 128) = v_shuffle32x4(v_fmul32x4(v2, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v3 << 64) | v3, 0, 1, -1, 4);
    a1->f0x90_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)a1)) + 148) = 0;
    a1->f0xa4_32 = 0x42c80000;
    a1->f0xa8_8 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 176) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 184) = 0;
    a1->f0xc0_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 208) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 220) = v256(0, 0, 0, 0);
    a1->f0xfc_32 = 0x7f7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 256) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 264) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 272) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 280) = 0;
    *(v256_u *)(((char *)((void *)a1)) + 288) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 308) = v256(0, 0, 0, 0);
    a1->f0x160_64 = 0;
    a1->f0x168_32 = 0;
    a1->f0x19c_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 368) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 378) = v256(0, 0, 0, 0);
    v4 = (void *)sub_144d9c140(16, 0x9680);
    v5 = a1->f0x4_32;
    v6 = (void *)a1->f0x8_64;
    if (v5 != 0) {
        v7 = (int64_t)v5 << 7;
        v8 = v4;
        v9 = ((struct s_140058f30_0 *)(((char *)(v6)) + 112));
        v10 = v7;
        do {
            if (v8 != NULL) {
                v11 = ((char *)(v8)) + 112;
                v12 = *(v256_u *)(((char *)((void *)v9)) - 112);
                v13 = *(v256_u *)(((char *)((void *)v9)) - 80);
                v14 = *(v256_u *)(((char *)((void *)v9)) - 48);
                *(v256_u *)(((char *)(v8)) + 80) = *(v256_u *)(((char *)((void *)v9)) - 32);
                *(v256_u *)(((char *)(v8)) + 64) = v14;
                *(v256_u *)(((char *)(v8)) + 32) = v13;
                *(v256_u *)v8 = v12;
                *(uint128_u *)v11 = 0;
                sub_142bc2b30(((struct s_140253d00_0 *)(v11)), v9);
            }
            v8 = ((char *)(v8)) + 128;
            v9 = ((struct s_140058f30_0 *)(((char *)((void *)v9)) + 128));
            v10 = v10 - 128;
        } while (v10 != 0);
        v15 = 0;
        do {
            v16 = ((char *)(v6)) + v15;
            *(uint32_u *)(((char *)(v16)) + 116) = 0;
            v17 = ((char *)(v16)) + 120;
            v18 = *(uint64_u *)v17;
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
            *(uint32_u *)(((char *)(v16)) + 112) = 0;
            *(uint64_u *)v17 = 0;
            v15 = v15 + 128;
        } while (v7 != v15);
        v6 = (void *)a1->f0x8_64;
    }
    if (v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    a1->f0x8_64 = (uint64_t)v4;
    a1->f0x0_32 = 301;
    sub_142c0b470(a1, 301);
    return a1;
}

void sub_142c0b470(struct s_142c0b470_0 *a1, int32_t a2)
{
    int32_t v1, v8, v11;
    void *v2, *v5, *v6, *v10, *v12, *v14, *v17, *v22, *v23, *v27;
    uint64_t v3, v4, v7, v9, v13, v16, v21, v24, v25, v26, v28;
    struct s_142bc2b30_1 *v15;
    v256_t v18, v19, v20;
    uint32_t local_5c;

    v1 = a1->f0x4_32;
    if (v1 >= a2) {
        if (v1 <= a2) {
            a1->f0x4_32 = a2;
            return;
        }
        v2 = (void *)a1->f0x8_64;
        v3 = (int64_t)v1 << 7;
        v4 = (int64_t)a2 << 7;
        do {
            v5 = ((char *)(v2)) + v4;
            *(uint32_u *)(((char *)(v5)) + 116) = 0;
            v6 = ((char *)(v5)) + 120;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(((char *)(v5)) + 112) = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 128;
        } while (v3 != v4);
    } else {
        if ((int32_t)a1->f0x0_32 >= a2) {
            v8 = v1;
            v10 = (void *)a1->f0x8_64;
            v9 = a2;
        } else {
            v9 = a2;
            v10 = (void *)sub_144d9c140(16, v9 << 7);
            v11 = a1->f0x4_32;
            if (v11 != 0) {
                v12 = (void *)a1->f0x8_64;
                local_5c = a2;
                v13 = (int64_t)v11 << 7;
                v14 = v10;
                v15 = ((struct s_140058f30_0 *)(((char *)(v12)) + 112));
                v16 = v13;
                do {
                    if (v14 != NULL) {
                        v17 = ((char *)(v14)) + 112;
                        v18 = *(v256_u *)(((char *)((void *)v15)) - 112);
                        v19 = *(v256_u *)(((char *)((void *)v15)) - 80);
                        v20 = *(v256_u *)(((char *)((void *)v15)) - 48);
                        *(v256_u *)(((char *)(v14)) + 80) = *(v256_u *)(((char *)((void *)v15)) - 32);
                        *(v256_u *)(((char *)(v14)) + 64) = v20;
                        *(v256_u *)(((char *)(v14)) + 32) = v19;
                        *(v256_u *)v14 = v18;
                        *(uint128_u *)v17 = 0;
                        sub_142bc2b30(((struct s_140253d00_0 *)(v17)), v15);
                    }
                    v14 = ((char *)(v14)) + 128;
                    v15 = ((struct s_140058f30_0 *)(((char *)((void *)v15)) + 128));
                    v16 = v16 - 128;
                } while (v16 != 0);
                v21 = 0;
                do {
                    v22 = ((char *)(v12)) + v21;
                    *(uint32_u *)(((char *)(v22)) + 116) = 0;
                    v23 = ((char *)(v22)) + 120;
                    v24 = *(uint64_u *)v23;
                    if (v24 != 0) {
                        sub_144d9c130(v24);
                    }
                    *(uint32_u *)(((char *)(v22)) + 112) = 0;
                    *(uint64_u *)v23 = 0;
                    v21 = v21 + 128;
                } while (v13 != v21);
            }
            v25 = a1->f0x8_64;
            if (v25 != 0) {
                sub_144d9c130(v25);
            }
            a1->f0x8_64 = (uint64_t)v10;
            a1->f0x0_32 = a2;
            v8 = a1->f0x4_32;
        }
        if (v8 == a2) {
            a1->f0x4_32 = a2;
            return;
        }
        v26 = (int64_t)v8 << 7;
        v27 = ((char *)(v10)) + v26;
        v28 = (v9 << 7) - v26;
        do {
            if (v27 != NULL) {
                *(uint64_u *)v27 = 0;
                *(uint64_u *)(((char *)(v27)) + 16) = 0x3f800000;
                *(uint64_u *)(((char *)(v27)) + 24) = 0;
                *(uint64_u *)(((char *)(v27)) + 32) = 0x3f80000000000000;
                *(uint64_u *)(((char *)(v27)) + 40) = 0;
                *(uint64_u *)(((char *)(v27)) + 48) = 0;
                *(uint64_u *)(((char *)(v27)) + 56) = 0x3f800000;
                *(v256_u *)(((char *)(v27)) + 64) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(v27)) + 96) = v256(0, 0, 0, 0);
            }
            v27 = ((char *)(v27)) + 128;
            v28 = v28 - 128;
        } while (v28 != 0);
    }
    a1->f0x4_32 = a2;
    return;
}

int32_t sub_142c0b660(struct s_142c0b660_0 *a1)
{
    a1->f0x10_64 = 0xffffffff00000000;
    a1->f0x18_32 = 0;
    a1->f0x24_8 = 0;
    a1->f0x20_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 368) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 384) = v256(0, 0, 0, 0);
    return 0;
}

void sub_142c0b6a0(struct s_142c0b6a0_0 *a1, float a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_142c0b6a0_32 *v1;
    void *v2, *v6, *v7, *v11, *v13, *v17, *v22, *v23, *v32, *v34;
    uint32_t v3, v9, v12;
    uint64_t v4, v5, v8, v14, v16, v21, v24, v28, v29, v33, v35, v36;
    uint32_t v10, v31;
    struct s_142bc2b30_1 *v15;
    v256_t v18, v19, v20, v25, v26, v27;
    struct s_142c08080_3 *v30;
    uint64_t local_110;
    uint8_t local_108[128];

    v1 = (struct s_142c0b6a0_32 *)a6;
    sub_142c0b660(a1);
    a1->f0x20_32 = as_u32(a2);
    if (__builtin_expect(!!(as_f32((uint32_t)a3) > a1->f0x1c_f32), 1)) {
        v2 = (void *)a1->f0x8_64;
        v3 = a1->f0x4_32;
        if (v3 != 0) {
            v4 = (int64_t)v3 << 7;
            v5 = 0;
            do {
                v6 = ((char *)(v2)) + v5;
                *(uint32_u *)(((char *)(v6)) + 116) = 0;
                v7 = ((char *)(v6)) + 120;
                v8 = *(uint64_u *)v7;
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
                *(uint32_u *)(((char *)(v6)) + 112) = 0;
                *(uint64_u *)v7 = 0;
                v5 = v5 + 128;
            } while (v4 != v5);
            v2 = (void *)a1->f0x8_64;
        }
        a1->f0x4_32 = 0;
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
        v9 = f32_to_i32_trunc(f32_round_ceil(as_f32((uint32_t)a4) * as_f32((uint32_t)a3)));
        v10 = v9 + 1;
        if (v9 >= 0) {
            v11 = (void *)sub_144d9c140(16, (uint64_t)v10 << 7);
            v12 = a1->f0x4_32;
            v13 = (void *)a1->f0x8_64;
            if (v12 != 0) {
                local_110 = (uint64_t)v11;
                v14 = (int64_t)v12 << 7;
                v15 = ((struct s_140058f30_0 *)(((char *)(v13)) + 112));
                v16 = v14;
                do {
                    if (v11 != NULL) {
                        v17 = ((char *)(v11)) + 112;
                        v18 = *(v256_u *)(((char *)((void *)v15)) - 112);
                        v19 = *(v256_u *)(((char *)((void *)v15)) - 80);
                        v20 = *(v256_u *)(((char *)((void *)v15)) - 48);
                        *(v256_u *)(((char *)(v11)) + 80) = *(v256_u *)(((char *)((void *)v15)) - 32);
                        *(v256_u *)(((char *)(v11)) + 64) = v20;
                        *(v256_u *)(((char *)(v11)) + 32) = v19;
                        *(v256_u *)v11 = v18;
                        *(uint128_u *)v17 = 0;
                        sub_142bc2b30(((struct s_140253d00_0 *)(v17)), v15);
                    }
                    v11 = ((char *)(v11)) + 128;
                    v15 = ((struct s_140058f30_0 *)(((char *)((void *)v15)) + 128));
                    v16 = v16 - 128;
                } while (v16 != 0);
                v21 = 0;
                do {
                    v22 = ((char *)(v13)) + v21;
                    *(uint32_u *)(((char *)(v22)) + 116) = 0;
                    v23 = ((char *)(v22)) + 120;
                    v24 = *(uint64_u *)v23;
                    if (v24 != 0) {
                        sub_144d9c130(v24);
                    }
                    *(uint32_u *)(((char *)(v22)) + 112) = 0;
                    *(uint64_u *)v23 = 0;
                    v21 = v21 + 128;
                } while (v14 != v21);
                v13 = (void *)a1->f0x8_64;
                v11 = (void *)local_110;
            }
            if (v13 != NULL) {
                sub_144d9c130(((uint64_t)(v13)));
            }
            a1->f0x8_64 = (uint64_t)v11;
            a1->f0x0_32 = v10;
        }
        sub_142c0b470(a1, v10);
        a1->f0x1c_32 = a3;
    }
    v25 = *(v256_u *)(((char *)((void *)v1)) + 32);
    v26 = *(v256_u *)(((char *)((void *)v1)) + 64);
    v27 = *(v256_u *)(((char *)((void *)v1)) + 80);
    v28 = a8;
    v29 = a7;
    v30 = (struct s_142c08080_3 *)a5;
    *(v256_u *)local_108 = *(v256_u *)v1;
    *(v256_u *)&local_108[80] = v27;
    *(v256_u *)&local_108[64] = v26;
    *(v256_u *)&local_108[32] = v25;
    *(uint128_t *)&local_108[112] = 0;
    v31 = v1->f0x74_32;
    if (v31 != 0) {
        v32 = (void *)v1->f0x78_64;
        v33 = ((uint64_t)v31 << 4) + ((uint64_t)v31 << 6);
        v34 = (void *)sub_144d9c140(16, v33);
        *(ptr_u *)&local_108[120] = v34;
        if (v34 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)&local_108[112] = v31;
        memcpy(v34, v32, v33);
        *(uint32_u *)&local_108[116] = v31;
    }
    *(float_u *)&local_108[4] = a2;
    sub_142c07d80(a1, ((struct s_1401b6250_0 *)(local_108)), 0);
    sub_142c08080(a1, a3, a4, v30, 0, v29, v28);
    *(uint32_u *)&local_108[116] = 0;
    v35 = *(uint64_u *)&local_108[120];
    if (v35 != 0) {
        sub_144d9c130(v35);
    }
    v1->f0x74_32 = 0;
    v36 = v1->f0x78_64;
    if (v36 != 0) {
        sub_144d9c130(v36);
    }
    v1->f0x70_32 = 0;
    v1->f0x78_64 = 0;
    return;
}

void sub_142c0b9f0(struct s_142c0b9f0_0 *a1, uint128_t a2, uint128_t a3, struct s_142c08080_3 *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1;
    uint32_t v2;
    uint128_t local_10;

    v1 = ((uint128_t)a6 << 64) | a5;
    v2 = a1->f0x18_32 - 1;
    a1->f0x14_32 = v2;
    local_10 = v1;
    sub_142c08080(a1, a2, a3, a4, v2, __unset(stack_30), __unset(stack_38));
    return;
}

void sub_142c0ba20(struct s_142c0ba20_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    int32_t v1;
    uint64_t v2, v3, v9, v10, v14, v16, v17;
    void *v4, *v13, *v15;
    uint32_t v5, v12;
    v256_t v6, v7, v8;
    struct s_142c08080_3 *v11;
    uint8_t local_178[128];
    uint8_t local_f8[128];

    *(uint64_u *)local_f8 = 0;
    *(uint64_u *)&local_f8[16] = 0x3f800000;
    *(uint64_u *)&local_f8[24] = 0;
    *(uint64_u *)&local_f8[40] = 0;
    *(uint64_u *)&local_f8[32] = 0x3f80000000000000;
    *(uint64_u *)&local_f8[48] = 0;
    *(uint64_u *)&local_f8[56] = 0x3f800000;
    *(v256_u *)&local_f8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[96] = v256(0, 0, 0, 0);
    sub_142c0bc60(((uint64_t)(a1)), a2, ((struct s_142c0bc60_2 *)(local_f8)), 0);
    v1 = a1->f0x18_32;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = a1->f0x10_32;
        v4 = (void *)a1->f0x8_64;
        v2 = 0;
        for (;;) {
            if (*(float_u *)(((char *)(v4)) + ((int64_t)(int32_t)sub_142c07d60((uint32_t)v1, (uint32_t)(v3 + v2)) << 7) + 4) >= as_f32((uint32_t)a2)) break;
            v5 = (uint32_t)v2 + 1;
            if ((uint32_t)v1 == v5) {
                v2 = 0;
                break;
            }
            v2 = v5;
        }
    }
    v6 = *(v256_u *)&local_f8[32];
    v7 = *(v256_u *)&local_f8[80];
    v8 = *(v256_u *)&local_f8[64];
    v9 = a7;
    v10 = a6;
    v11 = (struct s_142c08080_3 *)a5;
    v12 = *(uint32_u *)&local_f8[116];
    *(v256_u *)local_178 = *(v256_u *)local_f8;
    *(v256_u *)&local_178[80] = v7;
    *(v256_u *)&local_178[64] = v8;
    *(v256_u *)&local_178[32] = v6;
    *(uint128_t *)&local_178[112] = 0;
    if (v12 != 0) {
        v13 = *(ptr_u *)&local_f8[120];
        v14 = ((uint64_t)v12 << 4) + ((uint64_t)v12 << 6);
        v15 = (void *)sub_144d9c140(16, v14);
        *(ptr_u *)&local_178[120] = v15;
        if (v15 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)&local_178[112] = v12;
        memcpy(v15, v13, v14);
        *(uint32_u *)&local_178[116] = v12;
    }
    *(uint32_u *)&local_178[4] = a2;
    sub_142c07d80(a1, ((struct s_1401b6250_0 *)(local_178)), (uint32_t)v2);
    a1->f0x24_8 = 0;
    a1->f0x14_32 = v2;
    sub_142c08080(a1, a3, a4, v11, (uint32_t)v2, v10, v9);
    *(uint32_u *)&local_178[116] = 0;
    v16 = *(uint64_u *)&local_178[120];
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    *(uint32_u *)&local_f8[116] = 0;
    v17 = *(uint64_u *)&local_f8[120];
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    return;
}

int32_t sub_142c0bc60(uint64_t a1, uint128_t a2, struct s_142c0bc60_2 *a3, uint32_t a4)
{
    int32_t v1, v15, v17;
    uint32_t v2, v10, v37, v39, v44, v45;
    uint64_t v3, v5, v6, v7, v8, v9, v16, v18, v38, v47, v48, v49;
    void *v4, *v19, *v21, *v46;
    struct s_142c0bc60_32 *v11;
    v256_t v12, v13, v14, v25, v26, v27, v28, v40, v41, v42, v43;
    float v20, v22, v23, v24;
    uint128_t v29, v30, v31, v32, v33, v34, v35, v36;

    v1 = *(uint32_u *)(a1 + 24);
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint32_u *)(a1 + 16);
    v3 = sub_142c07d60((uint32_t)v1, v2);
    v4 = *(ptr_u *)(a1 + 8);
    v5 = (int64_t)(int32_t)v3 << 7;
    if (!(*(float_u *)(((char *)(v4)) + v5 + 4) > as_f32((uint32_t)a2))) {
        if (v1 < 1) {
            if (!(as_f32((uint32_t)a2) >= 0.0f)) {
                return 0;
            }
            v6 = (int32_t)sub_142c07d60((uint32_t)v1, (uint32_t)((uint32_t)v1 + (uint64_t)v2 - 1));
            v5 = v6 << 7;
        } else {
            v7 = (int32_t)sub_142c07d60((uint32_t)v1, (uint32_t)((uint32_t)v1 + (uint64_t)v2 - 1));
            if (as_f32((uint32_t)a2) >= *(float_u *)(((char *)(v4)) + (v7 << 7) + 4)) {
                v5 = v7 << 7;
            } else {
                if (a4 != 2) {
                    if (a4 == 1) {
                        v8 = 0;
                        for (;;) {
                            v9 = v2 + v8;
                            if (*(float_u *)(((char *)(v4)) + ((int64_t)(int32_t)sub_142c07d60((uint32_t)v1, (uint32_t)v9) << 7) + 4) > as_f32((uint32_t)a2)) break;
                            v10 = (uint32_t)v8 + 1;
                            if ((uint32_t)v1 == v10) {
                                return 0;
                            }
                            v8 = v10;
                        }
                        v11 = ((struct s_1401b6250_0 *)(((char *)(v4)) + ((int64_t)(int32_t)sub_142c07d60((uint32_t)v1, (uint32_t)(v9 - 1)) << 7)));
                        v12 = *(v256_u *)v11;
                        v13 = *(v256_u *)(((char *)((void *)v11)) + 32);
                        v14 = *(v256_u *)(((char *)((void *)v11)) + 80);
                        *(v256_u *)(((char *)((void *)a3)) + 64) = *(v256_u *)(((char *)((void *)v11)) + 64);
                        *(v256_u *)a3 = v12;
                        *(v256_u *)(((char *)((void *)a3)) + 32) = v13;
                        *(v256_u *)(((char *)((void *)a3)) + 80) = v14;
                        a1 = 0;
                        goto L_b16;
                    }
                    v15 = v1 - 1;
                    v16 = v2 + a4;
                    v17 = a4;
                    do {
                        v18 = (int32_t)sub_142c07d60((uint32_t)v1, (uint32_t)v16);
                        if (v17 < v15) {
                            a1 = v18 << 7;
                            v19 = ((char *)(v4)) + a1;
                            v20 = *(float_u *)(((char *)(v19)) + 4);
                            if (as_f32((uint32_t)a2) > v20) {
                                v21 = ((char *)(v4)) + ((int64_t)(int32_t)sub_142c07d60((uint32_t)v1, (uint32_t)(v16 + 1)) << 7);
                                v22 = *(float_u *)(((char *)(v21)) + 4);
                                if (v22 > as_f32((uint32_t)a2)) {
                                    v23 = (as_f32((uint32_t)a2) - v20) / (v22 - v20);
                                    sub_142c0bf80(a3, ~insert128(a2, (uint32_t)-(int32_t)(v23 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v23)), 0, 32), ((struct s_142c0bf80_2 *)(v19)), ((struct s_142c0bf80_2 *)(v21)));
                                    return ((uint64_t)v19 & 0xffffffffffffff00) | 1;
                                }
                            }
                        }
                        v11 = ((struct s_1401b6250_0 *)(((char *)(v4)) + (v18 << 7)));
                        v24 = *(float_u *)(((char *)((void *)v11)) + 4);
                        if (__builtin_expect(!!(!f32_lessgreater(v24, as_f32((uint32_t)a2)) && !f32_unordered(v24, as_f32((uint32_t)a2))), 1)) {
                            v25 = *(v256_u *)v11;
                            v26 = *(v256_u *)(((char *)((void *)v11)) + 32);
                            v27 = *(v256_u *)(((char *)((void *)v11)) + 64);
                            v28 = *(v256_u *)(((char *)((void *)v11)) + 80);
                            v29 = trunc128_256(v28);
                            v30 = extract128_256(v28, 128);
                            v31 = trunc128_256(v27);
                            v32 = extract128_256(v27, 128);
                            v33 = trunc128_256(v26);
                            v34 = extract128_256(v26, 128);
                            v35 = trunc128_256(v25);
                            v36 = extract128_256(v25, 128);
                            goto L_b15;
                        }
                        v37 = v17 + 1;
                        v16 = (uint32_t)v16 + 1;
                        v17 = v37;
                        a1 = 0;
                    } while (v1 != v17);
                    return 0;
                }
                v38 = 0;
                for (;;) {
                    v5 = (int64_t)(int32_t)sub_142c07d60((uint32_t)v1, (uint32_t)(v2 + v38)) << 7;
                    if (*(float_u *)(((char *)(v4)) + v5 + 4) > as_f32((uint32_t)a2)) {
                        a1 = 0;
                        break;
                    }
                    v39 = (uint32_t)v38 + 1;
                    if ((uint32_t)v1 == v39) {
                        return 0;
                    }
                    v38 = v39;
                }
            }
        }
    }
    v11 = ((struct s_1401b6250_0 *)(((char *)(v4)) + v5));
    v40 = *(v256_u *)v11;
    v41 = *(v256_u *)(((char *)((void *)v11)) + 32);
    v42 = *(v256_u *)(((char *)((void *)v11)) + 64);
    v43 = *(v256_u *)(((char *)((void *)v11)) + 80);
    v29 = trunc128_256(v43);
    v30 = extract128_256(v43, 128);
    v31 = trunc128_256(v42);
    v32 = extract128_256(v42, 128);
    v33 = trunc128_256(v41);
    v34 = extract128_256(v41, 128);
    v35 = trunc128_256(v40);
    v36 = extract128_256(v40, 128);
L_b15:
    *(v256_u *)(((char *)((void *)a3)) + 80) = concat256_128(v30, v29);
    *(v256_u *)(((char *)((void *)a3)) + 64) = concat256_128(v32, v31);
    *(v256_u *)(((char *)((void *)a3)) + 32) = concat256_128(v34, v33);
    *(v256_u *)a3 = concat256_128(v36, v35);
L_b16:
    v44 = (a1 & 0xffffffffffffff00) | 1;
    if ((void *)v11 == a3) {
        return v44;
    }
    a3->f0x74_32 = 0;
    v45 = v11->f0x74_32;
    if (v45 == 0) {
        return v44;
    }
    v47 = ((uint64_t)v45 << 4) + ((uint64_t)v45 << 6);
    v46 = (void *)v11->f0x78_64;
    if (a3->f0x70_32 < v45) {
        v48 = a3->f0x78_64;
        if (v48 != 0) {
            sub_144d9c130(v48);
        }
        a3->f0x78_64 = 0;
        a3->f0x70_32 = 0;
        v49 = sub_144d9c140(16, v47);
        a3->f0x78_64 = v49;
        if (v49 == 0) {
            __trap("bp");
        }
        a3->f0x70_32 = v45;
    }
    memcpy(((void *)(a3->f0x78_64)), v46, v47);
    a3->f0x74_32 = v45;
    return v44;
}

void sub_142c0bf80(struct s_142c0bf80_0 *a1, float a2, struct s_142c0bf80_2 *a3, struct s_142c0bf80_3 *a4)
{
    uint32_t v1, v95, v98;
    float v2, v3, v4;
    void *v5, *v6, *v7, *v8, *v9, *v11, *v12, *v94, *v97;
    v256_t v10;
    uint128_t v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87,
        v88, v89, v90, v91, v92, v93;
    uint64_t v96, v99, v100, v101;
    uint128_t local_d8;
    uint128_t local_c8;

    if (!(a2 > 0.0f)) {
        v1 = a3->f0x4_32;
    } else {
        v2 = a3->f0x4_f32;
        v3 = a4->f0x4_f32;
        v4 = f32_fma(a2, v3 - v2, v2);
        if (!(v3 > v2)) {
            v1 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 < v3), (uint128_t)as_u32(v3), (uint128_t)as_u32(f32_min_x86(v2, v4)));
        } else {
            v1 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 < v2), (uint128_t)as_u32(v2), (uint128_t)as_u32(f32_min_x86(v3, v4)));
        }
    }
    a1->f0x4_32 = v1;
    v5 = ((char *)((void *)a3)) + 80;
    v6 = ((char *)((void *)a1)) + 80;
    *(uint128_t *)v6 = *(uint128_t *)v5;
    v7 = ((char *)((void *)a3)) + 96;
    v8 = ((char *)((void *)a1)) + 96;
    *(uint128_t *)v8 = *(uint128_t *)v7;
    v9 = ((char *)((void *)a3)) + 48;
    v10 = *(v256_u *)v9;
    v11 = ((char *)((void *)a1)) + 16;
    *(v256_u *)v11 = *(v256_u *)&a3->f0x10_32;
    v12 = ((char *)((void *)a1)) + 48;
    *(v256_u *)v12 = v10;
    v13 = (uint128_t)as_u32(a2);
    v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    v15 = *(uint128_t *)v5;
    *(uint128_t *)v6 = v_fmuladd32x4(v14, v_fsub32x4(*(uint128_t *)(((char *)((void *)a4)) + 80), v15), v15);
    v16 = *(uint128_t *)v7;
    *(uint128_t *)v8 = v_fmuladd32x4(v14, v_fsub32x4(*(uint128_t *)(((char *)((void *)a4)) + 96), v16), v16);
    v17 = *(uint128_t *)(((char *)((void *)a3)) + 64);
    v18 = *(uint128_t *)(((char *)((void *)a4)) + 64);
    v19 = v_sub16x8(v18, v17);
    local_c8 = v19;
    v20 = v_shuffle32x4(v_fsub32x4(v18, v17), v19, 0, 1, 2, 7);
    local_d8 = v17;
    v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v22 = v_shuffle32x4(v_fmuladd32x4(v14, v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v20), v17), v17, 0, 1, 2, 7);
    v23 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v24 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v23, v23), v22));
    v25 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v24));
    *(uint128_t *)(((char *)((void *)a1)) + 64) = v_shuffle32x4(v_shuffle32x4(v22, v_fmuladd32x4(v_fneg32x4(v24), u128(0x4200000042000000, 0x4200000042000000), v22), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v22), 0, 1, 2, 7);
    v26 = *(uint128_t *)&a3->f0x10_32;
    v27 = *(uint128_t *)(((char *)((void *)a3)) + 32);
    v28 = *(uint128_t *)v9;
    v29 = a3->f0x38_32;
    v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
    v31 = a4->f0x38_32;
    v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
    v33 = v_shuffle32x4(v28, v_shuffle32x4(v26, v27, 0, 5, 2, 3), 4, 5, 2, 3);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 6), v_shuffle32x4(v33, v33, 1, 2, 4, 5));
    v35 = v_fadd32x4(v34, v_shuffle32x4(v33, v33, 0, 1, 6, 4));
    v36 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v33, v34), v35, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v37 = rsqrtps(v36);
    v38 = v_shuffle32x4(v_shuffle32x4(v27, v28, 4, 5, 2, 3), v26, 2, 0, 5, 4);
    v39 = v_shuffle32x4(v_shuffle32x4(v26, v27, 4, 5, 2, 3), v28, 0, 5, 2, 3);
    v40 = v_shuffle32x4(v39, v39, 1, 2, 4, 4);
    v41 = v_fadd32x4(v38, v40);
    v42 = v_fsub32x4(v38, v40);
    v43 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v36, v_fmul32x4(v37, v37)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v44 = v_shuffle32x4(v41, v42, 4, 1, 2, 3);
    v45 = v_shuffle32x4(v41, v42, 0, 5, 2, 3);
    v46 = (uint32_t)v43;
    v47 = a3->f0x10_32;
    v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
    v49 = a3->f0x24_32;
    v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
    v51 = *(uint128_t *)(((char *)((void *)a4)) + 48);
    v52 = *(uint128_t *)(((char *)((void *)a4)) + 32);
    v53 = (uint32_t)v_fcmp_olt32x4(0, v35);
    v54 = v_select32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v43, v43, 3, 3, 7, 7), v_shuffle32x4(v42, v36, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v50, v30) & v_fcmp_olt32x4(v48, v30), v_fmul32x4(v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v41, v42, 1, 0, 6, 6), v36, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v48, v50), v_fmul32x4(v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v45, v45, 1, 2), v36, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v44, v44, 0, 2, 5, 4), v36, 4, 1, 2, 3)))));
    v55 = *(uint128_t *)&a4->f0x10_32;
    v56 = v_shuffle32x4(v51, v_shuffle32x4(v55, v52, 0, 5, 2, 3), 4, 5, 2, 3);
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 2, 0, 5, 6), v_shuffle32x4(v56, v56, 1, 2, 4, 5));
    v58 = v_fadd32x4(v57, v_shuffle32x4(v56, v56, 0, 1, 6, 4));
    v59 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v56, v57), v58, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v60 = (uint32_t)v_fcmp_olt32x4(0, v58);
    v61 = rsqrtps(v59);
    v62 = v_shuffle32x4(v_shuffle32x4(v52, v51, 4, 5, 2, 3), v55, 2, 0, 5, 4);
    v63 = v_shuffle32x4(v_shuffle32x4(v55, v52, 4, 5, 2, 3), v51, 0, 5, 2, 3);
    v64 = v_shuffle32x4(v63, v63, 1, 2, 4, 4);
    v65 = v_fadd32x4(v62, v64);
    v66 = v_fsub32x4(v62, v64);
    v67 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v68 = v_shuffle32x4(v65, v66, 4, 1, 2, 3);
    v69 = v_shuffle32x4(v65, v66, 0, 5, 2, 3);
    v70 = (uint32_t)v67;
    v71 = a4->f0x10_32;
    v72 = v_shuffle32x4(v71, v71, 0, 0, 0, 0);
    v73 = a4->f0x24_32;
    v74 = v_shuffle32x4(v73, v73, 0, 0, 0, 0);
    v75 = v_select32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v67, v67, 3, 3, 7, 7), v_shuffle32x4(v66, v59, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v72, v32) & v_fcmp_olt32x4(v74, v32), v_fmul32x4(v_shuffle32x4(v67, v67, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v65, v66, 1, 0, 6, 6), v59, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v72, v74), v_fmul32x4(v_shuffle32x4(v67, v67, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v69, v69, 1, 2), v59, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v68, v68, 0, 2, 5, 4), v59, 4, 1, 2, 3)))));
    v76 = v_fmul32x4(v75, v54);
    v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
    v78 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7)), 0), v54 ^ u128(0x8000000080000000, 0x8000000080000000), v54);
    v79 = v_fmuladd32x4(v14, v_fsub32x4(v75, v78), v78);
    v80 = v_fmul32x4(v79, v79);
    v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
    v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
    v83 = rsqrtps(v82);
    v84 = v_fmul32x4(v79, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v83, v83), v82), u128(0x3f0000003f000000, 0x3f0000003f000000)), v83, v83));
    v85 = v_fadd32x4(v84, v84);
    v86 = v_shuffle32x4(v84, v84, 3, 3, 7, 7);
    v87 = v_shuffle32x4(v84, v84, 1, 2, 4, 7);
    v88 = v_shuffle32x4(v84, v84, 2, 0, 5, 7);
    v89 = v_shuffle32x4(v85, v85, 1, 2, 4, 7);
    v90 = v_shuffle32x4(v85, v85, 2, 0, 5, 7);
    v91 = v_fmuladd32x4(v88, v85, v_fmul32x4(v89, v86));
    v92 = v_fmuladd32x4(v_fneg32x4(v86), v90, v_fmul32x4(v87, v85));
    v93 = v_fmuladd32x4(v_fneg32x4(v90), v88, v_fneg32x4(v_fmuladd32x4(v87, v89, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)v11 = v_shuffle32x4(v92, v_shuffle32x4(v93, v91, 0, 5, 2, 3), 4, 5, 2, 3);
    v94 = ((char *)((void *)a1)) + 32;
    *(uint128_t *)v94 = v_shuffle32x4(v_shuffle32x4(v91, v_shuffle32x4(v92, v93, 0, 5, 2, 3), 4, 5, 2, 3), *(uint128_u *)v94, 0, 1, 2, 7);
    *(uint128_t *)v12 = v_shuffle32x4(v_shuffle32x4(v93, v_shuffle32x4(v91, v92, 0, 5, 2, 3), 4, 5, 2, 3), *(uint128_u *)v12, 0, 1, 2, 7);
    if (!(0.5f > a2)) {
        if ((void *)a4 == a1) {
            return;
        }
        a1->f0x74_32 = 0;
        v95 = a4->f0x74_32;
        if (v95 == 0) {
            return;
        }
        v96 = v95;
        v97 = (void *)a4->f0x78_64;
    } else {
        if ((void *)a3 == a1) {
            return;
        }
        a1->f0x74_32 = 0;
        v98 = a3->f0x74_32;
        if (v98 == 0) {
            return;
        }
        v96 = v98;
        v97 = (void *)a3->f0x78_64;
    }
    v99 = (v96 << 4) + (v96 << 6);
    if (a1->f0x70_32 < (uint32_t)v96) {
        v100 = a1->f0x78_64;
        if (v100 != 0) {
            sub_144d9c130(v100);
        }
        a1->f0x78_64 = 0;
        a1->f0x70_32 = 0;
        v101 = sub_144d9c140(16, v99);
        a1->f0x78_64 = v101;
        if (v101 == 0) {
            __trap("bp");
        }
        a1->f0x70_32 = v96;
    }
    memcpy(((void *)(a1->f0x78_64)), v97, v99);
    a1->f0x74_32 = v96;
    return;
}

int32_t sub_142c0c570(struct s_142c0c570_0 *a1, struct s_142c0c570_1 *a2, float a3, float a4)
{
    int32_t v1;
    uint64_t v2, v4, v6, v7, v11, v12;
    void *v3, *v8, *v10;
    uint32_t v5, v9, v13, v14;

    v1 = a1->f0x18_32;
    if (__builtin_expect(!!(v1 < 1), 0)) {
        return 0;
    }
    v2 = a1->f0x10_32;
    v3 = (void *)a1->f0x8_64;
    v4 = 0;
    do {
        if (!(*(float_u *)(((char *)(v3)) + ((int64_t)(int32_t)sub_142c07d60((uint32_t)v1, (uint32_t)(v2 + v4)) << 7) + 4) > a3)) goto continue_142c0c5c7;
        if ((int32_t)v4 > v1) break;
        v5 = a2->f0x10_32;
        v6 = (uint32_t)v4 - 1;
        v7 = v6;
        do {
            v8 = ((char *)(v3)) + ((int64_t)(int32_t)sub_142c07d60((uint32_t)v1, (uint32_t)(v2 + v6)) << 7);
            v9 = *(uint32_u *)(((char *)(v8)) + 116);
            if (v9 != 0) {
                v10 = *(ptr_u *)(((char *)(v8)) + 120);
                v11 = ((uint64_t)v9 << 4) + ((uint64_t)v9 << 6);
                v12 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v10)) + v12) == v5) {
                        return (v7 & 0xffffffffffffff00) | 1;
                    }
                    v12 = v12 + 80;
                } while (v11 != v12);
            }
            if (*(float_u *)(((char *)(v8)) + 4) > a4) {
                return 0;
            }
            v13 = (uint32_t)v6 + 1;
            v6 = v13;
            v7 = 0;
        } while (v13 != (uint32_t)v1);
        return 0;
    continue_142c0c5c7:
        v14 = (uint32_t)v4 + 1;
        v4 = v14;
    } while ((uint32_t)v1 != v14);
    return 0;
}

int8_t sub_142c0c660(struct s_142c0c660_0 *a1)
{
    struct s_142c0c660_32 *v1;
    struct s_142c0c660_33 *v2;

    if (a1 != NULL) {
        v1 = (struct s_142c0c660_32 *)a1->f0x20_64;
        if (v1 != NULL) {
            v2 = (struct s_142c0c660_33 *)sub_140233a50(v1->f0x60_64);
            if (v2 != NULL) {
                if (v2->f0x144_8 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

int32_t sub_142c0c6a0(struct s_142c0c6a0_0 *a1, float a2, float a3, struct s_142c0c6a0_3 *a4)
{
    int32_t v1;
    uint64_t v2, v4, v13, v14, v22, v23, v24;
    void *v3, *v6, *v7, *v9, *v11, *v12, *v21;
    uint32_t v5, v8, v20, v25;
    uint128_t v10, v15, v16;
    v256_t v17, v18, v19;

    v1 = a1->f0x18_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = a1->f0x10_32;
    v3 = (void *)a1->f0x8_64;
    v4 = 0;
    for (;;) {
        if (*(float_u *)(((char *)(v3)) + ((int64_t)(int32_t)sub_142c07d60((uint32_t)v1, (uint32_t)(v2 + v4)) << 7) + 4) > a2) break;
        v5 = (uint32_t)v4 + 1;
        if (__builtin_expect(!!((uint32_t)v1 == v5), 0)) {
            return 0;
        }
        v4 = v5;
    }
    if ((int32_t)v4 >= v1) {
        return 0;
    }
    do {
        v6 = ((char *)(v3)) + ((int64_t)(int32_t)sub_142c07d60((uint32_t)v1, (uint32_t)(v2 + v4)) << 7);
        v7 = ((char *)(v6)) + 116;
        v8 = *(uint32_u *)v7;
        if (__builtin_expect(!!(v8 != 0), 0)) {
            v9 = ((char *)(v6)) + 80;
            v10 = *(uint128_t *)v9;
            v11 = ((char *)(v6)) + 120;
            v12 = *(ptr_u *)v11;
            v13 = ((uint64_t)v8 << 4) + ((uint64_t)v8 << 6);
            v14 = 0;
            do {
                v15 = v_shuffle32x4(v_fmul32x4(v10, *(uint128_u *)(((char *)(v12)) + v14 + 16)), 0, 0, 1, 2, 7);
                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))))) goto continue_142c0c768;
                if (a4 == NULL) {
                    return 1;
                }
                v17 = *(v256_u *)v6;
                v18 = *(v256_u *)(((char *)(v6)) + 32);
                v19 = *(v256_u *)(((char *)(v6)) + 64);
                *(v256_u *)(((char *)((void *)a4)) + 80) = *(v256_u *)v9;
                *(v256_u *)(((char *)((void *)a4)) + 64) = v19;
                *(v256_u *)(((char *)((void *)a4)) + 32) = v18;
                *(v256_u *)a4 = v17;
                if (v6 == a4) {
                    return 1;
                }
                a4->f0x74_32 = 0;
                v20 = *(uint32_u *)v7;
                if (v20 == 0) {
                    return 1;
                }
                v22 = ((uint64_t)v20 << 4) + ((uint64_t)v20 << 6);
                v21 = *(ptr_u *)v11;
                if (a4->f0x70_32 < v20) {
                    v23 = a4->f0x78_64;
                    if (v23 != 0) {
                        sub_144d9c130(v23);
                    }
                    a4->f0x78_64 = 0;
                    a4->f0x70_32 = 0;
                    v24 = sub_144d9c140(16, v22);
                    a4->f0x78_64 = v24;
                    if (v24 == 0) {
                        __trap("bp");
                    }
                    a4->f0x70_32 = v20;
                }
                memcpy(((void *)(a4->f0x78_64)), v21, v22);
                a4->f0x74_32 = v20;
                return 1;
            continue_142c0c768:
                v14 = v14 + 80;
            } while (v13 != v14);
        }
        if (*(float_u *)(((char *)(v6)) + 4) >= a3) {
            return 0;
        }
        v25 = (uint32_t)v4 + 1;
        v4 = v25;
    } while (v25 != (uint32_t)v1);
    return 0;
}

int32_t sub_142c0c860(struct s_142c0c860_0 *a1, void *a2, float a3, float a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    uint64_t r15;
    uint64_t rbx;
    uint64_t rax;
    uint32_t v1, v10;
    uint64_t v2, v45, v46, v56, v57, v61, v62, v63;
    float v3, v6, v8, v9, v47, v48, v49, v50;
    uint128_t v4, v5, v7, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v29, v30, v52;
    uint32_t v11, v28, v31, v34, v35, v36, v41, v58, v59;
    uint8_t v32;
    bool v33;
    struct s_142c0c860_32 *v37;
    v256_t v38, v39, v40, v53, v54, v55;
    void *v42, *v43, *v60;
    struct s_142c0c860_33 *v44;
    struct s_142c0c860_34 *v51;
    uint8_t local_1a8[8];
    uint32_t local_1a0;
    uint8_t local_19c[4];
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_18c;
    uint8_t local_188[160];

    v1 = a1->f0x18_32;
    local_194 = as_u32(a4);
    if (v1 < 1) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (0.0f > a3) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (a1->f0x20_f32 > a3) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = as_f32(local_194);
    v4 = a6;
    v5 = a5;
    *(uint32_u *)local_19c = 0;
    local_198 = as_u32(a3);
    local_18c = as_u32(a3);
    *(uint128_t *)&local_188[144] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v3), (uint128_t)as_u32(v3 * v3), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
    *(uint32_u *)local_1a8 = 0xbf800000;
    v6 = 0.8f;
    v7 = 0;
    v8 = 3.4028235e38f;
    v2 = 0;
    for (;;) {
        if (!(v6 >= 0.005f)) break;
        v9 = as_f32(local_198);
        local_1a0 = as_u32(v6);
        v10 = f32_to_i32_trunc(f32_round_ceil((v9 - as_f32((uint32_t)v7)) / v6));
        if (v10 >= 0) {
            local_190 = v7;
            v11 = v10 + 1;
            do {
                *(uint64_u *)local_188 = 0;
                *(uint64_u *)&local_188[16] = 0x3f800000;
                *(uint64_u *)&local_188[24] = 0;
                *(uint64_u *)&local_188[32] = 0x3f80000000000000;
                *(uint64_u *)&local_188[40] = 0;
                *(uint64_u *)&local_188[48] = 0;
                *(uint64_u *)&local_188[56] = 0x3f800000;
                *(v256_u *)&local_188[96] = v256(0, 0, 0, 0);
                *(v256_u *)&local_188[64] = v256(0, 0, 0, 0);
                rax = sub_142c0bc60(((uint64_t)(a1)), v7, ((struct s_142c0bc60_2 *)(local_188)), 0);
                v12 = *(uint128_t *)&local_188[64];
                v13 = *(uint128_t *)&local_188[80];
                v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v15 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v14, v14, 1, 3)), 0x4200000042000000, v_fneg32x4(v12)), *(uint128_u *)a2);
                v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                v19 = rsqrtps(v18);
                v20 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v23 = rsqrtps(v22);
                v24 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v22) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v13);
                v25 = v_shuffle32x4(v_fmul32x4(v24, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15)), 0, 0, 1, 2, 7);
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                if (!(v8 > as_f32((uint32_t)v18))) {
                    if (__builtin_expect(!!(!(0.0f > as_f32(local_194))), 1)) {
                        r15 = (r15 & 0xffffffffffffff00) | 1;
                        v7 = insert128(v7, as_u32(as_f32((uint32_t)v7) + as_f32(local_1a0)), 0, 32);
                        rbx = 0;
                        v28 = 0;
                    } else if (!(-0.5f >= as_f32((uint32_t)v27))) {
                        r15 = (r15 & 0xffffffffffffff00) | 1;
                        v7 = insert128(v7, as_u32(as_f32((uint32_t)v7) + as_f32(local_1a0)), 0, 32);
                        rbx = 0;
                        v28 = 0;
                    } else {
                        r15 = 0;
                        rbx = (rbx & 0xffffffffffffff00) | 1;
                        v28 = 4;
                    }
                } else {
                    v29 = v_shuffle32x4(v_fmul32x4(v24, u128(0xbf800000, 0x8000000080000000)), 0, 0, 1, 2, 7);
                    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                    v31 = v_fcmp_ole32x4(v5, v27) & v_fcmp_ole32x4(v4, v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
                    v32 = (uint8_t)v31 & (as_f32((uint32_t)*(uint128_t *)&local_188[144]) > as_f32((uint32_t)v22));
                    rax = ((uint64_t)v31 & 0xffffffffffffff00) | v32;
                    v33 = v32 != 0;
                    if (__builtin_expect(!!(v33 || ((uint8_t)v2 & 1) == 0), 0)) {
                        v34 = (uint8_t)v2;
                        v35 = ((uint8_t)v2 & 1) != 0 ? v34 : (v33 ? 1 : v34);
                        if (__builtin_expect(!!(((~(uint8_t)v35 | v32) & 1) != 0), 0)) {
                            v8 = as_f32((uint32_t)v18);
                            v36 = v7;
                        } else {
                            v36 = *(uint32_u *)local_1a8;
                        }
                        if (__builtin_expect(!!(!(0.010000001f >= as_f32((uint32_t)v18)) || ((uint8_t)v35 & 1) == 0), 0)) {
                            *(uint32_u *)local_1a8 = v36;
                            v2 = v35;
                            r15 = (r15 & 0xffffffffffffff00) | 1;
                            v7 = insert128(v7, as_u32(as_f32((uint32_t)v7) + as_f32(local_1a0)), 0, 32);
                            rbx = 0;
                            v28 = 0;
                        } else {
                            v37 = (struct s_142c0c860_32 *)a7;
                            if (__builtin_expect(!!(v37 != NULL), 0)) {
                                v38 = *(v256_u *)local_188;
                                v39 = *(v256_u *)&local_188[32];
                                v40 = *(v256_u *)&local_188[64];
                                *(v256_u *)(((char *)((void *)v37)) + 80) = *(v256_u *)&local_188[80];
                                *(v256_u *)(((char *)((void *)v37)) + 64) = v40;
                                *(v256_u *)(((char *)((void *)v37)) + 32) = v39;
                                *(v256_u *)v37 = v38;
                                if ((void *)local_188 == v37) {
                                    rax = (uint64_t)local_188;
                                } else {
                                    v37->f0x74_32 = 0;
                                    v41 = *(uint32_u *)&local_188[116];
                                    if (v41 == 0) {
                                        rax = (uint64_t)local_188;
                                    } else {
                                        v42 = *(ptr_u *)&local_188[120];
                                        v43 = (void *)v37->f0x78_64;
                                        *(uint64_u *)local_1a8 = ((uint64_t)v41 << 4) + ((uint64_t)v41 << 6);
                                        if (v37->f0x70_32 >= v41) {
                                            v44 = (struct s_142c0c860_33 *)a7;
                                        } else {
                                            *(ptr_u *)&local_188[136] = v42;
                                            if (v43 != NULL) {
                                                sub_144d9c130(((uint64_t)(v43)));
                                            }
                                            v44 = (struct s_142c0c860_33 *)a7;
                                            v45 = *(uint64_u *)local_1a8;
                                            v44->f0x78_64 = 0;
                                            v44->f0x70_32 = 0;
                                            v43 = (void *)sub_144d9c140(16, v45);
                                            v44->f0x78_64 = (uint64_t)v43;
                                            if (v43 == NULL) {
                                                __trap("bp");
                                            }
                                            v42 = *(ptr_u *)&local_188[136];
                                            v44->f0x70_32 = v41;
                                        }
                                        rax = ((uint64_t)(memcpy(v43, v42, *(uint64_u *)local_1a8)));
                                        v44->f0x74_32 = v41;
                                    }
                                }
                            }
                            *(uint32_u *)local_1a8 = v36;
                            r15 = 0;
                            v2 = v35;
                            rbx = 0;
                            v28 = 1;
                        }
                    } else {
                        r15 = (r15 & 0xffffffffffffff00) | 1;
                        v7 = insert128(v7, as_u32(as_f32((uint32_t)v7) + as_f32(local_1a0)), 0, 32);
                        rbx = 0;
                        v28 = 0;
                    }
                }
                *(uint32_u *)&local_188[116] = 0;
                v46 = *(uint64_u *)&local_188[120];
                if (v46 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v46,   &rax);
                }
                if ((uint8_t)r15 != 0) goto continue_142c0cd2f;
                if ((uint8_t)rbx != 0) goto L_b37;
                v6 = as_f32(local_1a0);
                v7 = local_190;
                goto continue_b39;
            continue_142c0cd2f:
                v11 = v11 - 1;
            } while (v11 != 0);
        }
    L_b37:
        if ((*(uint8_t *)local_19c & 1) != 0) break;
        v47 = as_f32(local_1a0);
        v48 = f32_max_x86(f32_fma(-v47, 0.5f, *(float_u *)local_1a8), 0.0f);
        v49 = f32_min_x86(v48 + v47, as_f32(local_18c));
        local_198 = as_u32(v49);
        v50 = f32_min_x86((v49 - v48) * 0.5f, v47 * 0.2f);
        rax = (rax & 0xffffffffffffff00) | (uint8_t)(0.005f > v50);
        *(uint32_u *)local_19c = rax;
        v28 = 0;
        v6 = f32_max_x86(0.005f, v50);
        v7 = insert128(0x3f000000, as_u32(v48), 0, 32);
    continue_b39:
        if (v28 != 0) {
            if (v28 == 3) break;
            v2 = (v2 & 0xffffffffffffff00) | 1;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    if (__builtin_expect(!!(!(*(float_u *)local_1a8 >= 0.0f)), 1)) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v51 = (struct s_142c0c860_34 *)a7;
    if (__builtin_expect(!!(v51 == NULL), 0)) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v52 = *(uint32_u *)local_1a8;
    *(uint64_u *)local_188 = 0;
    *(uint64_u *)&local_188[16] = 0x3f800000;
    *(uint64_u *)&local_188[24] = 0;
    *(uint64_u *)&local_188[32] = 0x3f80000000000000;
    *(uint64_u *)&local_188[40] = 0;
    *(uint64_u *)&local_188[48] = 0;
    *(uint64_u *)&local_188[56] = 0x3f800000;
    *(v256_u *)&local_188[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_188[96] = v256(0, 0, 0, 0);
    sub_142c0bc60(((uint64_t)(a1)), v52, ((struct s_142c0bc60_2 *)(local_188)), 0);
    v53 = *(v256_u *)local_188;
    v54 = *(v256_u *)&local_188[32];
    v55 = *(v256_u *)&local_188[80];
    *(v256_u *)(((char *)((void *)v51)) + 64) = *(v256_u *)&local_188[64];
    *(v256_u *)v51 = v53;
    *(v256_u *)(((char *)((void *)v51)) + 32) = v54;
    *(v256_u *)(((char *)((void *)v51)) + 80) = v55;
    if ((void *)local_188 == v51) {
        v56 = *(uint64_u *)&local_188[120];
        *(uint32_u *)&local_188[116] = 0;
        if (v56 == 0) {
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        sub_144d9c130(v56);
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v51->f0x74_32 = 0;
    v57 = v51->f0x78_64;
    if (v57 != 0) {
        sub_144d9c130(v57);
    }
    v58 = *(uint32_u *)&local_188[116];
    v59 = *(uint32_u *)&local_188[112];
    if (((v59 != 0) | (v58 == 0)) != 1) {
        v51->f0x78_64 = 0;
        v51->f0x70_32 = 0;
        v60 = (void *)sub_144d9c140(16, ((uint64_t)v58 << 4) + ((uint64_t)v58 << 6));
        v51->f0x78_64 = (uint64_t)v60;
        if (__builtin_expect(!!(v60 == NULL), 1)) {
            __trap("bp");
        }
        v51->f0x70_32 = v58;
        v61 = *(uint32_u *)&local_188[116];
        memcpy(v60, ((void *)(*(uint64_u *)&local_188[120])), (v61 << 4) + (v61 << 6));
        v62 = v51->f0x78_64;
        v63 = *(uint64_u *)&local_188[112];
        *(uint32_u *)&local_188[112] = 0;
        v51->f0x70_64 = v63;
        *(uint32_u *)&local_188[116] = 0;
        if (v62 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v62, 0);
        }
    } else {
        v51->f0x70_32 = v59;
        v51->f0x74_32 = v58;
    }
    v51->f0x78_64 = *(uint64_u *)&local_188[120];
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int32_t sub_142c0d010(struct s_142c0d010_0 *a1, uint64_t a2, struct s_142c0d9e0_1 *a3, float a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint8_t a10, uint32_t a11)
{
    uint64_t r14;
    uint64_t r12;
    uint32_t v1, v28;
    uint64_t v2, v5, v7, v71, v73, v81, v82, v86, v87, v88;
    float v3, v25, v47, v74, v75, v76;
    uint32_t v4, v29, v56, v59, v62, v63, v68, v83, v84;
    uint128_t v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v26,
        v27, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v48,
        v49, v50, v51, v52, v53, v54, v55, v57, v58;
    uint8_t v60;
    bool v61;
    struct s_142c0d010_32 *v64;
    v256_t v65, v66, v67, v78, v79, v80;
    void *v69, *v70, *v85;
    struct s_142c0d010_33 *v72;
    struct s_142c0d010_34 *v77;
    uint8_t local_240[4];
    uint32_t local_23c;
    uint32_t local_238;
    uint32_t local_234;
    uint64_t local_230;
    uint8_t local_228[272];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a1->f0x18_32;
    local_230 = a2;
    if (__builtin_expect(!!(((v1 < 1) | (a3 == NULL)) != 0), 1)) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (__builtin_expect(!!(0.0f > a4), 1)) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (a1->f0x20_f32 > a4) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = as_f32(a6);
    v4 = a1->f0x10_32;
    *(uint128_t *)&local_228[144] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v3), (uint128_t)as_u32(v3 * v3), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
    v5 = sub_142c07d60((uint32_t)v1, v4);
    v6 = *(uint128_t *)(a1->f0x8_64 + ((int64_t)(int32_t)v5 << 7) + 64);
    v7 = local_230;
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v9 = *(uint128_t *)v7;
    *(uint128_t *)&local_228[256] = v9;
    v10 = v_fadd32x4(v9, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v8, v8, 1, 3)), 0x4200000042000000, v_fneg32x4(v6)));
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v10);
    v16 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
    v17 = v_shuffle32x4(v15, v15, 2, 0, 5, 7);
    v18 = v_fmuladd32x4(v17, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v16, 0x3f800000));
    v19 = v_fmuladd32x4(v_fneg32x4(v16), v_shuffle32x4(v18, v18, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v18, v18, 1, 2, 4, 7), v17));
    local_108 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    sub_144dc3790(&local_108, &local_f8);
    v20 = local_f8;
    v21 = v_zext32to64x2((uint64_t)v15);
    *(uint128_t *)&local_228[240] = v15;
    local_234 = as_u32(a4);
    local_23c = as_u32(a4);
    *(uint128_t *)&local_228[224] = v19;
    *(uint32_u *)local_240 = 0;
    *(uint128_t *)&local_228[192] = v_shuffle32x4(v_shuffle32x4(v18, v19, 2, 6, 3, 7), v_shuffle32x4(v15, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    *(uint128_t *)&local_228[208] = v20;
    v22 = v_shuffle32x4(v18, v19, 0, 4, 1, 5);
    *(uint128_t *)&local_228[176] = v_shuffle32x4(v22, v21, 0, 4, 1, 5);
    *(uint128_t *)&local_228[160] = v_shuffle32x4(v22, v21, 2, 6, 3, 7);
    v23 = 0x3f4ccccd;
    v24 = 0;
    v25 = 3.4028235e38f;
    v2 = 0;
    v26 = 0;
    v27 = 0xbf800000;
    for (;;) {
        if (!(as_f32((uint32_t)v23) >= 0.005f)) break;
        v28 = f32_to_i32_trunc(f32_round_ceil((as_f32(local_23c) - as_f32((uint32_t)v24)) / as_f32((uint32_t)v23)));
        if (v28 >= 0) {
            local_238 = v24;
            v29 = v28 + 1;
            do {
                *(uint64_u *)local_228 = 0;
                *(uint64_u *)&local_228[16] = 0x3f800000;
                *(uint64_u *)&local_228[24] = 0;
                *(uint64_u *)&local_228[32] = 0x3f80000000000000;
                *(uint64_u *)&local_228[40] = 0;
                *(uint64_u *)&local_228[48] = 0;
                *(uint64_u *)&local_228[56] = 0x3f800000;
                *(v256_u *)&local_228[96] = v256(0, 0, 0, 0);
                *(v256_u *)&local_228[64] = v256(0, 0, 0, 0);
                sub_142c0bc60(((uint64_t)(a1)), v24, ((struct s_142c0bc60_2 *)(local_228)), 0);
                sub_142c0d9e0(&local_118, a3, as_f32(a11) + *(float_u *)&local_228[4]);
                v30 = v_fsub32x4(local_118, *(uint128_u *)&local_228[208]);
                v31 = (uint32_t)v30;
                v32 = v_fmuladd32x4(v_shuffle32x4(v30, v30, 2, 2, 6, 6), *(uint128_u *)&local_228[192], v_fmuladd32x4(v_shuffle32x4(v30, v30, 1, 1, 5, 5), *(uint128_u *)&local_228[160], v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), *(uint128_u *)&local_228[176])));
                if (__builtin_expect(!!(a10 != 0), 0)) {
                    v32 = v_shuffle32x4(v32, 0, 4, 1, 2, 3);
                }
                v33 = (uint32_t)v32;
                v34 = *(uint128_t *)&local_228[64];
                v7 = local_230;
                v35 = *(uint128_t *)&local_228[80];
                v36 = v_fmuladd32x4(v_shuffle32x4(v32, v32, 2, 2, 6, 6), *(uint128_u *)&local_228[224], v_fmuladd32x4(v_shuffle32x4(v32, v32, 1, 1, 5, 5), *(uint128_u *)&local_228[240], v_fmuladd32x4(v18, v_shuffle32x4(v33, v33, 0, 0, 0, 0), *(uint128_u *)&local_228[256])));
                v37 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v34, v34, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v38 = v_fmuladd32x4(v_shuffle64x2(v37, v37, 1, 3), 0x4200000042000000, v34);
                v39 = v_fsub32x4(*(uint128_t *)v7, v38);
                v40 = v_fsub32x4(v36, v38);
                v41 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
                v42 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
                v43 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                v44 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                v45 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                v46 = rsqrtps(v45);
                v47 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)));
                v48 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
                v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                v51 = rsqrtps(v50);
                v52 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v50) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v35);
                v53 = v_shuffle32x4(v_fmul32x4(v52, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v45) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v39)), 0, 0, 1, 2, 7);
                v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                if (!(v25 > v47)) {
                    if (!(0.0f > as_f32(a6))) {
                        r12 = (r12 & 0xffffffffffffff00) | 1;
                        v24 = insert128(v23, as_u32(as_f32((uint32_t)v23) + as_f32((uint32_t)v24)), 0, 32);
                        r14 = 0;
                        v56 = 0;
                    } else if (!(0.5f >= as_f32((uint32_t)v55))) {
                        r12 = (r12 & 0xffffffffffffff00) | 1;
                        v24 = insert128(v23, as_u32(as_f32((uint32_t)v23) + as_f32((uint32_t)v24)), 0, 32);
                        r14 = 0;
                        v56 = 0;
                    } else {
                        r12 = 0;
                        r14 = (r14 & 0xffffffffffffff00) | 1;
                        v56 = 4;
                    }
                } else {
                    v57 = v_shuffle32x4(v_fmul32x4(v52, u128(0xbf800000, 0x8000000080000000)), 0, 0, 1, 2, 7);
                    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                    v59 = v_fcmp_ole32x4((uint128_t)a7, v55) & v_fcmp_ole32x4((uint128_t)a8, v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7)));
                    v60 = (uint8_t)v59 & (as_f32((uint32_t)*(uint128_t *)&local_228[144]) > as_f32((uint32_t)v50));
                    v7 = ((uint64_t)v59 & 0xffffffffffffff00) | v60;
                    v61 = v60 != 0;
                    if (__builtin_expect(!!(v61 || ((uint8_t)v2 & 1) == 0), 0)) {
                        v62 = (uint8_t)v2;
                        v63 = ((uint8_t)v2 & 1) != 0 ? v62 : (v61 ? 1 : v62);
                        if (((~(uint8_t)v63 | v60) & 1) != 0) {
                            v25 = v47;
                            v27 = v24;
                        } else {
                            v36 = v26;
                        }
                        v64 = (struct s_142c0d010_32 *)a9;
                        if (!(0.010000001f >= v47) || ((uint8_t)v63 & 1) == 0) {
                            v2 = v63;
                            r12 = (r12 & 0xffffffffffffff00) | 1;
                            v24 = insert128(v23, as_u32(as_f32((uint32_t)v23) + as_f32((uint32_t)v24)), 0, 32);
                            r14 = 0;
                            v56 = 0;
                            v26 = v36;
                        } else {
                            if (v64 != NULL) {
                                v65 = *(v256_u *)local_228;
                                v66 = *(v256_u *)&local_228[32];
                                v67 = *(v256_u *)&local_228[64];
                                *(v256_u *)(((char *)((void *)v64)) + 80) = *(v256_u *)&local_228[80];
                                *(v256_u *)(((char *)((void *)v64)) + 64) = v67;
                                *(v256_u *)(((char *)((void *)v64)) + 32) = v66;
                                *(v256_u *)v64 = v65;
                                if ((void *)local_228 != v64) {
                                    v64->f0x74_32 = 0;
                                    v68 = *(uint32_u *)&local_228[116];
                                    if (v68 != 0) {
                                        v69 = *(ptr_u *)&local_228[120];
                                        v71 = ((uint64_t)v68 << 4) + ((uint64_t)v68 << 6);
                                        v70 = (void *)v64->f0x78_64;
                                        if (v64->f0x70_32 >= v68) {
                                            v72 = (struct s_142c0d010_33 *)a9;
                                        } else {
                                            *(ptr_u *)&local_228[136] = v69;
                                            if (v70 != NULL) {
                                                sub_144d9c130(((uint64_t)(v70)));
                                            }
                                            v72 = (struct s_142c0d010_33 *)a9;
                                            v72->f0x78_64 = 0;
                                            v72->f0x70_32 = 0;
                                            v70 = (void *)sub_144d9c140(16, v71);
                                            v72->f0x78_64 = (uint64_t)v70;
                                            if (v70 == NULL) {
                                                __trap("bp");
                                            }
                                            v69 = *(ptr_u *)&local_228[136];
                                            v72->f0x70_32 = v68;
                                        }
                                        memcpy(v70, v69, v71);
                                        v72->f0x74_32 = v68;
                                    }
                                }
                            }
                            v7 = a5;
                            *(uint128_t *)v7 = v36;
                            r12 = 0;
                            v26 = v36;
                            v2 = v63;
                            r14 = 0;
                            v56 = 1;
                        }
                    } else {
                        r12 = (r12 & 0xffffffffffffff00) | 1;
                        v24 = insert128(v23, as_u32(as_f32((uint32_t)v23) + as_f32((uint32_t)v24)), 0, 32);
                        r14 = 0;
                        v56 = 0;
                    }
                }
                *(uint32_u *)&local_228[116] = 0;
                v73 = *(uint64_u *)&local_228[120];
                if (v73 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v73,   &v7);
                }
                if ((uint8_t)r12 != 0) goto continue_142c0d729;
                if ((uint8_t)r14 != 0) goto L_b42;
                v24 = local_238;
                goto continue_b44;
            continue_142c0d729:
                v29 = v29 - 1;
            } while (v29 != 0);
        }
    L_b42:
        if ((*(uint8_t *)local_240 & 1) != 0) break;
        v74 = f32_max_x86(f32_fma(-as_f32((uint32_t)v23), 0.5f, as_f32((uint32_t)v27)), 0.0f);
        v75 = f32_min_x86(as_f32((uint32_t)v23) + v74, as_f32(local_234));
        local_23c = as_u32(v75);
        v76 = f32_min_x86((v75 - v74) * 0.5f, as_f32((uint32_t)v23) * 0.2f);
        v7 = (v7 & 0xffffffffffffff00) | (uint8_t)(0.005f > v76);
        *(uint32_u *)local_240 = v7;
        v56 = 0;
        v23 = insert128(0x3ba3d70a, as_u32(f32_max_x86(0.005f, v76)), 0, 32);
        v24 = insert128(0x3f000000, as_u32(v74), 0, 32);
    continue_b44:
        if (v56 != 0) {
            if (v56 == 3) break;
            v2 = (v2 & 0xffffffffffffff00) | 1;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    if (as_f32((uint32_t)v27) >= 0.0f) {
        v77 = (struct s_142c0d010_34 *)a9;
        if (v77 == NULL) {
            *(uint128_t *)a5 = v26;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        *(uint64_u *)local_228 = 0;
        *(uint64_u *)&local_228[16] = 0x3f800000;
        *(uint64_u *)&local_228[24] = 0;
        *(uint64_u *)&local_228[32] = 0x3f80000000000000;
        *(uint64_u *)&local_228[40] = 0;
        *(uint64_u *)&local_228[48] = 0;
        *(uint64_u *)&local_228[56] = 0x3f800000;
        *(v256_u *)&local_228[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_228[96] = v256(0, 0, 0, 0);
        sub_142c0bc60(((uint64_t)(a1)), v27, ((struct s_142c0bc60_2 *)(local_228)), 0);
        v78 = *(v256_u *)local_228;
        v79 = *(v256_u *)&local_228[32];
        v80 = *(v256_u *)&local_228[80];
        *(v256_u *)(((char *)((void *)v77)) + 64) = *(v256_u *)&local_228[64];
        *(v256_u *)v77 = v78;
        *(v256_u *)(((char *)((void *)v77)) + 32) = v79;
        *(v256_u *)(((char *)((void *)v77)) + 80) = v80;
        if ((void *)local_228 == v77) {
            v81 = *(uint64_u *)&local_228[120];
            *(uint32_u *)&local_228[116] = 0;
            if (v81 != 0) {
                sub_144d9c130(v81);
            }
        } else {
            v77->f0x74_32 = 0;
            v82 = v77->f0x78_64;
            if (v82 != 0) {
                sub_144d9c130(v82);
            }
            v83 = *(uint32_u *)&local_228[116];
            v84 = *(uint32_u *)&local_228[112];
            if (((v84 != 0) | (v83 == 0)) != 1) {
                v77->f0x78_64 = 0;
                v77->f0x70_32 = 0;
                v85 = (void *)sub_144d9c140(16, ((uint64_t)v83 << 4) + ((uint64_t)v83 << 6));
                v77->f0x78_64 = (uint64_t)v85;
                if (v85 == NULL) {
                    __trap("bp");
                }
                v77->f0x70_32 = v83;
                v86 = *(uint32_u *)&local_228[116];
                memcpy(v85, ((void *)(*(uint64_u *)&local_228[120])), (v86 << 4) + (v86 << 6));
                v87 = v77->f0x78_64;
                v88 = *(uint64_u *)&local_228[112];
                *(uint32_u *)&local_228[112] = 0;
                v77->f0x70_64 = v88;
                *(uint32_u *)&local_228[116] = 0;
                if (v87 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v87, 0);
                }
            } else {
                v77->f0x70_32 = v84;
                v77->f0x74_32 = v83;
            }
            v77->f0x78_64 = *(uint64_u *)&local_228[120];
        }
        *(uint128_t *)a5 = v26;
    } else {
        v2 = 0;
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_142c0d9e0(void *a1, struct s_142c0d9e0_1 *a2, float a3)
{
    void *v1;
    uint8_t v2;
    struct s_144e40a00_0 *v3;
    uint128_t v4, v8, v11;
    struct s_142c0d9e0_32 *v5;
    struct s_142c0d9e0_33 *v6;
    uint64_t v7, v10;
    uint32_t v9;
    uint8_t local_c8[16];
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = ((char *)((void *)a2)) + 112;
    local_78 = *(uint128_t *)v1;
    sub_144dc3790(&local_78, &local_a8);
    v2 = a2->f0x30_8;
    if (v2 != 3) {
        if (((uint32_t)28 >> ((uint32_t)v2 & 0x1f)) & 1) {
            v3 = (struct s_144e40a00_0 *)sub_1450bb780(a2->f0x9c_32);
            if (v3 == NULL) {
                v4 = 0;
            } else {
                sub_144e40a00(v3, local_c8);
                v4 = *(uint128_t *)local_c8;
            }
        } else {
            v4 = 0;
        }
    } else {
        v5 = (struct s_142c0d9e0_32 *)sub_144e63d10(a2->f0x9c_32);
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v6 = (struct s_142c0d9e0_33 *)v5->f0x860_64;
            if (v6 != NULL) {
                if ((v6->f0x1d_8 & 2) != 0) {
                    v7 = v5->f0x688_64;
                    local_b0 = 0xffffffff00000000;
                    *(uint64_u *)local_c8 = v7;
                    __unknown("unlifted vcvtps2ph",   -1.0f,   &v8);
                    v9 = (uint32_t)(uint16_t)v8 | 0x10000;
                    if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v5))->vf47(local_c8, &local_b0, v9) != 0) {
                        sub_144e40a00(v5, local_c8);
                        local_88 = *(uint128_t *)v1;
                        sub_144dc3790(&local_88, &local_68);
                        v10 = local_b0;
                        local_98 = local_68;
                        sub_14551dd20(v10, &local_58, &local_98, v9);
                        v4 = v_fsub32x4(*(uint128_t *)local_c8, local_58);
                        v11 = (uint128_t)as_u32(a3);
                        *(uint128_t *)a1 = v_fmuladd32x4(v4, v_shuffle32x4(v11, v11, 0, 0, 0, 0), local_a8);
                        return;
                    }
                }
            }
            sub_144e40a00(v5, local_c8);
            v4 = v_fsub32x4(*(uint128_t *)local_c8, *(uint128_u *)(((char *)((void *)v5)) + 2096));
        }
    }
    v11 = (uint128_t)as_u32(a3);
    *(uint128_t *)a1 = v_fmuladd32x4(v4, v_shuffle32x4(v11, v11, 0, 0, 0, 0), local_a8);
    return;
}

struct s_142c0dba0_0 *sub_142c0dba0(struct s_142c0dba0_0 *a1)
{
    sub_142c0b210(((struct s_142c07d80_0 *)(a1)));
    a1->f0x1a0_32 = 0;
    a1->f0x1a4_64 = 0x40400000;
    a1->f0x1c8_32 = 0;
    a1->f0x1cc_16 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 432) = 0;
    a1->f0x1bd_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 464) = 0;
    return a1;
}

int32_t sub_142c0dc00(struct s_142c0dc00_0 *a1, float a2)
{
    uint64_t v1;

    a1->f0x1a4_32 = as_u32(a2);
    a1->f0x1c8_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 424) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 437) = 0;
    v1 = sub_142c0b660(a1);
    a1->f0x1cc_16 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 464) = 0;
    return v1;
}

int8_t sub_142c0dc60(struct s_142c0dc60_0 *a1)
{
    int32_t v1;
    uint8_t v2;
    uint64_t v3;

    v1 = a1->f0x18_32;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = (int64_t)(int32_t)sub_142c07d60((uint32_t)v1, (uint32_t)((uint32_t)v1 + (uint64_t)a1->f0x10_32 - 1)) << 7;
        v2 = *(float_u *)(a1->f0x8_64 + v3 + 4) > 0.0f;
    }
    return v2;
}

void sub_142c0dcb0(struct s_142c0dcb0_0 *a1, float a2)
{
    float v1;
    uint64_t v2;
    uint8_t local_c8[128];

    *(uint64_u *)local_c8 = 0;
    *(uint64_u *)&local_c8[16] = 0x3f800000;
    *(uint64_u *)&local_c8[24] = 0;
    *(uint64_u *)&local_c8[40] = 0;
    *(uint64_u *)&local_c8[32] = 0x3f80000000000000;
    *(uint64_u *)&local_c8[48] = 0;
    *(uint64_u *)&local_c8[56] = 0x3f800000;
    *(v256_u *)&local_c8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c8[96] = v256(0, 0, 0, 0);
    sub_142c0bc60(((uint64_t)(a1)), 0.0, ((struct s_142c0bc60_2 *)(local_c8)), 0);
    v1 = *(float_u *)&local_c8[4];
    *(uint32_u *)&local_c8[116] = 0;
    v2 = *(uint64_u *)&local_c8[120];
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x1a8_32 = as_u32(a2);
    a1->f0x1b4_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), (uint128_t)as_u32(f32_min_x86(v1 + a1->f0x1a4_f32, 0.0f)));
    a1->f0x1ac_32 = 0;
    return;
}

int8_t sub_142c0ddb0(struct s_142c0ddb0_0 *a1)
{
    float v1, v3;
    int32_t v2;
    uint64_t v4;

    v1 = a1->f0x1b4_f32;
    v2 = a1->f0x18_32;
    if (v2 < 1) {
        v3 = 0.0f;
    } else {
        v4 = sub_142c07d60((uint32_t)v2, (uint32_t)((uint32_t)v2 + (uint64_t)a1->f0x10_32 - 1));
        v3 = *(float_u *)(a1->f0x8_64 + ((int64_t)(int32_t)v4 << 7) + 4);
    }
    return v1 >= v3;
}

void sub_142c0de10(struct s_142c0de10_0 *a1, void *a2)
{
    a1->f0x28_32 = 0;
    memcpy(((char *)((void *)a1)) + 48, a2, 304); return;
}

void sub_142c0de30(struct s_142c0de30_0 *a1, struct s_142c0de30_1 *a2)
{
    a1->f0x28_32 = 1;
    a1->f0x160_64 = a2->f0x0_64;
    a1->f0x168_32 = a2->f0x8_32;
    return;
}

void sub_142c0de50(struct s_142c0de50_0 *a1, struct s_142c0de50_1 *a2, struct s_142c0de50_2 *a3, uint128_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    float v1;
    void *v2, *v3, *v12, *v14;
    struct s_142c0de50_32 *v4;
    uint128_t v5;
    uint64_t v6, v7, v13;
    v256_t v8, v9, v10;
    uint32_t v11;
    uint8_t local_e8[128];

    v1 = as_f32(a7);
    v2 = (void *)a6;
    v3 = (void *)a5;
    sub_142c0dc00(a1, a4);
    a1->f0x1a4_32 = a4;
    if (v3 != NULL) {
        a1->f0x1d0_64 = *(uint64_u *)v3;
        a1->f0x1cc_8 = 1;
    }
    if (v2 != NULL) {
        a1->f0x1d8_64 = *(uint64_u *)v2;
        a1->f0x1cd_8 = 1;
    }
    v4 = (struct s_142c0de50_32 *)a3->f0x48_64;
    if (((v4 == NULL) | ((a3->f0x154_8 & 1) == 0)) != 0 || v4->f0x30_8 != 4) {
        if (v1 > 0.0f) {
            v5 = (uint128_t)as_u32(v1);
        } else {
            v5 = 0x42700000;
        }
    } else if (v1 > 0.0f) {
        v5 = (uint128_t)as_u32(v1);
    } else {
        v6 = sub_145d9fb60(((struct s_1400016d0_33 *)(v4)));
        v7 = sub_14159e9d0(v4);
        if ((uint8_t)v6 != 0) {
            v5 = 0x42b40000;
        } else {
            v5 = 0x42700000;
        }
        if (__builtin_expect(!!((uint8_t)v7 != 0), 0)) {
            v5 = 0x42b40000;
        }
    }
    v8 = *(v256_u *)(((char *)((void *)a2)) + 32);
    v9 = *(v256_u *)(((char *)((void *)a2)) + 64);
    v10 = *(v256_u *)(((char *)((void *)a2)) + 80);
    *(v256_u *)local_e8 = *(v256_u *)a2;
    *(v256_u *)&local_e8[80] = v10;
    *(v256_u *)&local_e8[64] = v9;
    *(v256_u *)&local_e8[32] = v8;
    *(uint128_t *)&local_e8[112] = 0;
    v11 = a2->f0x74_32;
    if (v11 != 0) {
        v12 = (void *)a2->f0x78_64;
        v13 = ((uint64_t)v11 << 4) + ((uint64_t)v11 << 6);
        v14 = (void *)sub_144d9c140(16, v13);
        *(ptr_u *)&local_e8[120] = v14;
        if (v14 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)&local_e8[112] = v11;
        memcpy(v14, v12, v13);
        *(uint32_u *)&local_e8[116] = v11;
        a4 = a1->f0x1a4_32;
    }
    sub_142c0b6a0(a1, 0.0, a4, v5, ((uint64_t)(a3)), ((uint64_t)(local_e8)), ((uint64_t)(v3)), ((uint64_t)(v2)));
    sub_142c0e050(a1); return;
}

void sub_142c0e050(void *a1)
{
    sub_142c0e060(((char *)(a1)) + 416); return;
}

void sub_142c0e060(void *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)a1;
    *(uint32_u *)a1 = v1 != -1 ? v1 + 1 : 1;
    return;
}

void sub_142c0e070(struct s_142c0e070_0 *a1, struct s_142c0e070_1 *a2)
{
    struct s_142c0e070_32 *v1;
    uint64_t v2, v6, v17, v22, v24, v25, v34, v40, v42, v47, v50, v69, v70, v73, v74, v77, v78;
    float v3, v5, v7, v8, v18, v20, v51, v62, v63;
    int32_t v4, v14, v21, v72;
    void *v9, *v10, *v16, *v23, *v26, *v27, *v31, *v33, *v35, *v43, *v45, *v46, *v48, *v65, *v66, *v71,
        *v75, *v76;
    uint128_t v11, v12, v13, v15, v19, v36, v49, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v64,
        v67, v68;
    v256_t v28, v29, v30, v37, v38, v39;
    int32_t v32, v41;
    int8_t v44;
    uint8_t local_498[8];
    uint8_t local_490[8];
    uint64_t local_488;
    uint64_t local_480;
    uint64_t local_478;
    uint64_t local_470;
    uint8_t local_468[128];
    uint8_t local_3e8[128];
    uint8_t local_368[16];
    uint8_t local_358[400];
    uint8_t local_1c8[128];
    uint8_t local_148[128];

    v1 = (struct s_142c0e070_32 *)a2->f0x48_64;
    if (((v1 == NULL) | ((a2->f0x154_8 & 1) == 0)) != 0 || v1->f0x30_8 != 4) {
        *(uint64_u *)local_498 = 0;
        *(uint64_u *)local_490 = 0;
        v1 = NULL;
    } else {
        *(uint64_u *)local_490 = sub_14159e9d0(v1);
        v2 = sub_145d9fb60(((struct s_1400016d0_33 *)(v1)));
        v3 = a1->f0x1b4_f32;
        v4 = a1->f0x18_32;
        *(uint64_u *)local_498 = v2;
        if (v4 < 1) {
            if (!(v3 >= 0.0f)) goto L_b3;
            v5 = 0.0f;
        } else {
            v6 = sub_142c07d60((uint32_t)v4, (uint32_t)((uint32_t)v4 + (uint64_t)a1->f0x10_32 - 1));
            v7 = *(float_u *)(a1->f0x8_64 + ((int64_t)(int32_t)v6 << 7) + 4);
            if (!(v3 >= f32_max_x86(v7 + -1.0f, 0.0f))) goto L_b3;
            v5 = v7;
        }
        v8 = a1->f0x1a4_f32 * 0.5f;
        if (v3 >= f32_max_x86(v5 - v8, 0.0f)) {
            v9 = (void *)(a1->f0x1cc_8 == 0 ? 0 : (uint64_t)a1 + 464);
            v10 = (void *)(a1->f0x1cd_8 == 0 ? 0 : (uint64_t)a1 + 472);
            ((void (*)(FD_ANYARGS))sub_142c0e850)(v1,   &v11);
            if (*(uint8_t *)local_498 != 0) {
                v12 = 0x42b40000;
            } else {
                v12 = 0x42700000;
            }
            v13 = (uint128_t)as_u32(f32_max_x86(v8, as_f32((uint32_t)v11)));
            if (*(uint8_t *)local_490 != 0) {
                v12 = 0x42b40000;
            }
            sub_142c0b9f0(a1, v13, v12, ((struct s_14002cd70_0 *)(a2)), ((uint64_t)(v9)), ((uint64_t)(v10)));
            sub_142c0e050(a1);
            a1->f0x1bc_32 = 0;
        }
    }
L_b3:
    if (a1->f0x1c4_8 != 1) {
        return;
    }
    local_478 = (uint64_t)v1;
    *(uint64_u *)local_468 = 0;
    *(uint64_u *)&local_468[16] = 0x3f800000;
    *(uint64_u *)&local_468[24] = 0;
    *(uint64_u *)&local_468[32] = 0x3f80000000000000;
    *(uint64_u *)&local_468[40] = 0;
    *(uint64_u *)&local_468[48] = 0;
    *(uint64_u *)&local_468[56] = 0x3f800000;
    *(v256_u *)&local_468[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_468[96] = v256(0, 0, 0, 0);
    sub_142c0bc60(((uint64_t)(a1)), a1->f0x1b4_32, ((struct s_142c0bc60_2 *)(local_468)), 1);
    v14 = a1->f0x18_32;
    if (v14 < 1) {
        v15 = 0;
        v16 = (void *)a1->f0x8_64;
    } else {
        v17 = sub_142c07d60((uint32_t)v14, (uint32_t)((uint32_t)v14 + (uint64_t)a1->f0x10_32 - 1));
        v16 = (void *)a1->f0x8_64;
        v15 = *(uint32_u *)(((char *)(v16)) + ((int64_t)(int32_t)v17 << 7) + 4);
    }
    v18 = as_f32((uint32_t)v15) - *(float_u *)&local_468[4];
    v19 = insert128(v15, as_u32(v18), 0, 32);
    v20 = a1->f0x1c8_f32;
    local_470 = (uint64_t)a2;
    *(uint128_t *)local_368 = 0;
    v21 = a1->f0x4_32;
    if (v21 != 0) {
        local_480 = (uint64_t)a1;
        if (v21 < 1) {
            v22 = 0;
        } else {
            v22 = sub_144d9c140(16, (int64_t)v21 << 7);
            *(uint64_u *)&local_368[8] = v22;
            if (v22 == 0) {
                __trap("bp");
            }
            *(uint32_u *)local_368 = v21;
        }
        local_488 = v21;
        v23 = ((char *)(v16)) + 120;
        v24 = (int64_t)v21 << 7;
        v25 = 0;
        do {
            v26 = (void *)(v22 + v25);
            if (v26 == NULL) goto continue_142c0e2bc;
            v27 = ((char *)(v23)) + v25;
            v28 = *(v256_u *)(((char *)(v27)) - 120);
            v29 = *(v256_u *)(((char *)(v27)) - 88);
            v30 = *(v256_u *)(((char *)(v27)) - 56);
            *(v256_u *)(((char *)(v26)) + 80) = *(v256_u *)(((char *)(v27)) - 40);
            *(v256_u *)(((char *)(v26)) + 64) = v30;
            *(v256_u *)(((char *)(v26)) + 32) = v29;
            *(v256_u *)v26 = v28;
            v31 = ((char *)(v26)) + 112;
            *(uint128_u *)v31 = 0;
            v32 = *(uint32_u *)(((char *)(v27)) - 4);
            if (v32 == 0) goto continue_142c0e2bc;
            v33 = *(ptr_u *)v27;
            v34 = ((uint64_t)v32 << 4) + ((uint64_t)v32 << 6);
            v35 = (void *)sub_144d9c140(16, v34);
            *(ptr_u *)(((char *)(v26)) + 120) = v35;
            if (v35 == NULL) {
                __trap("bp");
            }
            *(uint32_u *)v31 = v32;
            memcpy(v35, v33, v34);
            *(uint32_u *)(((char *)(v26)) + 116) = v32;
        continue_142c0e2bc:
            v25 = v25 + 128;
        } while (v24 != v25);
        a1 = (struct s_142c0e070_0 *)local_480;
        *(uint32_u *)&local_368[4] = local_488;
    }
    v36 = (uint32_t)-(int32_t)(0.0f < v20);
    memcpy(local_358, ((char *)((void *)a1)) + 16, 400);
    v37 = *(v256_u *)local_468;
    v38 = *(v256_u *)&local_468[32];
    v39 = *(v256_u *)&local_468[64];
    v40 = (uint64_t)a1 + 464;
    v41 = *(uint32_u *)&local_468[116];
    v42 = (uint64_t)a1 + 472;
    v43 = (void *)(a1->f0x1cc_8 != 0 ? v40 : 0);
    v44 = a1->f0x1cd_8;
    *(v256_u *)&local_3e8[80] = *(v256_u *)&local_468[80];
    *(v256_u *)&local_3e8[64] = v39;
    *(v256_u *)&local_3e8[32] = v38;
    *(v256_u *)local_3e8 = v37;
    *(uint128_t *)&local_3e8[112] = 0;
    v45 = (void *)(v44 != 0 ? v42 : 0);
    if (v41 != 0) {
        v46 = *(ptr_u *)&local_468[120];
        v47 = ((uint64_t)v41 << 4) + ((uint64_t)v41 << 6);
        v48 = (void *)sub_144d9c140(16, v47);
        *(ptr_u *)&local_3e8[120] = v48;
        if (v48 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)&local_3e8[112] = v41;
        memcpy(v48, v46, v47);
        *(uint32_u *)&local_3e8[116] = v41;
    }
    if (*(uint8_t *)local_498 != 0) {
        v49 = 0x42b40000;
    } else {
        v49 = 0x42700000;
    }
    v50 = local_470;
    v51 = f32_min_x86(1.0f, as_f32((uint32_t)v_select32x4(v36, (uint128_t)as_u32(v20), v19)));
    v52 = insert128(0x3f800000, as_u32(v51), 0, 32);
    if (*(uint8_t *)local_490 != 0) {
        v49 = 0x42b40000;
    }
    sub_142c0b6a0(((struct s_142c07d80_0 *)(local_368)), *(uint32_u *)&local_468[4], v52, v49, v50, ((uint64_t)(local_3e8)), ((uint64_t)(v43)), ((uint64_t)(v45)));
    v53 = insert128(0x3f800000, as_u32(v51 + *(float_u *)&local_468[4]), 0, 32);
    *(uint64_u *)local_148 = 0;
    *(uint64_u *)&local_148[16] = 0x3f800000;
    *(uint64_u *)&local_148[24] = 0;
    *(uint64_u *)&local_148[32] = 0x3f80000000000000;
    *(uint64_u *)&local_148[40] = 0;
    *(uint64_u *)&local_148[48] = 0;
    *(uint64_u *)&local_148[56] = 0x3f800000;
    *(v256_u *)&local_148[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[96] = v256(0, 0, 0, 0);
    sub_142c0bc60(((uint64_t)(a1)), v53, ((struct s_142c0bc60_2 *)(local_148)), 0);
    v54 = insert128(0x3f800000, as_u32(v51 + *(float_u *)&local_468[4]), 0, 32);
    *(uint64_u *)local_1c8 = 0;
    *(uint64_u *)&local_1c8[16] = 0x3f800000;
    *(uint64_u *)&local_1c8[24] = 0;
    *(uint64_u *)&local_1c8[32] = 0x3f80000000000000;
    *(uint64_u *)&local_1c8[40] = 0;
    *(uint64_u *)&local_1c8[48] = 0;
    *(uint64_u *)&local_1c8[56] = 0x3f800000;
    *(v256_u *)&local_1c8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1c8[96] = v256(0, 0, 0, 0);
    sub_142c0bc60(((uint64_t)(local_368)), v54, ((struct s_142c0bc60_2 *)(local_1c8)), 0);
    v55 = *(uint128_t *)&local_148[64];
    v56 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v55, v55, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v57 = *(uint128_t *)&local_1c8[64];
    v58 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v57, v57, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v59 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v56, v56, 1, 3), v55), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v58, v58, 1, 3), v_fneg32x4(v57)));
    v60 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    v62 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7)));
    v63 = as_f32(rsqrtss(as_u32(v62)));
    if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v62), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v63 * v63 * v62, -0.5f, 0.5f), v63, v63) * v62), 0, 32))) > 0.1f) {
        ((void (*)(FD_ANYARGS))sub_142c0e850)(local_478,   &v64);
        v65 = (void *)(a1->f0x1cc_8 == 0 ? 0 : v40);
        v66 = (void *)(a1->f0x1cd_8 == 0 ? 0 : v42);
        if (*(uint8_t *)local_498 != 0) {
            v67 = 0x42b40000;
        } else {
            v67 = 0x42700000;
        }
        v68 = insert128(v15, as_u32(f32_min_x86(v18, as_f32((uint32_t)v64))), 0, 32);
        if (*(uint8_t *)local_490 != 0) {
            v67 = 0x42b40000;
        }
        sub_142c0ba20(a1, *(uint32_u *)&local_468[4], v68, v67, v50, ((uint64_t)(v65)), ((uint64_t)(v66)));
        sub_142c0e050(a1);
    }
    a1->f0x1bc_32 = 0;
    a1->f0x1c4_8 = 0;
    *(uint32_u *)&local_1c8[116] = 0;
    v69 = *(uint64_u *)&local_1c8[120];
    if (v69 != 0) {
        sub_144d9c130(v69);
    }
    *(uint32_u *)&local_148[116] = 0;
    v70 = *(uint64_u *)&local_148[120];
    if (v70 != 0) {
        sub_144d9c130(v70);
    }
    v71 = *(ptr_u *)&local_368[8];
    v72 = *(uint32_u *)&local_368[4];
    if (v72 != 0) {
        v73 = (int64_t)v72 << 7;
        v74 = 0;
        do {
            v75 = ((char *)(v71)) + v74;
            *(uint32_u *)(((char *)(v75)) + 116) = 0;
            v76 = ((char *)(v75)) + 120;
            v77 = *(uint64_u *)v76;
            if (v77 != 0) {
                sub_144d9c130(v77);
            }
            *(uint32_u *)(((char *)(v75)) + 112) = 0;
            *(uint64_u *)v76 = 0;
            v74 = v74 + 128;
        } while (v73 != v74);
        v71 = *(ptr_u *)&local_368[8];
    }
    *(uint32_u *)&local_368[4] = 0;
    if (v71 != NULL) {
        sub_144d9c130(((uint64_t)(v71)));
    }
    *(uint32_u *)&local_468[116] = 0;
    v78 = *(uint64_u *)&local_468[120];
    if (v78 != 0) {
        sub_144d9c130(v78);
    }
    return;
}

void sub_142c0e850(struct s_142c0e850_0 *a1)
{
    struct s_142c0e850_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_142c0e850_32 *)a1->f0x20_64;
        if (v1 != NULL) {
            sub_140233a50(v1->f0x60_64);
        }
    }
    return;
}

void sub_142c0e890(void *a1)
{
    sub_1403db270(((char *)(a1)) + 48); return;
}

int32_t sub_142c0e8a0(struct s_142c0e8a0_0 *a1, float a2, struct s_142c0bc60_2 *a3, uint8_t a4)
{
    float v1, v2, v3, v4, v9, v11;
    uint128_t v5, v7;
    int32_t v6;
    uint32_t v8;
    uint64_t v10;

    v1 = a1->f0x1a8_f32;
    v2 = a1->f0x1b4_f32;
    if (a4 != 0) {
        a1->f0x1b0_f32 = v2;
    }
    v3 = v1 * a2;
    v4 = v2 + v3;
    v5 = v_fadd32x4((uint128_t)a1->f0x1bc_64, v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0));
    a1->f0x1bc_64 = v5;
    v6 = a1->f0x18_32;
    if (v6 < 1) {
        v7 = ~(uint128_t)(uint32_t)-(int32_t)f32_lessgreater(v4, 0.0f) & (uint128_t)as_u32(v4);
        v8 = ~(int32_t)-(int32_t)f32_lessgreater(as_f32((uint32_t)v5), 0.0f) & (uint32_t)v5;
        v9 = 0.0f;
    } else {
        v10 = sub_142c07d60((uint32_t)v6, (uint32_t)((uint32_t)v6 + (uint64_t)a1->f0x10_32 - 1));
        v9 = *(float_u *)(a1->f0x8_64 + ((int64_t)(int32_t)v10 << 7) + 4);
        v7 = ~(uint128_t)(uint32_t)-(int32_t)(v4 < 0.0f) & (uint128_t)as_u32(f32_min_x86(v9, v4));
        v8 = (uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v5) < 0.0f) & as_u32(f32_min_x86(v9, as_f32((uint32_t)v5)));
    }
    a1->f0x1b4_32 = v7;
    a1->f0x1bc_32 = v8;
    v11 = as_f32((uint32_t)v_shuffle32x4(v5, v5, 1, 1, 3, 3));
    a1->f0x1c0_32 = (uint32_t)~(int32_t)-(int32_t)(v11 < 0.0f) & as_u32(f32_min_x86(v9, v11));
    return sub_142c0bc60(((uint64_t)(a1)), v7, a3, 0);
}

int32_t sub_142c0e9a0(struct s_142c0e9a0_0 *a1, struct s_142c0c570_1 *a2)
{
    return sub_142c0c570(((struct s_142239f20_0 *)(a1)), a2, a1->f0x1b0_f32 - a1->f0x1b8_f32, a1->f0x1b4_32);
}
