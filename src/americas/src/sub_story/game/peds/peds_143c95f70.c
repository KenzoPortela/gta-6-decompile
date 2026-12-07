#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c95f70.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/peds/peds_143c95fb0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

struct s_143c95f70_16 *sub_143c95f70(struct s_143c95f70_0 *a1)
{
    struct s_143c95f70_16 *v1;

    sub_143c95fb0(sub_144e63d10(*(uint32_u *)(a1->f0x8_64 + 156)), a1);
    v1 = (struct s_143c95f70_16 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x8_64 + 156));
    v1->f0x1688_8 = v1->f0x1688_8 | 0x40;
    return v1;
}
