#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1439a9770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/audio/audio_1404de730.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/audio/audio_1404f8590.h"
#include "americas/src/sub_story/game/peds/peds_1408d8530.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_140999230.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/peds/peds_1409e33d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a69160.h"
#include "americas/src/sub_story/game/peds/peds_140b9d1d0.h"
#include "americas/src/sub_story/game/peds/peds_140b9e800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141141270.h"
#include "americas/src/sub_story/game/audio/audio_141fcad80.h"
#include "americas/src/sub_story/game/network/network_14208d7d0.h"
#include "americas/src/sub_story/game/network/network_1420a8b10.h"
#include "americas/src/sub_story/game/task/ai_142d14170.h"
#include "americas/src/sub_story/game/task/ai_142d15c70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb630.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/task/ai_1451289a0.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"

void sub_1439a9770(struct s_1439a9770_0 *a1)
{
    struct s_1439a9770_32 *v1;
    uint64_t v2;

    v1 = (struct s_1439a9770_32 *)a1->f0x0_64;
    v2 = sub_142d15380(*(uint64_u *)&g_149977310, a1->f0x8_64, a1->f0x10_32);
    if ((int32_t)v2 >= 0) {
        sub_1439a97c0(v1, a1->f0x8_64, (uint32_t)v2, a1->f0x10_32);
    }
    v1->f0x50_16 = v1->f0x50_16 - 1;
    v1->f0x52_8 = 0;
    return;
}

void sub_1439a97c0(struct s_1439a97c0_0 *a1, struct s_1439a97c0_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v3, v4, v6, v10, v14;
    struct s_144feb630_0 *v2;
    uint32_t v5, v8, v9;
    void *v7, *v13, *v28;
    struct s_1439a97c0_34 *v11;
    uint128_t v12, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27;
    struct s_1451289a0_0 *v15;

    a1->f0x18_32 = a3;
    a1->f0x14_32 = a4;
    v1 = sub_1404f8660(a2);
    sub_1409e3600(a2, (uint32_t)v1, a4);
    if (a4 - 1 > 2) {
        if ((a4 & 0xfffffffd) != 4) {
            if (a4 == 5) {
                v2 = (struct s_144feb630_0 *)sub_144e23bb0(a2->f0x9c_32);
                v3 = sub_145130f70(v2, 0);
                if (v3 != 0) {
                    v4 = sub_144feb630(v2, 0);
                    v5 = a1->f0x84_32;
                    if (v5 != a1->f0x80_32) {
                        v6 = v5;
                        v7 = (void *)a1->f0x88_64;
                    } else {
                        v8 = (v5 > 1 ? v5 >> 1 : 1) + v5;
                        v7 = (void *)sub_144d9c140(16, ((uint64_t)v8 << 4) + ((uint64_t)v8 << 5));
                        v9 = a1->f0x84_32;
                        if (v9 != 0) {
                            memcpy(v7, a1->f0x88_64, ((uint64_t)v9 << 4) + ((uint64_t)v9 << 5));
                        }
                        v10 = a1->f0x88_64;
                        if (v10 != 0) {
                            sub_144d9c130(v10);
                        }
                        a1->f0x88_64 = (uint64_t)v7;
                        a1->f0x80_32 = v8;
                        v6 = a1->f0x84_32;
                    }
                    a1->f0x84_32 = v6 + 1;
                    if (v7 != NULL) {
                        sub_142d15c70(v7 + (uint64_t)(uint32_t)v6 * 48, v3, (uint16_t)v4);
                    }
                    sub_1420a8b10(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 816), a1);
                }
            }
            *(uint128_t *)((void *)a1 + 112) = 0;
        } else {
            v11 = (struct s_1439a97c0_34 *)sub_144dd79f0(a2->f0x9c_32);
            if (v11 == NULL) {
                v12 = *(uint32_u *)(g_1461633a0 + ((uint64_t)(a4 == 4) << 2));
            } else {
                v13 = (void *)v11->f0x11e8_64;
                if (a4 != 4) {
                    if (v13 == NULL) {
                        v14 = sub_14208d7d0(v11);
                        if (v14 == 0) {
                            v12 = 0x3f800000;
                            goto L_b28;
                        }
                        v15 = (struct s_1451289a0_0 *)(v14 + 96);
                    } else {
                        v15 = v13 + 0x28b0;
                    }
                    v12 = sub_1451289a0(v15, a2, 0);
                } else if (v13 == NULL) {
                    v12 = 0x3f000000;
                } else {
                    ((void (*)(FD_ANYARGS))sub_140a69630)(v13,   &v12);
                }
            }
        L_b28:
            v16 = *(uint128_t *)((void *)a2 + 80);
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = rsqrtps(v19);
            v21 = (uint32_t)sub_140a6a0b0(a2, v12);
            *(uint128_t *)((void *)a1 + 112) = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v16), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20));
            sub_1420a8b10(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 808), a1);
        }
    } else {
        v22 = *(uint128_t *)((void *)a2 + 80);
        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = rsqrtps(v25);
        v27 = (uint32_t)sub_140a6a0b0(a2, a1->f0x48_32);
        *(uint128_t *)((void *)a1 + 112) = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v22), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26));
        sub_1420a8b10(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 800), a1);
    }
    sub_1439a9b40(a1);
    if ((uint32_t)v1 != 0) {
        return;
    }
    if ((uint8_t)sub_14099c400(a1->f0x8_64) != 0) {
        v28 = (void *)sub_144d9fa40(a2->f0x9c_32);
        if (v28 != NULL) {
            if ((uint8_t)sub_141fcad80(v28) != 0) {
                sub_1409e3cb0(a1, 0.0); return;
            }
        }
    }
    return;
}

