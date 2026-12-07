#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1431ab4a0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_14000d780.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140194af0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6b60.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a79c0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/camera/camera_142448f60.h"
#include "americas/src/sub_story/game/audio/audio_1440a4180.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"

void sub_1431ab4a0(struct s_144d9e2f0_0 *a1, struct s_1401bd1f0_0 *a2)
{
    uint64_t v1, v2, v4, v5, v7, v8, v9, v13;
    bool v3;
    int64_t v6;
    int32_t v10;
    struct s_1431ab4a0_32 *v11, *v12;
    uint32_t v14;
    void *v15;
    uint8_t local_78[32];
    uint64_t local_58;
    uint8_t local_50[16];
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[8];

    sub_140092750(&local_38, sub_144d9e2f0(a1, 0x5df6b31d));
    sub_1401bd1f0(local_50, 0, 0);
    v1 = *(uint64_u *)local_50;
    local_40 = 1;
    sub_1402a79c0(&local_40, *(int8_t *)&local_50[15] < 0 ? (uint64_t)local_50 : (v1 != 0 ? v1 : (uint64_t)&g_14678d1bb));
    sub_1403c9020(local_50);
    sub_1431ab650(local_38, &local_58, &local_40);
    v2 = local_58;
    v3 = v2 == 1;
    v4 = v3 ? 0 : v2 + (uint64_t)&local_58;
    v5 = (uint8_t)sub_1402a6b60(v3 ? v2 : (uint64_t)local_78 - (uint64_t)local_30 + 32 + v2) != 0 ? v4 : (uint64_t)&g_14678d1ba;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = (uint32_t)strlen(v5);
    }
    sub_1401bd1f0(a2, v5, v6);
    v7 = local_58;
    v8 = (uint64_t)&local_58 + v7;
    if (((v8 == 0) | (v7 == 1)) == 0) {
        v9 = *(uint64_u *)&g_149e4ff18;
        if (((v9 <= v8) & (v9 != 0) & (v9 + 0x1000000 > v8)) == 0) {
            sub_144d9c130(v8);
        } else {
            v10 = *(uint32_u *)&g_149e4ff10;
            if (v10 != 0) {
                v11 = *(ptr_u *)&g_149e4ff08;
                v12 = v11;
                v13 = ((uint64_t)(uint32_t)v10 << 3) + ((uint64_t)(uint32_t)v10 << 4);
                for (;;) {
                    if (v12->f0x0_64 == v8) {
                        v12->f0x10_8 = 0;
                        break;
                    }
                    if (v13 == 24) break;
                    v12 = (void *)v12 + 24;
                    v13 = v13 - 24;
                }
                if (v10 >= 1) {
                    v14 = v10 - 1;
                    v15 = (void *)v11 + (uint64_t)v14 * 24;
                    if (*(uint64_u *)v15 == v8) {
                        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(v15 + 8);
                        *(uint32_u *)&g_149e4ff10 = v14;
                    }
                }
            }
        }
    }
    sub_140194af0(&local_58);
    sub_1403c9020(local_50);
    return;
}

void sub_1431ab650(struct s_1431ab650_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v10;
    int32_t v7;
    struct s_1431ab650_32 *v8, *v9;
    uint32_t v11;
    void *v12;
    uint8_t local_28[8];

    if ((uint8_t)sub_142448f60(a1) == 0) {
        v1 = *(uint64_u *)a3;
        *(uint64_u *)a2 = v1 == 1 ? v1 : (uint64_t)a3 - (uint64_t)a2 + v1;
        sub_140194af0(a3);
    } else {
        *(uint64_u *)a2 = 1;
        v2 = a1->f0x18_64;
        v3 = v2 != 1 ? v2 + (uint64_t)a1 + 24 : 0;
        sub_1402a79c0(a2, (uint8_t)sub_1402a6b60(v2 == 1 ? v2 : (uint64_t)a1 - (uint64_t)local_28 + 24 + v2) != 0 ? v3 : (uint64_t)&g_14678d1ba);
    }
    v4 = *(uint64_u *)a3;
    v5 = v4 + (uint64_t)a3;
    if (((v5 == 0) | (v4 == 1)) != 0) {
        sub_140194af0(a3);
        return;
    }
    v6 = *(uint64_u *)&g_149e4ff18;
    if (((v6 <= v5) & (v6 != 0) & (v6 + 0x1000000 > v5)) == 0) {
        sub_144d9c130(v5);
    } else {
        v7 = *(uint32_u *)&g_149e4ff10;
        if (v7 == 0) {
            sub_140194af0(a3);
            return;
        }
        v8 = *(ptr_u *)&g_149e4ff08;
        v9 = v8;
        v10 = ((uint64_t)(uint32_t)v7 << 3) + ((uint64_t)(uint32_t)v7 << 4);
        for (;;) {
            if (v9->f0x0_64 == v5) {
                v9->f0x10_8 = 0;
                break;
            }
            if (v10 == 24) break;
            v9 = (void *)v9 + 24;
            v10 = v10 - 24;
        }
        if (v7 >= 1) {
            v11 = v7 - 1;
            v12 = (void *)v8 + (uint64_t)v11 * 24;
            if (*(uint64_u *)v12 == v5) {
                *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(v12 + 8);
                *(uint32_u *)&g_149e4ff10 = v11;
            }
        }
    }
    sub_140194af0(a3);
    return;
}

void sub_1431ab790(struct s_144d9e2f0_0 *a1, void *a2)
{
    int8_t v1;
    uint64_t v2, v3;
    uint8_t local_28[16];

    sub_1431ab4a0(a1, local_28);
    v1 = *(uint8_t *)&local_28[15];
    v2 = *(uint64_u *)local_28;
    if (((v2 == 0) | (v1 == -128)) == 0) {
        v3 = v1 < 0 ? (uint64_t)local_28 : v2;
        if ((uint32_t)strcmp(v3, "ID_INVALID") != 0) {
            if ((uint32_t)strcmp(v3, "INVALID") != 0) {
                sub_1440a7dd0(a2, v3);
                sub_1403c9020(local_28);
                return;
            }
        }
    }
    *(uint32_u *)a2 = 0;
    sub_1403c9020(local_28);
    return;
}
