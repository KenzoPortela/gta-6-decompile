#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145590da0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140458490.h"
#include "americas/src/sub_story/game/physics/physics_144ecac80.h"
#include "americas/src/sub_story/game/task/ai_14501c2d0.h"
#include "americas/src/sub_story/game/task/ai_14501c300.h"

int8_t sub_145590da0(struct s_145590da0_0 *a1, struct s_14501c2d0_0 *a2, uint32_t a3)
{
    uint16_t v1;
    struct s_14501c300_1 *v2;

    v1 = a1->f0xe_16;
    v2 = (struct s_14501c300_1 *)sub_14501c2d0(a2, v1, a3);
    return sub_14501c300(a2, v2, v1, a3, (void *)a1 + 8);
}
