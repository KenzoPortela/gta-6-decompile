#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14259fb50.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/network/network_14003bd50.h"
#include "americas/src/sub_story/game/network/network_140048a30.h"
#include "americas/src/sub_story/game/audio/audio_140048b50.h"
#include "americas/src/sub_story/game/physics/physics_140048c90.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/audio/audio_140140740.h"
#include "americas/src/sub_story/game/renderer/renderer_1401614a0.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/audio/audio_1404fe0a0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/audio/audio_14087d730.h"
#include "americas/src/sub_story/game/audio/audio_1409366b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/system/system_140f31ae0.h"
#include "americas/src/sub_story/game/audio/audio_141208150.h"
#include "americas/src/sub_story/game/audio/audio_1412b7cc0.h"
#include "americas/src/sub_story/game/audio/audio_141352310.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/audio/audio_1417acb90.h"
#include "americas/src/sub_story/game/streaming/streaming_1419804f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cfcb0.h"
#include "americas/src/sub_story/game/physics/physics_141ab24d0.h"
#include "americas/src/sub_story/game/network/network_141b4b380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/audio/audio_141d12b90.h"
#include "americas/src/sub_story/game/audio/audio_141f8b9b0.h"
#include "americas/src/sub_story/game/audio/audio_141f8ba00.h"
#include "americas/src/sub_story/game/audio/audio_144d94c60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ea5b80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/physics/physics_1451d2260.h"
#include "americas/src/sub_story/game/audio/audio_145503bf0.h"
#include "americas/src/sub_story/game/audio/audio_145504250.h"
#include "americas/src/sub_story/game/animation/animation_14550f720.h"
#include "americas/src/sub_story/game/audio/audio_145561cf0.h"
#include "americas/src/sub_story/game/audio/audio_1455aee40.h"
#include "americas/src/sub_story/game/audio/audio_1455aee50.h"
#include "americas/src/sub_story/game/audio/audio_1455aee60.h"
#include "americas/src/sub_story/game/audio/audio_1455aeef0.h"
#include "americas/src/sub_story/game/task/ai_145a95480.h"
#include "americas/src/sub_story/game/system/system_145b19f00.h"
#include "americas/src/sub_story/game/audio/audio_145cb1460.h"

void sub_14259fb50(struct s_14259fb50_0 *a1)
{
    a1->f0x70_32 = 0;
    return;
}

uint64_t sub_14259fb60(int32_t a1)
{
    if (__builtin_expect(!!(a1 < 1182075558), 0)) {
        if (a1 == -1398899147) {
            return (uint64_t)&g_1461fe3e0;
        }
        if (a1 == 627603640) {
            return (uint64_t)&g_1461fe3b0;
        }
    } else {
        if (__builtin_expect(!!(a1 == 1182075558), 0)) {
            return (uint64_t)&g_1461fe3a0;
        }
        if (__builtin_expect(!!(a1 == 1530873226), 0)) {
            return (uint64_t)&g_1461fe3c0;
        }
        if (a1 == 1654511086) {
            return (uint64_t)&g_1461fe3d0;
        }
    }
    return 0;
}

