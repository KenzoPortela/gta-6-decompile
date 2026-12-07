#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1440c80a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/network/network_14026a9e0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/network/network_1407a0c80.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_140995080.h"
#include "americas/src/sub_story/game/stats/stats_14123d500.h"
#include "americas/src/sub_story/game/peds/peds_1412fece0.h"
#include "americas/src/sub_story/game/network/network_1419e4ba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141a67820.h"
#include "americas/src/sub_story/game/stats/stats_141aaa5a0.h"
#include "americas/src/sub_story/game/peds/peds_142780d00.h"
#include "americas/src/sub_story/game/peds/peds_1427c54d0.h"
#include "americas/src/sub_story/game/peds/peds_1427cbda0.h"
#include "americas/src/sub_story/game/camera/camera_142f7be30.h"
#include "americas/src/sub_story/game/camera/camera_142f7be60.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/peds/peds_143032d40.h"
#include "americas/src/sub_story/game/peds/peds_143997e50.h"
#include "americas/src/sub_story/game/network/network_143e46560.h"
#include "americas/src/sub_story/game/audio/audio_1440b7190.h"
#include "americas/src/sub_story/game/audio/audio_1440c87d0.h"
#include "americas/src/sub_story/game/audio/audio_1440c8860.h"
#include "americas/src/sub_story/game/peds/peds_1440c8a10.h"
#include "americas/src/sub_story/game/peds/peds_1440c8b40.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_145037e50.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/audio/audio_1451e8820.h"
#include "americas/src/sub_story/game/peds/peds_14523b630.h"
#include "americas/src/sub_story/game/peds/peds_145de48d0.h"
#include "americas/src/sub_story/game/peds/peds_145ebef30.h"

