#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1459fe720.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/scene/scene_140344ca0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/script/script_14487ac20.h"

uint64_t sub_1459fe720(struct s_1459fe720_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_2c;
    uint8_t local_28[32];

    v1 = a1->f0x128_32;
    *(ptr_u *)local_28 = &local_2c;
    local_2c = v1;
    *(ptr_u *)&local_28[8] = (void *)sub_14487ac20;
    *(ptr_u *)&local_28[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    v2 = sub_140242550(local_28);
    a1->f0x128_32 = 0;
    return v2;
}
