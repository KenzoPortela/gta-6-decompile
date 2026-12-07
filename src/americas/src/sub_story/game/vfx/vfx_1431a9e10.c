#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1431a9e10.h"
#include "americas/src/sub_story/game/audio/audio_14000d780.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6b60.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/camera/camera_142448f60.h"
#include "americas/src/sub_story/game/vfx/vfx_142448f90.h"
#include "americas/src/sub_story/game/audio/audio_1440a4180.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"

void sub_1431a9e10(struct s_144d9e2f0_0 *a1, void *a2)
{
    struct s_142448f60_0 *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v11;
    int32_t v8;
    struct s_1431a9e10_32 *v9, *v10;
    uint32_t v12;
    void *v13;
    uint8_t local_68[32];
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[8];

    sub_140092750(&local_40, sub_144d9e2f0(a1, 0xd873cf61));
    v1 = (struct s_142448f60_0 *)local_40;
    if ((uint8_t)sub_142448f60(v1) == 0) {
        *(uint32_u *)a2 = 0;
    } else {
        local_48 = 1;
        sub_142448f90(v1, &local_48);
        v2 = local_48;
        v3 = v2 == 1 ? v2 : (uint64_t)local_68 - (uint64_t)local_38 + 32 + v2;
        if ((uint8_t)sub_1431aa010(v3) != 0) {
            *(uint32_u *)a2 = 0;
        } else {
            v4 = v2 != 1 ? v2 + (uint64_t)&local_48 : 0;
            if ((uint32_t)strcmp((uint8_t)sub_1402a6b60(v3) != 0 ? v4 : (uint64_t)&g_14678d1ba, "ID_INVALID") == 0) {
                *(uint32_u *)a2 = 0;
            } else if ((uint32_t)strcmp((uint8_t)sub_1402a6b60(v3) != 0 ? v4 : (uint64_t)&g_14678d1ba, "INVALID") == 0) {
                *(uint32_u *)a2 = 0;
            } else if ((uint32_t)strcmp((uint8_t)sub_1402a6b60(v3) != 0 ? v4 : (uint64_t)&g_14678d1ba, "DEFAULT") == 0) {
                *(uint32_u *)a2 = 0;
            } else {
                v5 = (uint8_t)sub_1402a6b60(v3) != 0 ? v4 : (uint64_t)&g_14678d1ba;
                sub_1440a7dd0(a2, v5);
                v2 = local_48;
            }
        }
        v6 = (uint64_t)&local_48 + v2;
        if (((v6 == 0) | (v2 == 1)) != 0) {
            return;
        }
        v7 = *(uint64_u *)&g_149e4ff18;
        if (((v7 <= v6) & (v7 != 0) & (v7 + 0x1000000 > v6)) == 0) {
            sub_144d9c130(v6);
        } else {
            v8 = *(uint32_u *)&g_149e4ff10;
            if (v8 == 0) {
                return;
            }
            v9 = *(ptr_u *)&g_149e4ff08;
            v10 = v9;
            v11 = ((uint64_t)(uint32_t)v8 << 3) + ((uint64_t)(uint32_t)v8 << 4);
            do {
                if (v10->f0x0_64 == v6) {
                    v10->f0x10_8 = 0;
                    break;
                }
                v10 = (void *)v10 + 24;
                v11 = v11 - 24;
            } while (v11 != 0);
            if (v8 >= 1) {
                v12 = v8 - 1;
                v13 = (void *)v9 + (uint64_t)v12 * 24;
                if (*(uint64_u *)v13 == v6) {
                    *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(v13 + 8);
                    *(uint32_u *)&g_149e4ff10 = v12;
                }
            }
        }
    }
    return;
}

int8_t sub_1431aa010(uint64_t a1)
{
    return a1 == 1;
}
