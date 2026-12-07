#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f8ea0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_140090890.h"
#include "americas/src/sub_story/game/renderer/renderer_140162d80.h"
#include "americas/src/sub_story/game/control/control_140def060.h"
#include "americas/src/sub_story/game/audio/audio_144e52950.h"
#include "americas/src/sub_story/game/audio/audio_144e52970.h"
#include "americas/src/sub_story/game/audio/audio_144e529a0.h"
#include "americas/src/sub_story/game/audio/audio_144e52aa0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/physics/physics_1455170e0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_1413f8ea0(void)
{
    struct class_1461ddc20 *v1;
    uint8_t local_8039;
    uint8_t local_8038[48];
    uint8_t local_8008[32768];

    __chkstk();
    sub_144e52aa0(local_8038, *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), local_8008, 0x8000);
    sub_144e52970(&local_8039, 0);
    v1 = *(ptr_u *)&g_149e2ff50;
    if (v1 != NULL) {
        if (*(uint8_t *)&g_14abbe2e0 == 0) {
            if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
                if ((uint8_t)sub_144f862d0() == 0) {
                    v1->vt->vf6(v1, 0);
                }
            }
        }
    }
    sub_1455170e0();
    sub_144e52950(local_8039);
    sub_144e529a0(local_8038);
    return 1;
}