int32_t sub_14259fbc0(struct s_14259fbc0_0 *a1, void *a2, void *a3)
{
    bool v1;
    uint64_t v2, v6, v15, v16, v17, v18, v19, v21, v23, v25, v29, v32;
    uint16_t v3, v12, v14;
    uint32_t v4, v7, v8, v13, v26;
    struct s_14259fbc0_32 *v5;
    struct s_14056eb30_0 *v9;
    struct s_14056eb30_0 *v10;
    struct s_14259fbc0_33 *v11;
    void *v20, *v22, *v24, *v27, *v28, *v31;
    uint8_t v30;
    uint8_t local_15d;
    uint8_t local_15c[12];
    uint8_t local_14c[4];
    uint8_t local_148[264];

    sub_141352730(local_15c, a1->f0xac_32);
    v1 = sub_14003bd50(a3, "common") != 0;
    v2 = sub_144fc21d0(a2, 0);
    v3 = a1->f0x60_16;
    if (v3 == 0) {
        v4 = 0xffffffff;
    } else {
        v5 = (struct s_14259fbc0_32 *)a1->f0x58_64;
        v6 = 0;
        v4 = 0xffffffff;
        do {
            if (v5->f0x0_32 != (uint32_t)v2) goto continue_b5;
            if (__builtin_expect(!!(v5->f0xf1_8 != 0), 0)) {
                v7 = 0;
                sub_141352710(*(uint32_u *)local_15c);
                return v7;
            }
            v4 = v6;
        continue_b5:
            v6 = v6 + 1;
            v5 = (void *)v5 + 248;
        } while (v3 != v6);
    }
    v8 = a1->f0xc4_32;
    if (v8 == -1) {
        sub_1412b7cc0(local_148, "%s%s", a3, ".rel");
    } else {
        sub_1412b7cc0(local_148, "%s%u%s", a3, v8, ".rel");
        v9 = (struct s_14056eb30_0 *)sub_140643cd0();
        if ((uint8_t)sub_14056eb10(v9, local_148, &g_14678d1bb) == 0) {
            sub_1412b7cc0(local_148, "%s%s", a3, ".rel");
        }
    }
    v10 = (struct s_14056eb30_0 *)sub_140643cd0();
    if ((uint8_t)sub_14056eb10(v10, local_148, &g_14678d1bb) == 0) {
        v7 = 0;
        sub_141352710(*(uint32_u *)local_15c);
        return v7;
    }
    v11 = (struct s_14259fbc0_33 *)sub_140048c90(sub_140643cd0(), local_148, &g_14678d1bb, 1);
    if (v11 == NULL) {
        v7 = 0;
        sub_141352710(*(uint32_u *)local_15c);
        return v7;
    }
    if ((uint32_t)((uint64_t (*)(FD_ANYARGS))sub_140048a50)(v11->f0x0_64, v11->f0x8_64)   == 0) {
        if (sub_14003bd50(a2, "Base") == 0) {
            v7 = 0;
            sub_141352710(*(uint32_u *)local_15c);
            return v7;
        }
        __trap("bp");
    }
    sub_1451d2260(v11, local_14c, 4);
    *(ptr_u *)&local_15c[4] = a2;
    local_15d = v1;
    if (v4 == -1) {
        v12 = a1->f0x60_16;
        if (v12 != a1->f0x62_16) {
            v13 = v12;
        } else {
            sub_141d12b90((void *)a1 + 88, (uint64_t)v12 + 16, v12);
            v13 = a1->f0x60_16;
        }
        v14 = v13 + 1;
        a1->f0x60_16 = v14;
        v15 = (uint32_t)v14 - 1;
        v4 = v15;
    } else {
        v15 = v4;
        v16 = a1->f0x58_64 + v15 * 248;
        *(uint32_u *)v16 = v2;
        v17 = *(uint64_u *)(v16 + 88);
        if (v17 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v17, 0);
        }
        v18 = *(uint64_u *)(v16 + 96);
        if (v18 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v18, 0);
        }
        v19 = *(uint64_u *)(v16 + 8);
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
        *(uint32_u *)(v16 + 148) = 0;
        v20 = (void *)(v16 + 152);
        v21 = *(uint64_u *)v20;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
        *(uint32_u *)(v16 + 144) = 0;
        *(uint64_u *)v20 = 0;
        sub_140cb9ac0(v16 + 72);
        v22 = (void *)(v16 + 80);
        v23 = *(uint64_u *)v22;
        if (v23 != 0) {
            sub_144d9c130(v23);
        }
        *(uint64_u *)v22 = 0;
        sub_140cb9ac0(v16 + 56);
        v24 = (void *)(v16 + 64);
        v25 = *(uint64_u *)v24;
        if (v25 != 0) {
            sub_144d9c130(v25);
        }
        *(uint64_u *)v24 = 0;
    }
    v26 = *(uint32_u *)&g_14764e4e0 + 1;
    *(uint32_u *)&g_14764e4e0 = v26;
    v27 = (void *)(a1->f0x58_64 + v15 * 248);
    *(uint32_u *)(v27 + 236) = v26;
    *(uint64_u *)(v27 + 184) = 0;
    *(uint32_u *)(v27 + 192) = 0;
    *(uint64_u *)(v27 + 168) = 0;
    *(uint32_u *)(v27 + 176) = 0;
    v28 = v27 + 8;
    *(uint128_u *)v28 = 0;
    *(uint128_u *)(v27 + 20) = 0;
    *(v256_u *)(v27 + 40) = v256(0, 0, 0, 0);
    *(v256_u *)(v27 + 72) = v256(0, 0, 0, 0);
    *(v256_u *)(v27 + 104) = v256(0, 0, 0, 0);
    *(uint32_u *)(v27 + 136) = 0;
    *(uint128_u *)(v27 + 144) = 0;
    *(v256_u *)(v27 + 200) = v256(0, 0, 0, 0);
    *(uint32_u *)(v27 + 232) = 0;
    *(uint32_u *)(v27 + 240) = 257;
    *(uint32_u *)v27 = v2;
    v29 = sub_144fb5bf0(a3, 0xffffffff);
    v30 = local_15d;
    *(uint64_u *)v28 = v29;
    *(uint8_t *)(v27 + 242) = v30;
    *(uint8_t *)(v27 + 243) = 0;
    if (a1->f0xd6_8 == 1) {
        *(uint64_u *)(v27 + 88) = sub_144f97130(2048);
        if (a1->f0xc8_32 >= 8) {
            *(uint64_u *)(v27 + 96) = sub_144f97130(2048);
        }
    }
    sub_141f8b9b0(v27, v11);
    v31 = *(ptr_u *)&local_15c[4];
    if (a1->f0xc8_32 >= 3) {
        if ((uint8_t)sub_141f8ba00(a1->f0xa8_32, v31) == 0) {
            sub_1419cfcb0(v27, v11);
        }
    }
    sub_141b4b380(a1, v27, v11);
    *(uint8_t *)(v27 + 241) = 1;
    sub_145503bf0(a1);
    if (!((int32_t)a1->f0xd0_32 < 3)) {
        sub_141ab24d0(a1, v27, v11);
    } else {
        sub_1425a01f0(a1, v27, v11);
    }
    sub_1425a03e0(v11, v27);
    sub_1425a0450(a1, v11, v27);
    sub_145561cf0(a1, v11, v27);
    sub_1425a0630(a1, v11, v27);
    sub_1425a08f0(a1, v11, v27, a3);
    sub_140048b50(v11);
    sub_141352310(a1, v27);
    v32 = a1->f0x20_64;
    if (v32 != 0) {
        ((fn_t)v32)(v4);
    }
    v7 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    sub_141352710(*(uint32_u *)local_15c);
    return v7;
}

void sub_1425a0050(struct s_1425a0050_0 *a1, uint32_t a2, uint32_t a3)
{
    uint16_t v1;
    struct s_1425a0050_32 *v2;
    uint64_t v3, v6, v7, v11, v14, v15;
    uint32_t v4, v10, v12;
    void *v5, *v8, *v9, *v13, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27,
        *v28, *v29, *v30, *v31;

    v1 = a1->f0x60_16;
    if (v1 != 0) {
        v2 = (struct s_1425a0050_32 *)a1->f0x58_64;
        v3 = (uint64_t)v1 * 248 + (uint64_t)v2;
        do {
            v4 = v2->f0x94_32;
            if (v4 == 0) goto continue_1425a00bc;
            v5 = (void *)v2->f0x98_64;
            v6 = ((uint64_t)v4 << 1) + ((uint64_t)v4 << 3);
            v7 = 0;
            do {
                v8 = v5 + v7;
                v9 = v8 + 4;
                v10 = *(uint32_u *)v9;
                if (v10 + 2 > 2 && v10 >> 24 == a3 && *(uint16_u *)(v8 + 8) == a2) {
                    *(uint32_u *)v9 = 0xffffffff;
                }
                v7 = v7 + 10;
            } while (v6 != v7);
        continue_1425a00bc:
            v2 = (void *)v2 + 248;
        } while ((uint64_t)v2 != v3);
    }
    v11 = ((int64_t)(int32_t)a1->f0xac_32 << 2) + (uint64_t)g_14ab7f610;
    *(uint32_u *)v11 = *(uint32_u *)v11 + 1;
    v12 = a1->f0x0_32;
    if (v12 != 0) {
        v13 = (void *)a1->f0x8_64;
        v14 = ((uint64_t)v12 << 4) + ((uint64_t)v12 << 7);
        v15 = 0;
        do {
            v16 = v13 + v15;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v16 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v16 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v16 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v16 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v16 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v16 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = v16 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = v16 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = v16 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v16 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v16 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v16 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v16 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v16 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = v16 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v15 = v15 + 144;
        } while (v14 != v15);
    }
    a1->f0x4_32 = 0;
    a1->f0xd8_8 = 0;
    return;
}

