#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145567da0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/network/network_14011a080.h"
#include "americas/src/sub_story/game/renderer/renderer_14011a6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_1402a8610.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/animation/SecMotionStore.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/animation/animation_142bc4bf0.h"
#include "americas/src/sub_story/game/camera/camera_142bce660.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"

void sub_145567da0(uint64_t a1, uint32_t a2, void *a3, void *a4)
{
    uint32_t v1, v3, v4;
    bool v2;
    struct s_145567da0_32 *v5;
    uint32_t local_1c;

    v1 = (uint64_t)(uint16_t)a1 - 244;
    if (v1 > 8) {
        v2 = (uint16_t)a1 == 3;
        if ((uint16_t)a1 > 2) {
            if (__builtin_expect(!!(v2), 1)) {
                return;
            }
            if (__builtin_expect(!!((uint16_t)(a1 - 132) < 107), 0)) {
                sub_144d9edb0(*(uint32_u *)&g_14ab42e90, &local_1c, a2);
                *(uint32_u *)a3 = local_1c;
                v3 = *(uint32_u *)&g_14ab42e94;
            } else {
                if ((uint16_t)((uint32_t)a1 - 4) > 127) {
                    return;
                }
                sub_144d9edb0(*(uint32_u *)&g_149251180, &local_1c, a2);
                v3 = *(uint32_u *)&g_149251184;
                *(uint32_u *)a3 = local_1c;
            }
        } else {
            sub_144d9edb0(*(uint32_u *)&g_14a92e708, &local_1c, a2);
            v3 = *(uint32_u *)&g_14a92e70c;
            *(uint32_u *)a3 = local_1c;
        }
    } else {
        switch ((uint64_t)v1) {
        case 0:
            sub_144d9edb0(*(uint32_u *)&g_14875a088, &local_1c, a2);
            *(uint32_u *)a3 = local_1c;
            v3 = *(uint32_u *)&g_14875a08c;
            break;
        case 1:
            sub_144d9edb0(*(uint32_u *)&g_147bdef60, &local_1c, a2);
            *(uint32_u *)a3 = local_1c;
            v3 = *(uint32_u *)&g_147bdef64;
            break;
        case 2:
            sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_1c, a2);
            *(uint32_u *)a3 = local_1c;
            v3 = *(uint32_u *)&g_14abcc4c4;
            break;
        case 3:
            sub_144d9edb0(*(uint32_u *)&g_147bde290, &local_1c, a2);
            *(uint32_u *)a3 = local_1c;
            v3 = *(uint32_u *)&g_147bde294;
            break;
        case 4:
            sub_144d9edb0(*(uint32_u *)&g_147bde340, &local_1c, a2);
            *(uint32_u *)a3 = local_1c;
            v3 = *(uint32_u *)&g_147bde344;
            break;
        case 5:
            sub_144d9edb0(*(uint32_u *)&g_147bdf9f8, &local_1c, a2);
            *(uint32_u *)a3 = local_1c;
            v3 = *(uint32_u *)&g_147bdf9fc;
            break;
        case 6: case 7: case 8:
            v4 = *(uint32_u *)&g_14ab5d128;
            *(uint32_u *)a4 = v4;
            v5 = *(ptr_u *)(*(uint64_u *)&g_14abcd210 + ((uint64_t)v4 << 3));
            if ((((~a2 & 0x3fffff) != 0) & (v5 != NULL)) != 1) {
                return;
            }
            sub_144d9edb0(v5->f0x8_32, &local_1c, a2);
            *(uint32_u *)a3 = local_1c;
            return;
        default:
            __unreachable();
        }
    }
    *(uint32_u *)a4 = v3;
    return;
}
