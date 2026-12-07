#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14594c820.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/script/script_142f71de0.h"
#include "americas/src/sub_story/game/script/script_14594c880.h"

void sub_14594c820(struct s_14594c880_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    uint8_t local_78[15];
    uint8_t local_69[89];

    v1 = (uint64_t)local_69 & 0xfffffffffffffff0;
    if (v1 != 0) {
        *(uint32_u *)v1 = a2;
    }
    *(ptr_u *)&local_69[65] = (void *)sub_142f71de0;
    *(ptr_u *)&local_69[73] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_69[81] = (void *)sub_140004380;
    sub_14594c880(a1, local_78);
    v2 = *(uint64_u *)&local_69[81];
    if (v2 != 0) {
        ((fn_t)v2)(v1);
    }
    return;
}
