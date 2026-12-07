#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141fcd370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c8c030.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf71b0.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"

void sub_141fcd370(void)
{
    uint32_t v1, v5, v7, v9;
    void *v2, *v6;
    uint64_t v3, v4;
    struct s_141fcd370_32 *v8;
    struct s_145560970_0 *v10;
    uint32_t local_90;
    uint8_t local_8c[4];
    uint8_t local_88[32];
    uint8_t local_68[40];

    v1 = *(uint32_u *)&g_1498f6ae4;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1498f6af0;
    *(uint128_t *)local_68 = 0;
    *(uint64_u *)&local_68[32] = 0;
    *(uint32_u *)&local_68[8] = 12;
    *(uint64_u *)&local_68[16] = 0x200000005;
    *(uint32_u *)&local_68[24] = 1;
    v3 = 116;
    v4 = 0;
    v5 = v1;
    do {
        v6 = v2 + v3;
        v7 = *(uint32_u *)(v6 - 12);
        if (v7 != 0x1ffff) {
            v8 = *(ptr_u *)&g_14abb6918;
            v9 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)(v7 & 0x1ffff) << 2));
            if ((~v9 & v8->f0x30_32) == 0) {
                if ((v9 & 0x7fe0000) == (v7 & 0xfffe0000) && v8->f0x0_64 != 0) {
                    if (sub_140b961d0(*(uint32_u *)(v6 - 4)) == 0 || *(int32_u *)v6 <= -1) {
                        v10 = *(ptr_u *)&g_14a210cb0;
                        local_90 = v4;
                        *(ptr_u *)local_88 = &local_90;
                        *(ptr_u *)&local_88[8] = (void *)sub_142bf71b0;
                        *(ptr_u *)&local_88[16] = (void *)sub_1413b41f0;
                        *(ptr_u *)&local_88[24] = (void *)sub_140004380;
                        sub_1400548c0(v10, local_8c, local_88, local_68);
                        v5 = *(uint32_u *)&g_1498f6ae4;
                        v2 = *(ptr_u *)&g_1498f6af0;
                    }
                }
            }
        }
        if (v4 > 2) break;
        v4 = v4 + 1;
        v3 = v3 + 288;
    } while (v4 < v5);
    return;
}
