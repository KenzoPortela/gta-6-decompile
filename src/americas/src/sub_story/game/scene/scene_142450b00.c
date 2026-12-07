#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142450b00.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/scene/scene_142450480.h"

void sub_142450b00(uint32_t a1, float a2)
{
    struct s_142450b00_32 *v1;

    v1 = (struct s_142450b00_32 *)sub_1424504d0(a1);
    if (v1 != NULL) {
        v1->f0x90_32 = as_u32(a2);
    }
    return;
}
