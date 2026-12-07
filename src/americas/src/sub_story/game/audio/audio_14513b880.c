#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14513b880.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"

int8_t sub_14513b880(uint32_t a1, uint8_t a2)
{
    uint8_t v1;
    struct s_14513b880_32 *v2;

    if ((a2 & 1) != 0) {
        v1 = 1;
    } else {
        v2 = (struct s_14513b880_32 *)sub_144fce000(a1);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            return sub_1403f15c0(v2->f0x58_32, v2->f0x88_32);
        }
        v1 = 0;
    }
    return v1;
}
