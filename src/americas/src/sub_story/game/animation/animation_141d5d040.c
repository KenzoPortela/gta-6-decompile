#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141d5d040.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041f480.h"
#include "americas/src/sub_story/game/scene/scene_1405389d0.h"
#include "americas/src/sub_story/game/system/system_141b50840.h"
#include "americas/src/sub_story/game/streaming/streaming_141c996d0.h"
#include "americas/src/sub_story/game/animation/profileSettingsPreset.h"
#include "americas/src/sub_story/game/audio/audio_1422572d0.h"
#include "americas/src/sub_story/game/script/script_142257300.h"
#include "americas/src/sub_story/game/animation/animation_1423ca960.h"
#include "americas/src/sub_story/game/control/control_1427e58c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14326eb40.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/task/ai_1452459f0.h"
#include "americas/src/sub_story/game/system/system_145761a40.h"
#include "americas/src/sub_story/game/animation/animation_14592c3e0.h"
#include "americas/src/sub_story/game/physics/physics_145b13500.h"
#include "americas/src/sub_story/game/system/system_145c8f5f0.h"
#include "americas/src/sub_story/game/animation/animation_145ea9550.h"

void sub_141d5d040(uint32_t a1)
{
    struct s_141d5d040_32 *v1;
    uint32_t v2;
    uint8_t local_30[28];

    if (a1 == 1) {
        *(uint8_t *)&g_147453f18 = 0;
        *(uint8_t *)&g_147453ee0 = 0;
        CloseHandle(*(uint64_u *)&g_147453ed8);
    }
    if (*(uint32_u *)&g_147453ed0 == 0) {
        return;
    }
    sub_14222d390(4);
    sub_144ec8b40();
    sub_141b50840(sub_140539010(), 7);
    if (*(uint64_u *)&g_147453e88 != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_145c8f5f0)(&g_147453e68, 7);
    }
    if (*(uint32_u *)&g_147453ed0 - 2 <= 3) {
        *(uint8_t *)&g_1492e0460 = 1;
    }
    sub_144ec8b40();
    v1 = (struct s_141d5d040_32 *)sub_14011f820();
    if (v1->f0xe0_8 == 1) {
        *(ptr_u *)local_30 = (void *)&g_146207eb0;
        *(uint32_u *)&local_30[24] = 0xffffffff;
        *(uint64_u *)&local_30[8] = 0x200000008;
        *(uint64_u *)&local_30[16] = 0xffffffffffffffff;
        sub_14041acb0(local_30);
    }
    sub_14041f480();
    v2 = *(uint32_u *)&g_147453ed0;
    if (v2 - 3 < 2) {
        sub_142257da0();
        sub_1423ca960(0);
        if (a1 == 0) {
            sub_14326eb40();
        }
    } else if (v2 == 5) {
        sub_144ec8b40();
        sub_1427e5980(sub_1452459f0(), 1, 64);
        sub_142257da0();
        sub_1423ca960(0);
    } else if (v2 == 1) {
        sub_142258db0();
    }
    *(uint8_t *)&g_149e58138 = 0;
    if (v1->f0xe0_8 != 0) {
        sub_145ea9550(v1);
    }
    sub_14592c3e0((uint8_t)a1);
    sub_145b13500();
    sub_1422572d0(0);
    sub_145761a40();
    return;
}
