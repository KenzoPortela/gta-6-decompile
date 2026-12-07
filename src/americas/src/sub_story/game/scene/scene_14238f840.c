#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14238f840.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"

int8_t sub_14238f840(uint32_t a1, void *a2, uint32_t a3)
{
    struct s_14238f840_32 *v1;
    uint8_t v2;

    v1 = (struct s_14238f840_32 *)sub_1409a68c0(a1, a2, a3);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v2 = v1->f0x18_8;
    }
    return v2;
}
