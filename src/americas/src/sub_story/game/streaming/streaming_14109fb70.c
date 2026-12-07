#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14109fb70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_14109fbd0.h"
#include "americas/src/sub_story/game/camera/camera_144e24590.h"

void sub_14109fb70(struct s_14109fb70_0 *a1, struct s_14109fb70_1 *a2)
{
    struct s_14109fb70_1 *v1;
    uint32_t v2;

    a1->f0x408_64 = (uint64_t)a2;
    sub_14109fbd0((void *)a1 + 336, a2);
    v1 = (struct s_14109fb70_1 *)a1->f0x408_64;
    if (v1 == NULL) {
        v2 = 10;
    } else {
        v2 = (uint8_t)sub_144e24590(v1->f0x9c_32) != 0 ? (uint32_t)0 : 10;
    }
    a1->f0x414_32 = v2;
    return;
}
