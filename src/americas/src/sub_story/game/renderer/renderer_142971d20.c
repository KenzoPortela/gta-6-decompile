#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142971d20.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"

int8_t sub_142971d20(struct s_142971d20_0 *a1)
{
    struct s_142971d20_32 *v1;
    struct s_142971d20_33 *v2;
    uint8_t v3;

    v1 = (struct s_142971d20_32 *)sub_144edb790(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 != NULL) {
        return sub_140006170(v1->f0x15f4_32);
    }
    v2 = (struct s_142971d20_33 *)a1->f0x1568_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x44_32 != 0;
    }
    return v3;
}