void sub_1425a01f0(struct s_1425a01f0_0 *a1, struct s_1425a01f0_1 *a2, struct s_1451d2260_0 *a3)
{
    uint64_t v1, v6, v7, v8, v9, v11, v12, v15, v18;
    uint32_t v2, v3, v4, v5, v10, v13, v16;
    void *v14, *v17;
    uint8_t local_178[35];
    uint8_t local_155;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint8_t local_148[264];

    local_155 = 0;
    v1 = a1->f0x58_64;
    sub_1451d2260(a3, &local_154, 4);
    sub_1451d2260(a3, &local_14c, 4);
    v2 = a1->f0xd0_32;
    a2->f0xe0_32 = 0xffffffff;
    v3 = local_14c;
    if (__builtin_expect(!!(((v3 != 0) & ((v2 == 3) | (v2 == 0))) == 1), 0)) {
        a2->f0xe4_32 = v3;
        v4 = (uint32_t)(((uint64_t)a2 - v1) >> 3) * 0xbdef7bdf;
        a2->f0xd8_64 = sub_144f97130(v3);
        a2->f0xe0_32 = (uint32_t)sub_145b19f60(a1, v4, v3);
    } else {
        a2->f0xd8_64 = 0;
    }
    v5 = local_154;
    if (v5 == 0) {
        v6 = 0;
    } else {
        a2->f0x28_64 = sub_144f97130((uint64_t)v5 << 3);
        v7 = 0;
        v8 = 0;
        do {
            sub_1451d2260(a3, &local_155, 1);
            sub_1451d2260(a3, local_148, local_155);
            v9 = local_155;
            *(uint8_t *)(local_178 + v9 + 48) = 0;
            v10 = a1->f0xd0_32;
            if (v10 == 3 || v10 == 0) {
                memcpy((uint32_t)v7 + a2->f0xd8_64, local_148, v9 + 1);
                v7 = (uint32_t)(v7 + local_155 + 1);
            }
            sub_1451d2260(a3, &local_150, 4);
            v11 = sub_144fc21d0(local_148, 0);
            v12 = a2->f0x28_64 + (v8 << 3);
            *(uint32_u *)v12 = v11;
            *(uint32_u *)(v12 + 4) = local_150;
            v13 = a1->f0xd0_32;
            if (v13 != 3 && v13 != 0) goto continue_1425a035f;
            v14 = (void *)a2->f0x10_64;
            v15 = local_150;
            v16 = a2->f0xe0_32;
            if (a1->f0xd4_8 != 1) {
                v17 = v14 + v15;
                *(uint32_u *)v17 = *(uint32_u *)v17 + (v16 << 8);
            } else {
                v18 = (uint64_t)v14 + v15 + 4;
                *(uint32_u *)v18 = *(uint32_u *)v18 + v16;
            }
        continue_1425a035f:
            v6 = local_154;
            v8 = v8 + 1;
        } while (v8 < v6);
    }
    a2->f0x1c_32 = v6;
    sub_1425a0da0(v6, a2->f0x28_64);
    return;
}

void sub_1425a03e0(struct s_1451d2260_0 *a1, struct s_1425a03e0_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint32_t local_2c;

    local_2c = 0;
    sub_1451d2260(a1, &local_2c, 4);
    v1 = local_2c;
    v2 = (void *)sub_144f97130((uint64_t)v1 << 2);
    sub_1451d2260(a1, v2, v1 << 2);
    a2->f0xa8_64 = (uint64_t)v2;
    a2->f0xb0_32 = local_2c;
    return;
}

void sub_1425a0450(struct s_1425a0450_0 *a1, struct s_1451d2260_0 *a2, struct s_1425a0450_2 *a3)
{
    uint32_t v1, v2, v4, v10;
    void *v3, *v5, *v6, *v9, *v11, *v13, *v15, *v19;
    uint64_t v7, v8, v12, v14, v16, v17, v18, v20;
    uint8_t local_64[12];
    uint8_t local_58[16];

    *(ptr_u *)&local_64[4] = a3;
    *(uint128_t *)local_58 = 0;
    v1 = a3->f0xc0_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_145cb1460(local_58, v1);
        v2 = a3->f0xc0_32;
        v3 = *(ptr_u *)local_58;
        if (v2 == 0) {
            v4 = v1;
        } else {
            v5 = (void *)a3->f0xc8_64;
            v6 = (void *)a3->f0xd0_64;
            v7 = 0;
            do {
                v8 = sub_144fc21d0(v6 + *(uint32_u *)(v5 + (v7 << 2)), 0);
                v9 = v3 + (v7 << 3);
                *(uint32_u *)v9 = v8;
                *(uint32_u *)(v9 + 4) = v7;
                v7 = v7 + 1;
            } while (v2 != v7);
            v4 = v1;
            a3 = *(ptr_u *)&local_64[4];
        }
    } else {
        v4 = 0;
        v3 = NULL;
    }
    qsort(v3, (int64_t)(int32_t)v4, 8, sub_1425a0d50);
    sub_1451d2260(a2, local_64, 4);
    v10 = *(uint32_u *)local_64;
    v11 = (void *)sub_144f97130((uint64_t)v10 << 2);
    sub_1451d2260(a2, v11, v10 << 2);
    v12 = sub_1425a0d70(a1->f0x68_64, a1->f0x70_16, (uint32_t)(((uint64_t)a3 - a1->f0x58_64) >> 3) * 0xbdef7bdf);
    if (*(uint32_u *)local_64 == 0) {
        if (v11 != NULL) {
            sub_144d9c130(v11);
        }
    } else if (a1->f0x60_16 < 2) {
        v13 = *(ptr_u *)(*(uint64_u *)&local_64[4] + 16);
        v14 = 0;
        do {
            v15 = v13 + (*(uint32_u *)(v11 + (v14 << 2)) - 8);
            v16 = sub_1455aeef0(*(uint32_u *)v15, v3, v4);
            v14 = v14 + 1;
            *(uint32_u *)v15 = (uint32_t)v16 + (uint32_t)v12;
        } while (v14 < *(uint32_u *)local_64);
        sub_144d9c130(v11);
    } else {
        v17 = 0;
        do {
            v18 = *(uint32_u *)(v11 + (v17 << 2)) - 8;
            v19 = *(ptr_u *)(*(uint64_u *)&local_64[4] + 16);
            if (a1->f0x60_16 >= 2) {
                v20 = sub_145504250(a1, *(uint32_u *)(v19 + v18));
                if ((uint32_t)v20 < *(uint32_u *)(a1->f0x58_64 + 192)) goto continue_b8;
            }
            v20 = (uint32_t)sub_1455aeef0(*(uint32_u *)(v19 + v18), v3, v4) + (uint32_t)v12;
        continue_b8:
            *(uint32_u *)(v19 + v18) = v20;
            v17 = v17 + 1;
        } while (v17 < *(uint32_u *)local_64);
        sub_144d9c130(v11);
    }
    if (((v3 == NULL) | (*(uint32_u *)&local_58[12] == 0)) == 0) {
        sub_144d9c130(v3);
    }
    return;
}

