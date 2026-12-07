#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143b696e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdbe50.h"
#include "americas/src/sub_story/game/scene/scene_14100e770.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/peds/peds_1454387b0.h"

int32_t sub_143b696e0(void)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_143b696e0_32 *v2;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (*(uint32_u *)&g_14926acb4 != 0) {
        return v1;
    }
    if (*(uint8_t *)&g_14a95dff0 == 1) {
        if ((uint32_t)sub_144dc06d0(*(uint32_u *)&g_149271d10, *(uint32_u *)&g_14a943788) > 1000) {
            return v1;
        }
        v2 = *(ptr_u *)&g_14ab56e38;
        if (v2 != NULL) {
            if ((uint8_t)sub_1454387b0(v2->f0x9c_32) != 0) {
                return v1;
            }
        }
    }
    return 0;
}
