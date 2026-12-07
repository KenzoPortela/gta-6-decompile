#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14019bff0.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9e210.h"
#include "americas/src/sub_story/game/task/ai_142363360.h"
#include "americas/src/sub_story/game/scene/scene_142b98300.h"

int32_t sub_14019bff0(struct s_140a9e210_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint64_t local_20;

    sub_142ba2480(&local_20, (void *)a1 + 192);
    v1 = sub_140a9e210(a1, a2);
    sub_142363360(local_20);
    return v1;
}
