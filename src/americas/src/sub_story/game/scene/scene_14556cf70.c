#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14556cf70.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"

uint64_t sub_14556cf70(uint32_t a1)
{
    uint64_t v1;

    if ((~a1 & 0x3fffff) == 0) {
        v1 = 0;
    } else {
        v1 = *(uint64_u *)sub_14003b530(&g_149251178, a1);
    }
    return v1;
}
