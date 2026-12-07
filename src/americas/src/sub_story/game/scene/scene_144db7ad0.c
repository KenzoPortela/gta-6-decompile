#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144db7ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"

void sub_144db7ad0(struct s_144db7ad0_0 *a1, struct s_144db7ad0_1 *a2)
{
    uint64_t v1;

    a1->f0x0_32 = a2->f0x10_32;
    a1->f0x4_32 = a2->f0x14_32;
    a1->f0x8_8 = (a2->f0x56d_8 & 3) != 0;
    v1 = (a2->f0x8_64 & 0xfffffffffffffff0) + 156;
    a1->f0x9_8 = (uint8_t)sub_144db7b20(*(uint32_u *)v1);
    a1->f0xa_8 = (uint8_t)sub_144db7b40(*(uint32_u *)v1);
    return;
}
