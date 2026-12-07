#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144513280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/audio/audio_1404c8910.h"
#include "americas/src/sub_story/game/stats/stats_140f96910.h"
#include "americas/src/sub_story/game/camera/camera_14124d700.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a98f0.h"
#include "americas/src/sub_story/game/task/ai_141733170.h"
#include "americas/src/sub_story/game/audio/audio_141742ba0.h"
#include "americas/src/sub_story/game/audio/audio_141742d90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_1450f80c0.h"
#include "americas/src/sub_story/game/task/ai_145246990.h"
#include "americas/src/sub_story/game/network/network_1452c9e50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_145c03c20.h"

void sub_144513280(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    void *v1, *v11, *v18, *v20;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v15, v17, v21, v22;
    struct s_144513280_38 *v10;
    uint64_t v12, v23, v24, v25, v26;
    struct s_144513280_39 *v13;
    int32_t v14;
    struct s_144513280_40 *v16;
    uint8_t v19;
    uint64_t local_140;
    uint64_t local_138;
    uint8_t local_130[120];
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint8_t local_98[88];

    if (a3 == 0) {
        v1 = NULL;
    } else {
        v1 = (void *)sub_1450f80c0(a3);
        if (v1 == NULL) {
            return;
        }
    }
    v2 = a6;
    v3 = a5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v4 = a1 & 0x1fffffff;
        *(uint32_u *)local_130 = v4;
    } else {
        sub_1455db994();
        v5 = a1 & 0x1fffffff;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v6 = v5;
            *(uint32_u *)local_130 = v6;
        } else {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v7 = v5;
                *(uint32_u *)local_130 = v7;
            } else {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v8 = v5;
                    *(uint32_u *)local_130 = v8;
                } else {
                    sub_1455db994();
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        v9 = v5;
                        *(uint32_u *)local_130 = v9;
                    } else {
                        sub_1455db994();
                        v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        *(uint32_u *)local_130 = v5;
                        if (v10->f0x8_8 == 0) {
                            sub_1455db994();
                        }
                    }
                }
            }
        }
    }
    *(uint32_u *)&local_130[4] = a2 & 0x1fffffff;
    *(uint32_u *)&local_130[8] = 0;
    *(uint128_u *)&local_130[16] = 0;
    *(uint32_u *)&local_130[32] = 0;
    *(v256_u *)&local_130[72] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[40] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[88] = v256(0, 0, 0, 0);
    sub_145c03c20(local_130, v1);
    sub_141742d90(local_130, a4, 0, 0);
    sub_141742ba0(local_130, v3, 0, 0);
    v11 = (void *)sub_1415a98f0(v2);
    v12 = sub_141733480();
    v13 = *(ptr_u *)&g_14abb6918;
    local_140 = v12;
    v14 = v13->f0xc_32;
    if (v14 >= 1) {
        local_138 = local_140 + 32;
        v15 = 0;
        do {
            v16 = *(ptr_u *)&g_14abb6918;
            v17 = v15 & 0x1ffff;
            v18 = (void *)v16->f0x0_64;
            v19 = (v18 == NULL) | ((~*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) & v16->f0x30_32) != 0);
            if (v19 != 0) goto continue_b22;
            v20 = v18 + v17 * v16->f0x8_32;
            if (v11 != NULL) {
                local_b8 = *(uint128_t *)(v20 + 112);
                sub_144dc3790(&local_b8, local_a8);
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 22))(v11, local_a8, v19)   == 0) goto continue_b22;
            }
            v21 = *(uint32_u *)(v20 + 156);
            if ((uint8_t)sub_144e238f0(v21) != 0) goto continue_b22;
            if ((uint8_t)sub_1404c8910(*(uint64_u *)(sub_144e59150(v21) + 8), 0, 0, 0, 0, 0, 0) == 0) goto continue_b22;
            if (local_140 != 0) {
                if ((uint8_t)sub_1452c9e50(local_138, v20) != 0) goto continue_b22;
            }
            sub_1400f9050(local_98, v20);
            if ((uint8_t)sub_145246990(local_130, local_98) != 0) {
                sub_140f96b70(v20);
                sub_14124d700(v20, 0);
            }
        continue_b22:
            v22 = v15 + 1;
            v15 = v22;
        } while ((uint32_t)v14 != v15);
    }
    *(uint32_u *)&local_130[100] = 0;
    v23 = *(uint64_u *)&local_130[104];
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    *(uint32_u *)&local_130[96] = 0;
    *(uint64_u *)&local_130[104] = 0;
    *(uint32_u *)&local_130[76] = 0;
    v24 = *(uint64_u *)&local_130[80];
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    *(uint32_u *)&local_130[72] = 0;
    *(uint64_u *)&local_130[80] = 0;
    *(uint32_u *)&local_130[44] = 0;
    v25 = *(uint64_u *)&local_130[48];
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    *(uint32_u *)&local_130[40] = 0;
    *(uint64_u *)&local_130[48] = 0;
    *(uint32_u *)&local_130[20] = 0;
    v26 = *(uint64_u *)&local_130[24];
    if (v26 == 0) {
        return;
    }
    sub_144d9c130(v26);
    return;
}
