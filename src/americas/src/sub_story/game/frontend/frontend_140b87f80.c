#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140b87f80.h"
#include "americas/src/sub_story/game/scene/scene_145482ac0.h"

void sub_140b87f80(uint32_t a1)
{
    uint32_t v1;

    v1 = a1 & 0x3fffff;
    sub_145482ac0(v1 == 0x3fffff ? 0xffffffff : v1, 0); return;
}