void sub_1425a0630(struct s_1425a0630_0 *a1, struct s_1451d2260_0 *a2, void *a3)
{
    void *v1, *v4, *v8, *v10, *v12, *v15, *v18, *v20, *v23, *v26, *v27, *v29, *v32, *v33, *v37;
    uint64_t v2, v6, v7, v13, v14, v17, v22, v28, v35, v36;
    uint32_t v3, v5, v9, v11, v16, v21, v24, v25, v31, v34;
    uint16_t v19;
    struct s_1451d2260_0 *v30;
    uint8_t local_6c[12];
    uint8_t local_5c[28];

    if (a1->f0xc8_32 < 7) {
        return;
    }
    v1 = a3 - a1->f0x58_64;
    *(uint32_u *)local_6c = 0;
    v2 = ((int64_t)v1 >> 3) * -1190112520884487201;
    sub_1451d2260(a2, local_6c, 4);
    v3 = *(uint32_u *)local_6c;
    v4 = (void *)sub_144f97130((uint64_t)v3 << 3);
    *(ptr_u *)&local_5c[20] = a2;
    sub_1451d2260(a2, v4, v3 << 3);
    v5 = *(uint32_u *)local_6c;
    *(uint64_u *)&local_5c[4] = v2;
    *(ptr_u *)&local_5c[12] = a3;
    v6 = (uint64_t)(uint32_t)v2 * 248;
    v7 = a1->f0x58_64 + v6;
    v8 = (void *)(v7 + 144);
    if (*(uint32_u *)v8 >= v5) {
        v9 = v5;
    } else {
        v10 = (void *)sub_144d9c140(1, ((uint64_t)v5 << 1) + ((uint64_t)v5 << 3));
        v11 = *(uint32_u *)(v7 + 148);
        if (__builtin_expect(!!(v11 != 0), 0)) {
            memcpy(v10, *(uint64_u *)(v7 + 152), ((uint64_t)v11 << 1) + ((uint64_t)v11 << 3));
        }
        v12 = (void *)(v7 + 152);
        v13 = *(uint64_u *)v12;
        if (__builtin_expect(!!(v13 != 0), 0)) {
            sub_144d9c130(v13);
        }
        *(ptr_u *)v12 = v10;
        *(uint32_u *)v8 = v5;
        v9 = *(uint32_u *)local_6c;
    }
    if (v9 == 0) {
        if (v4 != NULL) {
            sub_144d9c130(v4);
        }
    } else {
        v14 = 0;
        do {
            v15 = v4 + (v14 << 3);
            v16 = *(uint32_u *)v15;
            v17 = a1->f0x58_64 + v6;
            v18 = (void *)(v17 + 144);
            v19 = *(uint32_u *)(v15 + 4) | 0x400;
            v20 = (void *)(v17 + 148);
            v21 = *(uint32_u *)v20;
            if (v21 != *(uint32_u *)v18) {
                v22 = v21;
                v23 = *(ptr_u *)(v17 + 152);
            } else {
                v24 = (v21 < 2 ? 1 : v21 >> 1) + v21;
                v23 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(1, ((uint64_t)v24 << 1) + ((uint64_t)v24 << 3), 0);
                v25 = *(uint32_u *)v20;
                if (__builtin_expect(!!(v25 != 0), 0)) {
                    v26 = *(ptr_u *)(v17 + 152);
                    *(ptr_u *)&local_6c[4] = v23;
                    memcpy(v23, v26, ((uint64_t)v25 << 1) + ((uint64_t)v25 << 3));
                    v23 = *(ptr_u *)&local_6c[4];
                }
                v27 = (void *)(v17 + 152);
                v28 = *(uint64_u *)v27;
                if (__builtin_expect(!!(v28 != 0), 0)) {
                    *(ptr_u *)&local_6c[4] = v23;
                    sub_144d9c130(v28);
                    v23 = *(ptr_u *)&local_6c[4];
                }
                *(ptr_u *)v27 = v23;
                *(uint32_u *)v18 = v24;
                v22 = *(uint32_u *)v20;
            }
            v14 = v14 + 1;
            *(uint32_u *)v20 = v22 + 1;
            v29 = v23 + (uint64_t)(uint32_t)v22 * 10;
            *(uint32_u *)v29 = v16;
            *(uint32_u *)(v29 + 4) = 0xffffffff;
            *(uint16_u *)(v29 + 8) = v19;
        } while (v14 < *(uint32_u *)local_6c);
        sub_144d9c130(v4);
    }
    v30 = *(ptr_u *)&local_5c[20];
    *(uint32_u *)local_5c = 0;
    sub_1451d2260(v30, local_5c, 4);
    v31 = *(uint32_u *)local_5c;
    v32 = (void *)sub_144f97130((uint64_t)v31 << 2);
    sub_1451d2260(v30, v32, v31 << 2);
    if (*(uint32_u *)local_5c == 0) {
        if (v32 == NULL) {
            return;
        }
    } else {
        v33 = *(ptr_u *)(*(uint64_u *)&local_5c[12] + 16);
        v34 = ((a1->f0xac_32 & 0xf) << 20) | ((uint32_t)*(uint64_u *)&local_5c[4] << 24);
        v35 = 0;
        do {
            v36 = v35 + 1;
            v37 = v33 + (*(uint32_u *)(v32 + (v35 << 2)) - 8);
            *(uint32_u *)v37 = (*(uint32_u *)v37 & 0xfffff) | v34;
            v35 = v36;
        } while (v35 < *(uint32_u *)local_5c);
    }
    sub_144d9c130(v32);
    return;
}

void sub_1425a08f0(struct s_1425a08f0_0 *a1, struct s_1451d2260_0 *a2, struct s_145b19f00_1 *a3, void *a4)
{
    struct s_1425a08f0_32 *v1;
    uint32_t local_ac;
    uint8_t local_a8[128];

    if (a1->f0xd0_32 == 3) {
        sub_14550f720(local_a8, "%s%u%s.nametable", a4, a1->f0xc4_32, ".rel");
        v1 = (struct s_1425a08f0_32 *)sub_140048c90(sub_140643cd0(), local_a8, &g_14678d1bb, 1);
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            local_ac = (uint32_t)((uint64_t (*)(FD_ANYARGS))sub_140048a50)(v1->f0x0_64, v1->f0x8_64);
            sub_1451d2260(a2, &local_ac, 4);
            sub_145b19f00(a1, a3, v1, local_ac);
            sub_140048b50(v1);
        }
    }
    return;
}

