#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14185a800.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/scene/scene_14185a840.h"

void sub_14185a800(uint64_t a1, struct s_14185a810_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14185a810(a2); return;
}

struct s_14185a810_0 *sub_14185a810(struct s_14185a810_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x4_8 = 0;
    sub_14185a840((void *)a1 + 8);
    a1->f0x30_32 = 0;
    return a1;
}
