#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141b39550.h"
#include "americas/src/sub_story/game/scene/scene_140c17a20.h"
#include "americas/src/sub_story/game/scene/OceanWaveSim.h"
#include "americas/src/sub_story/game/scene/scene_145d156f0.h"

void sub_141b39550(struct s_141b39550_0 *a1, uint32_t a2)
{
    a1->f0x8_32 = a2;
    a1->f0xc_32 = 1;
    sub_141fe2d90();
    sub_145d156f0();
    a1->f0x18_64 = ((uint64_t)a2 << 4) + (uint64_t)g_147c82150;
    return;
}