void sub_1439a9b40(struct s_1439a9b40_0 *a1)
{
    uint64_t v1, v3, v6, v7, v10;
    uint32_t v2, v4, v5, v12, v15, v16, v18, v19;
    struct s_1439a9b40_34 *v8;
    struct s_1439a9b40_32 *v9, *v11;
    struct s_1439a9b40_35 *v13;
    void *v14;
    struct s_1439a9b40_33 *v17;

    if ((uint8_t)sub_1409e3bd0(a1->f0x20_64, a1->f0x28_64) != 0) {
        return;
    }
    v1 = sub_1404f8b10(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x14_32 - 1;
    if (v2 > 7) {
        sub_140999230(a1); return;
    }
    if (!(((uint32_t)239 >> (v2 & 0x1f)) & 1)) {
        sub_140999230(a1); return;
    }
    v3 = (uint64_t)v2 << 3;
    v4 = *(uint32_u *)(v1 + *(uint64_u *)(g_146520220 + v3));
    if (v4 == 0) {
        sub_140999230(a1); return;
    }
    v5 = *(uint32_u *)(v1 + *(uint64_u *)(g_1465202a0 + v3));
    if (v5 == 0) {
        sub_140999230(a1); return;
    }
    v6 = *(uint32_u *)(v1 + *(uint64_u *)(g_1465202e0 + v3));
    v7 = *(uint32_u *)(v1 + *(uint64_u *)(g_146520260 + v3));
    v8 = (struct s_1439a9b40_34 *)sub_144f97130(64);
    *(v256_u *)((void *)v8 + 4) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)v8 + 32) = v256(0, 0, 0, 0);
    v8->f0x0_32 = 2;
    v8->f0x10_32 = 2;
    v8->f0x38_32 = 3;
    a1->f0x58_64 = (uint64_t)v8;
    sub_141141a70(v8, 7);
    sub_1404dea80(a1->f0x58_64, v4);
    sub_1404dea80(a1->f0x58_64, v5);
    sub_141141a30(a1->f0x58_64, 0);
    v9 = (struct s_1439a9b40_32 *)a1->f0x20_64;
    if (v9 == NULL) {
        v9 = (struct s_1439a9b40_32 *)sub_140b9f2a0();
        a1->f0x20_64 = (uint64_t)v9;
        if (v9 == NULL) {
            sub_140999230(a1); return;
        }
    }
    if (a1->f0x28_64 == 0) {
        v10 = sub_140b9f2a0();
        a1->f0x28_64 = v10;
        if (v10 == 0) {
            sub_140999230(a1); return;
        }
        v9 = (struct s_1439a9b40_32 *)a1->f0x20_64;
    }
    sub_140b9de20(v9, a1->f0x8_64 & 0xfffffffffffffff0, v4, v7);
    sub_140b9de20(a1->f0x28_64, a1->f0x8_64 & 0xfffffffffffffff0, v5, v6);
    v11 = (struct s_1439a9b40_32 *)a1->f0x20_64;
    v12 = v11->f0x8_32;
    if (v12 == 0x1ffff) {
        sub_140999230(a1); return;
    }
    v13 = *(ptr_u *)&g_14abb6918;
    v14 = (void *)v13->f0x28_64;
    v15 = v13->f0x30_32;
    v16 = *(uint32_u *)(v14 + ((uint64_t)(v12 & 0x1ffff) << 2));
    if ((~v16 & v15) != 0) {
        sub_140999230(a1); return;
    }
    if ((v16 & 0x7fe0000) != (v12 & 0xfffe0000) || v13->f0x0_64 == 0 || v11->f0x0_32 == 0 || v11->f0x4_32 == 0) {
        sub_140999230(a1); return;
    }
    if ((uint8_t)sub_1450903f0(*(uint32_u *)(v11->f0x10_64 + 8)) == 0) {
        sub_140999230(a1); return;
    }
    v17 = (struct s_1439a9b40_33 *)a1->f0x28_64;
    v18 = v17->f0x8_32;
    if (v18 == 0x1ffff) {
        sub_140999230(a1); return;
    }
    v19 = *(uint32_u *)(v14 + ((uint64_t)(v18 & 0x1ffff) << 2));
    if ((~v19 & v15) != 0) {
        sub_140999230(a1); return;
    }
    if ((v19 & 0x7fe0000) == (v18 & 0xfffe0000) && v17->f0x0_32 != 0 && v17->f0x4_32 != 0) {
        if ((uint8_t)sub_1450903f0(*(uint32_u *)(v17->f0x10_64 + 8)) != 0) {
            return;
        }
    }
    sub_140999230(a1); return;
}
