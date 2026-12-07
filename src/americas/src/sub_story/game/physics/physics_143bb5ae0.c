#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143bb5ae0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_1413d7c10.h"

int8_t sub_143bb5ae0(uint32_t a1)
{
    struct s_143bb5ae0_32 *v1;
    uint8_t v2;

    v1 = (struct s_143bb5ae0_32 *)sub_1413d7da0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x80_8 >> 7;
    }
    return v2;
}
