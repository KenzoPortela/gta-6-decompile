#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142057ad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/network/network_140d5cf40.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47580.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

int8_t class_14650a7e0::vf5(struct s_140086830_43 *a2)
{
    void *v1, *v7;
    uint8_t v2;
    struct s_142057ad0_32 *v3;
    uint32_t v4;
    uint64_t v5, v6, v8;

    v1 = (void *)a2->f0x0_64;
    v2 = a2->f0x8_8;
    v3 = (struct s_142057ad0_32 *)sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)v1)), v2);
    v4 = v3->f0x9c_32;
    v5 = ((uint64_t)(sub_1450dbe50(v4)));
    v6 = ((uint64_t)(sub_140a22e70(v1, v2)));
    if (v6 != 0) {
        if ((uint8_t)sub_144f47580(v4, v2, 0) != 0) {
            v7 = (void *)(v6 + 0x10d70);
            return 2 - (this->f0x10_f32 > *(float_u *)v7);
        }
    }
    if (v5 != 0 && this->f0x14_8 == 1) {
        v7 = (void *)(((char *)(sub_144df8430(((void *)(v5))))) + 64);
        return 2 - (this->f0x10_f32 > *(float_u *)v7);
    }
    v8 = ((uint64_t)(sub_140d5d790(v3)));
    if (v8 == 0) {
        return 2 - (this->f0x10_f32 > 0.0f);
    }
    v7 = (void *)(v8 + 32);
    return 2 - (this->f0x10_f32 > *(float_u *)v7);
}