void sub_1425a09b0(struct s_1425a09b0_0 *a1, struct s_1425a09b0_1 *a2, void *a3, struct s_1425a09b0_3 *a4)
{
    uint32_t v1, v2, v3, v4, v5, v7, v9, v10, v11, v12, v13, v16, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v31, v32, v33, v35, v51, v52, v53, v54, v55, v60, v61;
    uint8_t v6;
    void *v8, *v14, *v17, *v30, *v46, *v47, *v49, *v50, *v56, *v58;
    uint128_t v15, v59;
    uint64_t v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v48, v57;

    v1 = *(uint32_u *)a3;
    v2 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v6 = (uint8_t)v4 & 0x7f;
    v5 = v4 >> 7;
    for (;;) {
        v7 = a1->f0x0_32;
        v8 = (void *)a1->f0x8_64;
        if (v7 == 0) {
            v9 = 0;
            v10 = 0;
        } else {
            v11 = v7 - 1;
            v12 = v5;
            for (;;) {
                v13 = v12 & v11;
                v14 = v8 + (uint64_t)v13 * 272;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = v14 + 16;
                    v18 = (uint16_t)v16;
                    do {
                        v19 = ctz32(v18);
                        if (*(uint32_u *)(v17 + (v19 << 4)) != v1) goto continue_1425a0a88;
                        v20 = v7 << 4;
                        v21 = v19 | (v13 << 4);
                        if (v21 == v20) {
                            v22 = v20;
                        } else {
                            v23 = v21;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v23 >> 4) * 272 + (v23 & 0xf)))) {
                                    v22 = v23;
                                    goto L_b30;
                                }
                                v24 = v23 + 1;
                                v23 = v24;
                            } while (v20 != v23);
                            v22 = v20;
                        }
                    L_b30:
                        a2->f0x8_32 = v20;
                        a2->f0xc_32 = v22;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v8;
                        return;
                    continue_1425a0a88:
                        v25 = (v18 - 1) & v18;
                        v18 = v25;
                    } while (v18 != 0);
                }
                v26 = movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0));
                if (v26 != 0) break;
                v12 = v13 + 1;
            }
            v27 = a1->f0x4_32;
            if (__builtin_expect(!!(v27 != v7 * 1392 / 100), 0)) {
                v28 = ctz32(v26);
                v29 = (v13 << 4) | v28;
                *(uint8_t *)(v14 + v28) = v6;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v30 = (void *)a1->f0x8_64;
                v31 = a1->f0x0_32 << 4;
                if (v29 == v31) {
                    v32 = v29;
                } else {
                    v32 = v29;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v30 + (uint64_t)(v32 >> 4) * 272 + (v32 & 0xf)))) break;
                        v33 = v32 + 1;
                        if (v31 == v33) {
                            v32 = v31;
                            break;
                        }
                        v32 = v33;
                    }
                }
                a2->f0x0_64 = (uint64_t)v30;
                a2->f0x8_32 = v31;
                a2->f0xc_32 = v32;
                a2->f0x10_8 = 1;
                v34 = ((v32 & 0xf) << 4) + ((uint64_t)(v32 >> 4) * 272 + (uint64_t)v30);
                *(uint32_u *)(v34 + 16) = *(uint32_u *)a3;
                *(uint64_u *)(v34 + 20) = a4->f0x0_64;
                *(uint32_u *)(v34 + 28) = a4->f0x8_32;
                break;
            }
            v9 = v27;
            v10 = v7;
        }
        v35 = v9 << 1;
        v36 = mulhi_u64((uint64_t)(v35 < 17 ? 16 : v35) * 100 + 86, 0x2f149902f149903) - 1;
        v37 = (v36 >> 1) | v36;
        v38 = (v37 >> 2) | v37;
        v39 = (v38 >> 4) | v38;
        v40 = (v39 >> 8) | v39;
        v41 = ((v40 >> 16) | v40) + 1;
        v42 = (v41 >> 4) * 272;
        v43 = sub_144d9c140(16, v42);
        a1->f0x8_64 = v43;
        a1->f0x0_32 = (uint32_t)(v41 >> 4);
        v44 = 0;
        do {
            *(uint64_u *)(v43 + v44) = 0x8080808080808080;
            *(uint64_u *)((void *)(v43 + v44) + 8) = 0x8080808080808080;
            v44 = v44 + 272;
        } while (v42 != v44);
        if (v10 != 0) {
            v45 = (uint64_t)v10 * 272 + (uint64_t)v8;
            v46 = v8;
            do {
                v47 = v46 + 16;
                v48 = 0;
                do {
                    v49 = v46 + v48;
                    if (sub_overflow_s8(0, *(uint8_t *)v49)) goto continue_b20;
                    v50 = v47 + (v48 << 4);
                    v51 = *(uint32_u *)v50;
                    v56 = (void *)a1->f0x8_64;
                    v52 = a1->f0x0_32 - 1;
                    v53 = ((v51 >> 16) ^ v51) * 0x85ebca6b;
                    v54 = ((v53 >> 13) ^ v53) * 0xc2b2ae35;
                    v55 = (v54 >> 16) ^ v54;
                    v57 = (v55 >> 7) & v52;
                    for (;;) {
                        v58 = v56 + v57 * 272;
                        v59 = *(uint128_t *)v58;
                        v60 = movemask8x16(v_select8x16(v59, v_neg8x16(v59), v59) & v_ne8x16(v59, 0));
                        if (v60 != 0) break;
                        v57 = ((uint32_t)v57 + 1) & v52;
                    }
                    v61 = ctz32(v60);
                    *(uint8_t *)(v58 + v61) = (uint8_t)v55 & 0x7f;
                    *(uint128_u *)(v58 + (v61 << 4) + 16) = *(uint128_u *)v50;
                    *(uint8_t *)v49 = 128;
                continue_b20:
                    v48 = v48 + 1;
                } while (v48 != 16);
                v46 = v46 + 272;
            } while ((uint64_t)v46 != v45);
        }
        if (v8 != NULL) {
            sub_144d9c130(v8);
        }
    }
    return;
}

int32_t sub_1425a0d50(void *a1, void *a2)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)a1;
    v2 = *(uint32_u *)a2;
    return v1 != v2 ? (uint32_t)-(int32_t)(v1 < v2) | 1 : 0;
}

int32_t sub_1425a0d70(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;

    if (a2 == 0) {
        return 0;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = a1 + (v1 << 3);
        if (*(uint32_u *)v3 == a3) break;
        v2 = v2 + *(uint32_u *)(v3 + 4);
        v1 = v1 + 1;
    } while (a2 != v1);
    return v2;
}

