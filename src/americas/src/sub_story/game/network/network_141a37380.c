#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a37380.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/network/network_140091b20.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_14054aff0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1410918e0.h"
#include "americas/src/sub_story/game/stats/stats_1413d7320.h"
#include "americas/src/sub_story/game/frontend/frontend_141615120.h"
#include "americas/src/sub_story/game/frontend/frontend_141615220.h"
#include "americas/src/sub_story/game/renderer/renderer_141759120.h"
#include "americas/src/sub_story/game/network/network_1428d4d50.h"
#include "americas/src/sub_story/game/audio/audio_144f1fb10.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

int8_t sub_141a37380(uint64_t a1)
{
    uint8_t local_20[16];

    sub_140091b50(local_20);
    return sub_141a373b0(local_20, a1, 1);
}

int8_t sub_141a373b0(struct s_141a373b0_0 *a1, uint64_t a2, uint8_t a3)
{
    uint32_t v1, v4, v10;
    int32_t v2, v3, v7, v8;
    void *v5;
    uint8_t v6, v18, v19;
    uint64_t v9, v11, v12, v15, v16, v17;
    struct s_1457d1ec0_0 *v13;
    int64_t v14;
    uint8_t local_b8[64];
    uint8_t local_78[38];
    uint8_t local_50[8];
    uint32_t local_44;

    *(uint8_t *)&local_b8[63] = a3;
    sub_1410918e0(local_78);
    sub_1413d7320(local_78, a2, 12);
    sub_144f1fb10(a1);
    if (*(uint8_t *)&local_78[37] == 0) {
        v1 = *(uint32_u *)&local_78[24];
        v2 = v1 + 8;
        v3 = *(uint32_u *)(local_b8 + ((uint64_t)((uint32_t)*(uint8_t *)&local_78[36] ^ 1) << 3) + 84);
        if (v2 <= v3) {
            v4 = *(uint32_u *)&local_78[16];
            v5 = *(ptr_u *)local_78;
            sub_141615220(v5, local_50, 8, v4 + v1);
            v6 = *(uint32_u *)local_50;
            a1->f0x8_8 = v6;
            *(uint32_u *)&local_78[24] = v2;
            v7 = *(uint32_u *)&local_78[32];
            if (v2 <= v7) {
                v8 = v7;
            } else {
                *(uint32_u *)&local_78[32] = v2;
                v8 = v2;
            }
            if (v6 != 0) {
                if (v6 == 3) {
                    *(uint64_u *)local_50 = 0;
                    if (v2 >= v3) {
                        sub_1428d5100(local_78);
                        a1->f0x0_64 = 0;
                        return 0;
                    }
                    sub_141615220(v5, &local_44, 1, v4 + v2);
                    v9 = local_44;
                    v10 = v1 + 9;
                    *(uint32_u *)&local_78[24] = v10;
                    if (v2 >= v8) {
                        *(uint32_u *)&local_78[32] = v10;
                    }
                    v11 = sub_141615120(local_78, local_50, 63);
                    v12 = (v9 << 63) | (-v9 ^ *(uint64_u *)local_50);
                    a1->f0x0_64 = v12;
                    if ((uint8_t)v11 == 0) {
                        return 0;
                    }
                } else {
                    if (v6 != 1) {
                        if (*(uint8_t *)&local_b8[63] == 0) {
                            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4b08, 4, 8, 817, 0xd07b819d, 3, v6);
                            v13 = (struct s_1457d1ec0_0 *)&g_146cb4b08;
                            v14 = 1;
                            v15 = 817;
                            v16 = 0xb6b5e942;
                            sub_1457d1ec0(v13, v14, v15, v16);
                        }
                        return 0;
                    }
                    if ((uint8_t)sub_141615120(local_78, a1, 64) == 0) {
                        return 0;
                    }
                    v12 = a1->f0x0_64;
                }
                v17 = sub_14054b210(v12, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x8_8);
                if (*(uint8_t *)&local_b8[63] == 0) {
                    if ((uint8_t)v17 == 0) {
                        sub_1402675a0(&g_146cb4b08, 4, __noarg, 834, 0xb8980c72, 0);
                        v13 = (struct s_1457d1ec0_0 *)&g_146cb4b08;
                        v14 = 1;
                        v15 = 834;
                        v16 = 0x4bfbe14a;
                        sub_1457d1ec0(v13, v14, v15, v16);
                        return 0;
                    }
                    v18 = a1->f0x8_8 & 0xfd;
                    if (v18 != 1) {
                        sub_1402675a0(&g_146cb4b08, 4, __noarg, 835, 0xd2ceec40, 0);
                        v13 = (struct s_1457d1ec0_0 *)&g_146cb4b08;
                        v14 = 1;
                        v15 = 835;
                        v16 = 0xe962e1c8;
                        sub_1457d1ec0(v13, v14, v15, v16);
                        return 0;
                    }
                } else {
                    if ((uint8_t)v17 == 0) {
                        return 0;
                    }
                    v19 = a1->f0x8_8 & 0xfd;
                    if (v19 != 1) {
                        return 0;
                    }
                }
                return 1;
            }
            if (*(uint8_t *)&local_b8[63] != 0) {
                return 0;
            }
            v13 = (struct s_1457d1ec0_0 *)&g_146cb4b08;
            v14 = 1;
            v15 = 802;
            v16 = 0x1567726f;
            sub_1457d1ec0(v13, v14, v15, v16);
            return 0;
        }
    }
    sub_1428d5100(local_78);
    a1->f0x8_8 = 0;
    return 0;
}
