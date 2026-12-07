#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455b8110.h"
#include "americas/src/sub_story/game/scene/scene_141555cd0.h"
#include "americas/src/sub_story/game/task/ai_1453bb3d0.h"

void sub_1455b8110(struct s_1455b8110_0 *a1, uint8_t a2)
{
    if (a1 != NULL) {
        a1->f0xe8_32 = ((uint32_t)((a2 & 4) == 0) << 15) + (uint64_t)(a1->f0xe8_32 & 0xfffe3fff) + 0x4000;
    }
    return;
}