void sub_1425a0da0(uint32_t a1, void *a2)
{
    uint32_t v1, v2, v3, v8, v10, v12;
    uint64_t v4, v5;
    uint8_t v6;
    void *v7, *v9, *v11, *v13;

    if (a1 == 0) {
        return;
    }
    v1 = a1;
    do {
        v2 = v1 * 10 / 13;
        v3 = (uint32_t)((uint64_t)(v1 << 1) * 5 - 117) < 26 ? 11 : (v2 < 2 ? 1 : v2);
        v4 = a1 - v3;
        if (a1 != v3) {
            v5 = 0;
            v6 = 0;
            do {
                v7 = a2 + (v5 << 3);
                v8 = *(uint32_u *)v7;
                v9 = a2 + ((uint64_t)(uint32_t)(v3 + v5) << 3);
                v10 = *(uint32_u *)v9;
                if (v8 > v10) {
                    v11 = v9 + 4;
                    v12 = *(uint32_u *)v11;
                    *(uint32_u *)v9 = v8;
                    v13 = v7 + 4;
                    *(uint32_u *)v11 = *(uint32_u *)v13;
                    *(uint32_u *)v7 = v10;
                    *(uint32_u *)v13 = v12;
                    v6 = 1;
                }
                v5 = v5 + 1;
            } while (v4 != v5);
        } else {
            v6 = 0;
        }
        v1 = v3;
    } while ((((v1 != 1) | v6) & 1) != 0);
    return;
}

struct s_1425a0e50_0 *sub_1425a0e50(struct s_1425a0e50_0 *a1, struct s_1425a0e50_1 *a2)
{
    uint32_t v1, v2, v3, v13, v20, v21, v22, v23, v24, v29, v30;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v17, v26;
    void *v14, *v16, *v18, *v19, *v25, *v27;
    uint128_t v28;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    v2 = a2->f0x0_32;
    if ((((v2 & 0xfffffff) == 0) & (v1 != 0)) != 1) {
        a1->f0x0_32 = v2;
        a1->f0x4_32 = v1;
        a2->f0x4_32 = 0;
        a1->f0x8_64 = a2->f0x8_64;
        a2->f0x8_64 = 0;
    } else {
        if (v1 < 14) {
            v3 = 1;
        } else {
            v4 = mulhi_u64((uint64_t)v1 * 100 + 86, 0x2f149902f149903) - 1;
            v5 = (v4 >> 1) | v4;
            v6 = (v5 >> 2) | v5;
            v7 = (v6 >> 4) | v6;
            v8 = (v7 >> 8) | v7;
            v9 = (v8 >> 16) | v8;
            v3 = (((v9 >> 32) | v9) + 1) >> 4;
        }
        v10 = (uint64_t)v3 * 272;
        v11 = sub_144d9c140(16, v10);
        a1->f0x8_64 = v11;
        if (v11 == 0) {
            __trap("bp");
        }
        a1->f0x0_32 = v3;
        v12 = 0;
        do {
            *(uint64_u *)(v11 + v12) = 0x8080808080808080;
            *(uint64_u *)((void *)(v11 + v12) + 8) = 0x8080808080808080;
            v12 = v12 + 272;
        } while (v10 != v12);
        v13 = a2->f0x0_32;
        if (v13 != 0) {
            v14 = (void *)a2->f0x8_64;
            v15 = (uint64_t)v13 * 272 + (uint64_t)v14;
            do {
                v16 = v14 + 16;
                v17 = 0;
                do {
                    v18 = v14 + v17;
                    if (sub_overflow_s8(0, *(uint8_t *)v18)) goto continue_b14;
                    v19 = v16 + (v17 << 4);
                    v20 = *(uint32_u *)v19;
                    v25 = (void *)a1->f0x8_64;
                    v21 = a1->f0x0_32 - 1;
                    v22 = ((v20 >> 16) ^ v20) * 0x85ebca6b;
                    v23 = ((v22 >> 13) ^ v22) * 0xc2b2ae35;
                    v24 = (v23 >> 16) ^ v23;
                    v26 = (v24 >> 7) & v21;
                    for (;;) {
                        v27 = v25 + v26 * 272;
                        v28 = *(uint128_t *)v27;
                        v29 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                        if (v29 != 0) break;
                        v26 = ((uint32_t)v26 + 1) & v21;
                    }
                    v30 = ctz32(v29);
                    *(uint8_t *)(v27 + v30) = (uint8_t)v24 & 0x7f;
                    *(uint128_u *)(v27 + (v30 << 4) + 16) = *(uint128_u *)v19;
                    *(uint8_t *)v18 = 128;
                continue_b14:
                    v17 = v17 + 1;
                } while (v17 != 16);
                v14 = v14 + 272;
            } while ((uint64_t)v14 != v15);
        }
        a1->f0x4_32 = a2->f0x4_32;
        a2 = (void *)a2 + 4;
    }
    a2->f0x0_32 = 0;
    return a1;
}

struct s_1425a1060_0 *sub_1425a1060(struct s_1425a1060_0 *a1, struct s_1425a1060_1 *a2)
{
    uint32_t v1, v2, v3, v13, v20, v21, v22, v23, v24, v29, v30;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v17, v26;
    void *v14, *v16, *v18, *v19, *v25, *v27;
    uint128_t v28;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    v2 = a2->f0x0_32;
    if ((((v2 & 0xfffffff) == 0) & (v1 != 0)) != 1) {
        a1->f0x0_32 = v2;
        a1->f0x4_32 = v1;
        a2->f0x4_32 = 0;
        a1->f0x8_64 = a2->f0x8_64;
        a2->f0x8_64 = 0;
    } else {
        if (v1 < 14) {
            v3 = 1;
        } else {
            v4 = mulhi_u64((uint64_t)v1 * 100 + 86, 0x2f149902f149903) - 1;
            v5 = (v4 >> 1) | v4;
            v6 = (v5 >> 2) | v5;
            v7 = (v6 >> 4) | v6;
            v8 = (v7 >> 8) | v7;
            v9 = (v8 >> 16) | v8;
            v3 = (((v9 >> 32) | v9) + 1) >> 4;
        }
        v10 = (uint64_t)v3 * 272;
        v11 = sub_144d9c140(16, v10);
        a1->f0x8_64 = v11;
        if (v11 == 0) {
            __trap("bp");
        }
        a1->f0x0_32 = v3;
        v12 = 0;
        do {
            *(uint64_u *)(v11 + v12) = 0x8080808080808080;
            *(uint64_u *)((void *)(v11 + v12) + 8) = 0x8080808080808080;
            v12 = v12 + 272;
        } while (v10 != v12);
        v13 = a2->f0x0_32;
        if (v13 != 0) {
            v14 = (void *)a2->f0x8_64;
            v15 = (uint64_t)v13 * 272 + (uint64_t)v14;
            do {
                v16 = v14 + 16;
                v17 = 0;
                do {
                    v18 = v14 + v17;
                    if (sub_overflow_s8(0, *(uint8_t *)v18)) goto continue_b14;
                    v19 = v16 + (v17 << 4);
                    v20 = *(uint32_u *)v19;
                    v25 = (void *)a1->f0x8_64;
                    v21 = a1->f0x0_32 - 1;
                    v22 = ((v20 >> 16) ^ v20) * 0x85ebca6b;
                    v23 = ((v22 >> 13) ^ v22) * 0xc2b2ae35;
                    v24 = (v23 >> 16) ^ v23;
                    v26 = (v24 >> 7) & v21;
                    for (;;) {
                        v27 = v25 + v26 * 272;
                        v28 = *(uint128_t *)v27;
                        v29 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                        if (v29 != 0) break;
                        v26 = ((uint32_t)v26 + 1) & v21;
                    }
                    v30 = ctz32(v29);
                    *(uint8_t *)(v27 + v30) = (uint8_t)v24 & 0x7f;
                    *(uint128_u *)(v27 + (v30 << 4) + 16) = *(uint128_u *)v19;
                    *(uint8_t *)v18 = 128;
                continue_b14:
                    v17 = v17 + 1;
                } while (v17 != 16);
                v14 = v14 + 272;
            } while ((uint64_t)v14 != v15);
        }
        a1->f0x4_32 = a2->f0x4_32;
        a2 = (void *)a2 + 4;
    }
    a2->f0x0_32 = 0;
    return a1;
}

