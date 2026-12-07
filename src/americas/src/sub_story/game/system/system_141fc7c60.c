#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141fc7c60.h"
#include "americas/src/sub_story/game/task/ai_14014a8e0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"

int8_t sub_141fc7c60(uint32_t a1)
{
    struct s_141fc7c60_32 *v1;
    struct s_141fc7c60_33 *v2;
    uint8_t v3;

    v1 = (struct s_141fc7c60_32 *)sub_144db7b80(a1);
    if (v1 != NULL) {
        v2 = (struct s_141fc7c60_33 *)v1->f0x20_64;
        v3 = v2->f0x27_8;
    } else {
        v3 = 0;
    }
    return v3;
}
