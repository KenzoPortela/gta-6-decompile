#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140e81760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/system/system_140518660.h"
#include "americas/src/sub_story/game/stats/stats_14080cbd0.h"
#include "americas/src/sub_story/game/peds/peds_1408dd4d0.h"
#include "americas/src/sub_story/game/stats/stats_140d8bf10.h"
#include "americas/src/sub_story/game/peds/peds_140e81ae0.h"
#include "americas/src/sub_story/game/stats/stats_140e81b00.h"
#include "americas/src/sub_story/game/renderer/renderer_140e81c00.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/audio/audio_145212d60.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

void sub_140e81760(struct s_140e81760_0 *a1)
{
    uint8_t v1, v2;
    struct s_140e81760_32 *v3;
    uint32_t v4, v6, v7, v8, v12, v14;
    struct s_140e81760_34 *v5;
    uint64_t v9, v10, v11;
    struct s_140e81760_33 *v13;

    v1 = a1->f0x2ac_8;
    v2 = v1;
    if ((v1 & 2) != 0) {
        a1->f0x2ac_8 = v2 | 2;
        return;
    }
    v3 = (struct s_140e81760_32 *)a1->f0x1c8_64;
    if (v3 == NULL) {
        a1->f0x2ac_8 = v2 | 2;
        return;
    }
    a1->f0x240_32 = *(uint32_u *)(g_14aa31a7c + ((uint64_t)v3->f0xa84_32 << 5));
    a1->f0x244_32 = *(uint32_u *)&g_14abbef40;
    v4 = a1->f0x2a8_32;
    if (v4 != 0x1ffff) {
        v5 = *(ptr_u *)&g_149099ad0;
        v6 = v4 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((v4 ^ v7) <= 0x1ffff) {
            v8 = v5->f0x30_32;
            if ((v7 & v8) == v8) {
                v9 = v5->f0x0_64;
                if (v9 != 0) {
                    v10 = v9 + v6 * v5->f0x8_32;
                    sub_1455060a0(v5, v10);
                    if (v5->f0x18_64 != 0) {
                        sub_140189080(v5, v10);
                    }
                }
            }
        }
    }
    v11 = sub_140e81880(a1);
    if (v11 == 0) {
        v12 = 0x1ffff;
    } else {
        v13 = *(ptr_u *)&g_149099ad0;
        v14 = (uint32_t)((v11 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
        v12 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
        v11 = v14;
    }
    a1->f0x2a8_32 = v12;
    v2 = a1->f0x2ac_8;
    a1->f0x2ac_8 = v2 | 2;
    return;
}

uint64_t sub_140e81880(struct s_140e81880_0 *a1)
{
    struct s_140e81880_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10, *v11, *v12, *v13;
    struct s_140e81880_33 *v14;
    struct s_140e81b00_0 *v15;
    struct s_140e81880_34 *v16;
    struct s_140e81880_35 *v17;
    struct s_140e81880_36 *v18;
    struct s_140e81880_37 *v19;
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(ptr_u *)&g_149099ad0;
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (v2 == v5) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                v10 = v9 + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v10);
                }
                v11 = v10 + 112;
                *(v256_u *)v11 = v256(0, 0, 0, 0);
                v12 = v10 + 64;
                *(v256_u *)v12 = v256(0, 0, 0, 0);
                *(v256_u *)(v10 + 96) = v256(0, 0, 0, 0);
                *(v256_u *)(v10 + 32) = v256(0, 0, 0, 0);
                *(v256_u *)v10 = v256(0, 0, 0, 0);
                *(uint32_u *)(v10 + 80) = 0x1ffff;
                v13 = v10 + 84;
                *(v256_u *)v13 = v256(0, 0, 0, 0);
                *(v256_u *)(v10 + 98) = v256(0, 0, 0, 0);
                v14 = (struct s_140e81880_33 *)sub_145213ab0(a1->f0x1a8_64);
                if (v10 == NULL || v14 == NULL) {
                    return (uint64_t)v10;
                }
                v15 = *(ptr_u *)&g_14ab56e38;
                if (v15 != NULL) {
                    v16 = *(ptr_u *)&g_14ab760c8;
                    if (v16 != NULL) {
                        *(uint32_u *)(v10 + 116) = (uint32_t)sub_140d8bf10(v16->f0x20_64, v16->f0x9c_32);
                    }
                    local_38 = *(uint128_t *)((void *)v15 + 112);
                    sub_144dc3790(&local_38, local_58);
                    *(uint128_t *)v12 = *(uint128_t *)local_58;
                    if ((void *)v14 == v15) {
                        *(uint32_u *)(v10 + 108) = (uint32_t)sub_140e81b00(v15);
                        *(uint8_t *)(v10 + 129) = 1;
                    }
                }
                if ((void *)v14 != v15) {
                    v17 = (struct s_140e81880_35 *)sub_144dd7510(v14->f0x9c_32);
                    if (v17 != NULL) {
                        *(uint32_u *)v11 = (uint32_t)sub_140d8bf10(v17->f0x20_64, v17->f0x9c_32);
                    }
                    local_48 = *(uint128_t *)((void *)v14 + 112);
                    sub_144dc3790(&local_48, local_58);
                    *(uint128_t *)(v10 + 48) = *(uint128_t *)local_58;
                    *(uint32_u *)(v10 + 104) = (uint32_t)sub_140e81b00(v14);
                }
                if ((a1->f0x2ad_8 & 8) == 0) {
                    return (uint64_t)v10;
                }
                v18 = (struct s_140e81880_36 *)sub_144f013e0(v14->f0x9c_32);
                if (v18 == NULL) {
                    return (uint64_t)v10;
                }
                *(uint32_u *)(v10 + 88) = v18->f0x348_32;
                v19 = (struct s_140e81880_37 *)sub_144f01450(v18);
                if (v19 == NULL) {
                    return (uint64_t)v10;
                }
                sub_140e81ae0(v19->f0xfa4_32, v19->f0xfa8_64, local_58);
                *(uint32_u *)(v10 + 92) = *(uint32_u *)local_58;
                sub_140e81c00(*(uint64_u *)(v19->f0xfb8_64 + 56), local_58);
                *(uint32_u *)v13 = *(uint32_u *)local_58;
                return (uint64_t)v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    sub_1457d1ec0(&g_1468beca8, 1, 6830, 0xf3fc3ac2);
    return 0;
}
