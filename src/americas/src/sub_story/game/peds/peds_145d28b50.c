#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d28b50.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/camera/camera_14120a580.h"

uint64_t sub_145d28b50(struct s_14120a580_1 *a1, struct s_14120a580_1 *a2)
{
    uint32_t v1;
    uint32_t local_20;
    uint32_t local_1c;

    sub_14120a580(&local_1c, a1);
    v1 = local_1c;
    sub_14120a580(&local_20, a2);
    return ((uint64_t)v1 << 32) | local_20;
}
