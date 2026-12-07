#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400f63f0.h"
#include "americas/src/sub_story/game/scene/scene_14094df90.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"

int8_t sub_1400f63f0(uint32_t a1)
{
    struct s_1400f63f0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1400f63f0_32 *)sub_14501d0a0(a1);
    if (v1 != NULL) {
        if (v1->f0x6e0_8 == 14) {
            return ((uint64_t)v1 & 0xffffffffffffff00) | 2;
        }
        v2 = sub_14094dff0(v1);
        v1 = (struct s_1400f63f0_32 *)((v2 & 0xffffffffffffff00) | 3);
        if ((uint8_t)v2 != 0) {
            return (uint64_t)v1;
        }
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
}
