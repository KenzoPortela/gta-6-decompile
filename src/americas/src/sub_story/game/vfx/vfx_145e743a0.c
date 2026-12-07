#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145e743a0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/script/script_140e12db0.h"
#include "americas/src/sub_story/game/network/network_141471ab0.h"
#include "americas/src/sub_story/game/audio/audio_141d02bb0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/network/network_145373ee0.h"
#include "americas/src/sub_story/game/script/script_1454aaa40.h"
#include "americas/src/sub_story/game/script/script_1457f9bc0.h"

void sub_145e743a0(void)
{
    uint64_t v1, v2, v3, v4, v5, v6;
    uint8_t local_28[32];

    sub_145373ee0(local_28, "WALLA_%d", 0);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_28,   &v1);
    if ((uint8_t)sub_1454aaa40(&g_149e8dc18, (uint32_t)v1, 0xffffffff, 0) != 0) {
        sub_145373ee0(local_28, "WALLA_%d", 1);
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_28,   &v2);
        if ((uint8_t)sub_1454aaa40(&g_149e8dc18, (uint32_t)v2, 0xffffffff, 0) != 0) {
            sub_145373ee0(local_28, "WALLA_%d", 2);
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_28,   &v3);
            if ((uint8_t)sub_1454aaa40(&g_149e8dc18, (uint32_t)v3, 0xffffffff, 0) != 0) {
                sub_145373ee0(local_28, "WALLA_%d", 3);
                ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_28,   &v4);
                if ((uint8_t)sub_1454aaa40(&g_149e8dc18, (uint32_t)v4, 0xffffffff, 0) != 0) {
                    sub_145373ee0(local_28, "WALLA_%d", 4);
                    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_28,   &v5);
                    if ((uint8_t)sub_1454aaa40(&g_149e8dc18, (uint32_t)v5, 0xffffffff, 0) != 0) {
                        sub_145373ee0(local_28, "WALLA_%d", 5);
                        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_28,   &v6);
                        sub_1454aaa40(&g_149e8dc18, (uint32_t)v6, 0xffffffff, 0);
                    }
                }
            }
        }
    }
    sub_140e12db0(&g_149e8dc58, 0x1dc611f3, 12.0f);
    sub_140e12db0(&g_149e8dc68, 0x27721637, 0.05f);
    sub_140e12db0(&g_149e8dc78, 0xda00a0af, 1500.0f);
    sub_140e12db0(&g_149e8dc88, 0x323e1770, 250.0f);
    sub_1457f9bc0(&g_149e8dc18, 0x553ab4d2, 0);
    return;
}