uint64_t sub_1440c80a0(struct s_1440c80a0_0 *a1, struct s_1440c80a0_1 *a2)
{
    uint64_t v1, v6, v15, v18, v21, v26;
    struct s_1440c80a0_32 *v2;
    void *v3;
    uint32_t v4, v10, v11, v12, v13, v14, v16, v17, v19, v20, v22, v23, v25;
    struct s_143e4a090_1 *v5;
    uint8_t v7;
    struct s_1440c80a0_33 *v8;
    struct s_1440c80a0_34 *v9;
    struct s_14123d500_0 *v24;
    uint8_t local_fc[16];
    uint8_t local_ec[20];
    uint8_t local_d8[12];
    uint8_t local_c8[12];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[32];

    v1 = a1->f0x8_64;
    v2 = (struct s_1440c80a0_32 *)sub_1412fece0(v1);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v2 == 0), 1)) {
        return (uint64_t)v2;
    }
    v3 = (void *)(v1 & 0xfffffffffffffff0);
    v2 = (struct s_1440c80a0_32 *)sub_14523b630(*(uint32_u *)(v3 + 156));
    if (v2 == NULL || v2->f0x1b_8 != 0) {
        return (uint64_t)v2;
    }
    sub_14026a9e0(0, v2->f0x364_32);
    v4 = v2->f0x364_32;
    if (v4 != 0) {
        v5 = (struct s_143e4a090_1 *)v2->f0x368_64;
        v6 = (uint64_t)v4 * 88;
        do {
            sub_143e4a090(0, v5);
            v5 = (void *)v5 + 88;
            v6 = v6 - 88;
        } while (v6 != 0);
    }
    v7 = *(uint8_t *)(v3 + 48);
    v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3));
    v9 = *(ptr_u *)&g_14abb6918;
    v10 = (uint32_t)(((uint64_t)v3 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
    v11 = (((uint32_t)v7 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
    v12 = (uint32_t)(((uint64_t)a2 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
    v13 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000;
    v14 = a1->f0x12dc_32;
    *(uint32_u *)&local_fc[12] = v14;
    v15 = a1->f0x12d4_64;
    *(uint32_u *)local_ec = v11;
    *(uint32_u *)&local_ec[4] = v13 | v12;
    *(uint64_u *)&local_fc[4] = v15;
    *(uint64_u *)&local_ec[8] = a1->f0x12d4_64;
    v16 = a1->f0x12dc_32;
    *(uint32_u *)local_fc = v11;
    *(uint32_u *)&local_ec[16] = v16;
    v17 = a2->f0x9c_32;
    v18 = ((int32_t (*)(FD_ANYARGS))sub_142f7be30)(v17, (uint8_t)v14, __noarg);
    v19 = a1->f0x12d4_32;
    if ((uint8_t)v18 == 0) {
        if (v19 != 0) {
            if ((uint8_t)sub_1419e4dd0((void *)a1 + 4820) != 0) goto L_1440c82c2;
        }
        sub_1440c8630(v3, a2, (void *)v2 + 16);
        sub_1440b7fd0((void *)a1 + 4820);
    L_1440c82c2:
        *(ptr_u *)local_98 = local_fc;
        *(ptr_u *)&local_98[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_98[8] = (void *)sub_1440c84c0;
        *(ptr_u *)&local_98[24] = (void *)sub_140004380;
        *(ptr_u *)local_b8 = local_ec;
        *(ptr_u *)&local_b8[8] = (void *)sub_1440c8550;
        *(ptr_u *)&local_b8[16] = (void *)sub_142784d80;
        *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
        *(uint64_u *)local_d8 = a1->f0x12d4_64;
        *(uint32_u *)&local_d8[8] = a1->f0x12dc_32;
        sub_1419e4e60(a2, local_d8, 1, 0, local_b8, local_98);
    } else {
        if (__builtin_expect(!!(v19 == 0), 0)) {
            v20 = v17;
        } else {
            v21 = sub_1419e4dd0((void *)a1 + 4820);
            v22 = a2->f0x9c_32;
            if ((uint8_t)v21 != 0) {
                *(ptr_u *)local_58 = local_fc;
                *(ptr_u *)&local_58[8] = (void *)sub_1440c84c0;
                *(ptr_u *)&local_58[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_58[24] = (void *)sub_140004380;
                *(ptr_u *)local_78 = local_ec;
                *(ptr_u *)&local_78[8] = (void *)sub_1440c8550;
                *(ptr_u *)&local_78[16] = (void *)sub_142784d80;
                *(ptr_u *)&local_78[24] = (void *)sub_140004380;
                *(uint64_u *)local_c8 = a1->f0x12d4_64;
                *(uint32_u *)&local_c8[8] = a1->f0x12dc_32;
                sub_142ffb620(v22, local_c8, local_78, local_58);
                goto L_b16;
            }
            v20 = v22;
        }
        sub_142f7be60(v20, (__clobbered_rdx & 0xffffffffffffff00) | 1, v2->f0x1c_32, v2->f0x20_32, 0);
        sub_1440c8460(v3, a2->f0x9c_32);
        sub_1440b7fd0((void *)a1 + 4820);
    }
L_b16:
    sub_1451e8820((void *)a1 + 4820);
    v2 = (struct s_1440c80a0_32 *)sub_145de48d0(a1->f0x8_64);
    if ((uint8_t)(uint64_t)v2 == 0) {
        return (uint64_t)v2;
    }
    v23 = a2->f0x9c_32;
    v24 = (struct s_14123d500_0 *)sub_144f12500(v23);
    if (v24 == NULL) {
        v25 = v23;
    } else {
        sub_14123d500(v24);
        v25 = a2->f0x9c_32;
    }
    v2 = (struct s_1440c80a0_32 *)sub_144e238f0(v25);
    if ((uint8_t)(uint64_t)v2 == 0) {
        return (uint64_t)v2;
    }
    if (!(*(float_u *)&g_1499f75d4 >= 0.0f)) {
        return (uint64_t)v2;
    }
    v2 = (struct s_1440c80a0_32 *)sub_144eda820(v25);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v2 = (struct s_1440c80a0_32 *)sub_145ebef30(*(uint32_u *)((void *)v2 + 24));
    if (v2 != NULL && v2 != v3) {
        v26 = sub_144fa4c80(v2, 13);
        if ((uint8_t)v26 == 0) {
            v2 = (struct s_1440c80a0_32 *)v26;
        } else {
            v2 = (struct s_1440c80a0_32 *)sub_1450da490(*(uint32_u *)((void *)v2 + 156));
            if (v2 != NULL) {
                *(uint32_u *)((void *)v2 + 4816) = f32_to_i32_trunc(*(float_u *)&g_1499f75d4 * 1000.0f) + *(uint32_u *)&g_14abbef40;
            }
        }
    }
    return (uint64_t)v2;
}

void sub_1440c8460(struct s_1427c5c40_2 *a1, uint32_t a2)
{
    struct s_1440c8460_32 *v1;
    void *v2;
    uint32_t v3;
    uint32_t local_1c;

    v1 = (struct s_1440c8460_32 *)sub_144e59150(a2);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x58_64;
        if (v2 != NULL) {
            v3 = *(uint32_u *)v2;
            if (v3 != 0) {
                sub_141aaa7a0(&local_1c, v3, 0);
                sub_1427c5c40(v3, local_1c, a1); return;
            }
        }
    }
    sub_1440c8a10(a1); return;
}

void sub_1440c84c0(void *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1440c84c0_32 *v3;
    void *v6;

    v1 = *(uint32_u *)a1;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        sub_1440b7fd0(a1 + 4); return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        sub_1440b7fd0(a1 + 4); return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
        v5 = v3->f0x30_32;
        if ((v4 & v5) == v5) {
            v6 = (void *)v3->f0x0_64;
            if (v6 != NULL) {
                sub_1440c8a10(v6 + (uint32_t)v2 * v3->f0x8_32);
            }
        }
    }
    sub_1440b7fd0(a1 + 4); return;
}

void sub_1440c8550(struct s_1440c8550_0 *a1)
{
    uint32_t v1, v4, v5, v7, v10, v11;
    uint64_t v2;
    struct s_1440c8550_32 *v3;
    void *v6, *v8;
    struct s_1440c8550_33 *v9;
    struct s_1440c8b40_1 *v12;

    v1 = a1->f0x0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        sub_1440b7fd0((void *)a1 + 8); return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        sub_1440b7fd0((void *)a1 + 8); return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        sub_1440b7fd0((void *)a1 + 8); return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        sub_1440b7fd0((void *)a1 + 8); return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        sub_1440b7fd0((void *)a1 + 8); return;
    }
    v7 = a1->f0x4_32;
    v8 = v6 + (uint32_t)v2 * v3->f0x8_32;
    if (v7 != 0x1ffff) {
        v9 = *(ptr_u *)&g_14abb6918;
        v10 = v7 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v9->f0x30_32) == 0) {
            if ((v11 & 0x7fe0000) == (v7 & 0xfffe0000)) {
                v12 = (struct s_1440c8b40_1 *)(v10 * v9->f0x8_32 + v9->f0x0_64);
                sub_1440c8b40(v8, v12);
                sub_1440b7fd0((void *)a1 + 8); return;
            }
        }
    }
    v12 = NULL;
    sub_1440c8b40(v8, v12);
    sub_1440b7fd0((void *)a1 + 8); return;
}

void sub_1440c8630(struct s_1440c8630_0 *a1, struct s_1440c8630_1 *a2, struct s_141a67820_1 *a3)
{
    struct s_1440c8630_32 *v1;
    uint8_t v2;
    struct s_1440c8630_33 *v3;
    struct s_1440c8630_34 *v4;
    uint32_t v5, v6, v7, v8, v10;
    uint64_t v9;
    uint8_t local_a0[12];
    uint8_t local_94[12];
    uint128_t local_88;
    uint8_t local_74[16];
    uint8_t local_64[20];
    uint8_t local_50[32];
    uint8_t local_30[32];

    sub_141a67820(local_a0, a3);
    v1 = (struct s_1440c8630_32 *)sub_1450a16e0(a2->f0x9c_32);
    if (v1 != NULL) {
        sub_143997e50(v1->f0x154_32, v1->f0x300_64, local_a0);
    }
    if (*(uint32_u *)local_a0 != 0) {
        v2 = a1->f0x30_8;
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
        v4 = *(ptr_u *)&g_14abb6918;
        v5 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v6 = (((uint32_t)v2 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
        v7 = (uint32_t)(((uint64_t)a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v8 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000;
        v9 = *(uint64_u *)local_a0;
        *(uint32_u *)local_64 = v6;
        *(uint32_u *)&local_64[4] = v8 | v7;
        v10 = *(uint32_u *)&local_a0[8];
        *(uint64_u *)&local_64[8] = *(uint64_u *)local_a0;
        *(uint32_u *)&local_64[16] = *(uint32_u *)&local_a0[8];
        *(uint32_u *)local_74 = v6;
        *(uint64_u *)&local_74[4] = v9;
        *(uint32_u *)&local_74[12] = v10;
        *(ptr_u *)local_30 = local_74;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        *(ptr_u *)&local_30[8] = (void *)sub_1440c87d0;
        *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
        *(ptr_u *)local_50 = local_64;
        *(ptr_u *)&local_50[8] = (void *)sub_1440c8860;
        *(ptr_u *)&local_50[16] = (void *)sub_142784d80;
        *(ptr_u *)&local_50[24] = (void *)sub_140004380;
        local_88 = 0;
        sub_1407a0e80(local_94, local_a0, 0, &local_88, local_50, local_30);
        if ((uint8_t)sub_145037e50(local_94, &g_14aaeb6ec) == 0) {
            return;
        }
    }
    sub_1440c8a10(a1);
    return;
}