void sub_1425a1270(struct s_1425a1270_0 *a1, struct s_1425a1270_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;

    v1 = a2->f0x0_64;
    v2 = (uint32_t)(v1 >> 32);
    if ((((uint32_t)v1 != 0) | ((uint32_t)(v1 >> 32) == 0)) != 0) {
        v3 = v1;
    } else {
        if (a1->f0x0_32 < (uint32_t)(v1 >> 32)) {
            v4 = a1->f0x8_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v5 = sub_144d9c140(1, (v2 << 1) + (v2 << 3));
            a1->f0x8_64 = v5;
            if (v5 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = (uint32_t)(v1 >> 32);
            v2 = a2->f0x4_32;
        }
        v6 = (uint32_t)v2;
        memcpy(a1->f0x8_64, a2->f0x8_64, (v6 << 1) + (v6 << 3));
        v3 = a2->f0x0_64;
    }
    a1->f0x0_64 = v3;
    a2->f0x0_64 = 0;
    v7 = a1->f0x8_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}

void sub_1425a1330(void)
{
    uint64_t v1, v3, v4, v5;
    struct class_14618dfd0 *v2;

    *(uint32_u *)&g_14aa282f4 = 0;
    v1 = *(uint64_u *)&g_14aa282f8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = *(ptr_u *)&g_149f148e0;
    *(uint64_u *)&g_14aa282f8 = 0;
    *(uint32_u *)&g_14aa282f0 = 0;
    if (v2 != NULL) {
        v2->vt->vf0_deleting_dtor(v2, 1);
        *(uint64_u *)&g_149f148e0 = 0;
    }
    v3 = *(uint64_u *)&g_14764b490;
    if (v3 != 0) {
        sub_1401086f0(v3);
        *(uint64_u *)&g_14764b490 = 0;
    }
    v4 = *(uint64_u *)&g_14764b498;
    if (v4 != 0) {
        sub_144d9c130(v4);
        *(uint64_u *)&g_14764b498 = 0;
    }
    v5 = *(uint64_u *)&g_149f148e8;
    if (v5 != 0) {
        sub_1401086f0(v5);
    }
    sub_1425a13f0(sub_144ddb100(7)); return;
}

void sub_1425a13f0(struct s_1425a13f0_0 *a1)
{
    uint32_t v1, v2;
    void *v3;
    uint64_t v4, v5;

    a1->f0x30_64 = 0;
    if (a1->f0x60_16 != 0) {
        v1 = 0;
        do {
            sub_1419804f0(a1->f0xac_32, v1, 0);
            sub_1425a14e0(a1->f0x30_64, a1->f0x58_64, v1);
            v2 = v1 + 1;
            v1 = v2;
        } while (v1 < a1->f0x60_16);
    }
    sub_145a95480(a1->f0x58_64, a1->f0x62_16);
    a1->f0x58_64 = 0;
    a1->f0x60_32 = 0;
    sub_14087d730((void *)a1 + 136);
    v3 = (void *)a1 + 152;
    sub_14087d730(v3);
    v4 = a1->f0x68_64;
    if (v4 != 0) {
        sub_140093420(sub_144fc99c0(0, 0), v4);
    }
    a1->f0x68_64 = 0;
    a1->f0x70_32 = 0;
    v5 = a1->f0x78_64;
    if (v5 != 0) {
        sub_140093420(sub_144fc99c0(0, 0), v5);
    }
    a1->f0x78_64 = 0;
    a1->f0x80_32 = 0;
    sub_14087d730(v3); return;
}

void sub_1425a14e0(fn_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2, v4, v6, v8, v10, v11, v13, v15, v17, v19, v21;
    void *v3, *v5, *v7, *v9, *v12, *v14, *v16, *v18, *v20;

    v1 = a3;
    v2 = v1 * 248 + (uint64_t)a2;
    if (a1 != NULL) {
        a1(v1);
    }
    v3 = (void *)(v2 + 16);
    v4 = *(uint64_u *)v3;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint64_u *)v3 = 0;
    v5 = (void *)(v2 + 184);
    v6 = *(uint64_u *)v5;
    if (v6 != 0 && *(uint8_t *)(v2 + 240) == 1) {
        sub_144d9c130(v6);
        *(uint64_u *)v5 = 0;
        v7 = (void *)(v2 + 160);
        v8 = *(uint64_u *)v7;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        *(uint64_u *)v7 = 0;
    }
    v9 = (void *)(v2 + 40);
    v10 = *(uint64_u *)v9;
    if (v10 != 0) {
        sub_144d9c130(v10);
        v11 = *(uint64_u *)(v2 + 48);
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        *(uint128_u *)v9 = 0;
    }
    sub_140cb9ac0(v2 + 56);
    sub_140cb9ac0(v2 + 72);
    v12 = (void *)(v2 + 216);
    v13 = *(uint64_u *)v12;
    if (v13 != 0) {
        sub_144d9c130(v13);
        *(uint64_u *)v12 = 0;
    }
    v14 = (void *)(v2 + 88);
    v15 = *(uint64_u *)v14;
    if (v15 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 0);
        *(uint64_u *)v14 = 0;
    }
    v16 = (void *)(v2 + 96);
    v17 = *(uint64_u *)v16;
    if (v17 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v17, 0);
        *(uint64_u *)v16 = 0;
    }
    v18 = (void *)(v2 + 104);
    v19 = *(uint64_u *)v18;
    if (v19 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v19, 1);
    }
    *(uint32_u *)(v2 + 136) = 0;
    *(v256_u *)v18 = v256(0, 0, 0, 0);
    v20 = (void *)(v2 + 8);
    v21 = *(uint64_u *)v20;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    *(uint64_u *)v20 = 0;
    *(uint32_u *)(v2 + 28) = 0;
    return;
}

void sub_1425a1640(void *a1, void *a2)
{
    void *v1;
    struct s_1425a1640_32 *v2;
    uint32_t v3;
    uint64_t v4;

    v1 = a1 + 2096;
    sub_140004b40(v1);
    v2 = *(ptr_u *)&g_149f148e0;
    v3 = ((uint64_t)a2 - v2->f0x10_64) / v2->f0x28_64;
    sub_144ea5b80(v2, a2);
    v4 = v2->f0x40_64 + ((uint64_t)(v3 >> 5) << 2);
    *(uint32_u *)v4 = *(uint32_u *)v4 & rol32(0xfffffffe, (uint8_t)v3 & 0x1f);
    sub_144d9dab0(v1); return;
}

struct s_1425a16b0_0 *sub_1425a16b0(struct s_1425a16b0_0 *a1, uint16_t a2)
{
    v256_t v1;

    v1 = *(v256_t *)&g_14615ec60;
    a1->f0x0_64 = 0;
    a1->f0x10_64 = 0x3f800000;
    a1->f0x18_32 = 0;
    a1->f0x8_64 = 0x3f8000003f800000;
    a1->f0x20_32 = 0;
    a1->f0x24_64 = 0x3f8000003f800000;
    a1->f0x2c_64 = 0x3f800000;
    a1->f0x34_32 = 0;
    a1->f0x3c_32 = 0;
    a1->f0x40_64 = 0x3f8000003f800000;
    a1->f0x48_64 = 0x3f800000;
    a1->f0x50_32 = 0;
    a1->f0x58_32 = 0;
    *(v256_u *)((void *)a1 + 92) = v1;
    *(uint64_u *)((void *)a1 + 124) = 0xc1649a78;
    *(uint64_u *)((void *)a1 + 132) = 0x3f800000;
    a1->f0x8c_16 = a2;
    a1->f0x91_32 = 0xffffffff;
    a1->f0x8e_32 = 0xffffffff;
    a1->f0x98_32 = 1;
    a1->f0x1c_32 = 0x42700000;
    a1->f0x38_32 = 0x42700000;
    a1->f0x54_32 = 0x42700000;
    return a1;
}

uint128_t sub_1425a1750(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint128_t xmm0;
    uint128_t xmm1;
    float v1, v2;

    if (a2 == 0) {
        return 0x3f800000;
    }
    v1 = (float)(int64_t)(uint64_t)a2;
    v2 = (float)(int64_t)(uint64_t)(a3 - a1);
    return v_select32x4(insert128(xmm0, (uint32_t)-(int32_t)(v1 + -0.0001f < v2), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(xmm1, as_u32(v2 / v1), 0, 32));
}

void *sub_1425a1790(int16_t a1)
{
    if (a1 == -1) {
        return NULL;
    }
    return (void *)((int64_t)a1 * 156 + *(uint64_u *)*(uint64_u *)&g_149e585c0);
}

int16_t sub_1425a17b0(struct s_1425a17b0_0 *a1, struct s_1425a17b0_1 *a2)
{
    uint16_t v1;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = 0xffff;
    } else {
        v1 = a2->f0x8c_16;
    }
    a1->f0x90_16 = v1;
    return v1;
}

void *sub_1425a17d0(int16_t a1)
{
    if (__builtin_expect(!!(a1 != -1), 0)) {
        return (void *)((int64_t)a1 * 156 + *(uint64_u *)*(uint64_u *)&g_149e585c0);
    }
    return NULL;
}

int16_t sub_1425a17f0(struct s_1425a17f0_0 *a1, struct s_1425a17f0_1 *a2)
{
    uint16_t v1;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = 0xffff;
    } else {
        v1 = a2->f0x8c_16;
    }
    a1->f0x8e_16 = v1;
    return v1;
}

void sub_1425a1810(struct s_1425a1810_0 *a1)
{
    uint64_t v1, v2, v3, v4;

    v1 = a1->f0x0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = a1->f0x8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v3 = a1->f0x870_64;
    if (v3 != 0) {
        sub_1401086f0(v3);
    }
    if (a1->f0x1a_16 != 0) {
        v4 = a1->f0x10_64;
        if (v4 != 0) {
            sub_144d9c130(v4); return;
        }
    }
    return;
}

void sub_1425a1870(void)
{
    struct s_1425a1810_0 *v1;

    v1 = *(ptr_u *)&g_149e585c0;
    if (v1 != NULL) {
        sub_1425a1810(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 128);
    }
    *(uint64_u *)&g_149e585c0 = 0;
    return;
}

void sub_1425a18b0(struct s_1425a18b0_0 *a1, struct s_1425a18b0_1 *a2)
{
    void *v1;
    struct s_1425a18b0_32 *v2;
    struct s_1425a17b0_0 *v3;
    struct s_14259fb50_0 *v4;
    uint32_t v5, v6;

    if (a2 == NULL) {
        return;
    }
    v1 = (void *)a1 + 2096;
    sub_140004b40(v1);
    v2 = (struct s_1425a18b0_32 *)sub_1425a1790(a2->f0x90_16);
    v3 = (struct s_1425a17b0_0 *)sub_1425a17d0(a2->f0x8e_16);
    if (v2 == NULL) {
        if (v3 == NULL) {
            *(uint16_u *)(a1->f0x870_64 + ((int64_t)(int16_t)a2->f0x92_16 << 1)) = 0xffff;
            v4 = (struct s_14259fb50_0 *)sub_140f32450(a2->f0x92_16);
            sub_14259fb50(v4);
            sub_1455aee40(v4, 0);
            sub_1455aee50(v4, 0x4e20);
            sub_1455aee60(v4, 0);
        } else {
            sub_144d94c60(v3);
        }
    } else {
        sub_1425a17f0(v2, v3);
        if (v3 == NULL) {
            *(uint16_u *)(a1->f0x870_64 + ((int64_t)(int16_t)a2->f0x92_16 << 1)) = v2->f0x8c_16;
        } else {
            sub_1425a17b0(v3, v2);
        }
    }
    v5 = a2->f0x8c_16;
    v6 = a1->f0x24_32 - 1;
    a1->f0x24_32 = v6;
    *(uint32_u *)(a1->f0x10_64 + ((uint64_t)v6 << 2)) = v5;
    sub_144d9dab0(v1); return;
}
