#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be5890.h"
#include "americas/src/sub_story/game/renderer/renderer_141cd59f0.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"

void sub_144be5890(void *a1)
{
    uint32_t v1;
    uint32_t local_1c;

    v1 = *(uint32_u *)a1;
    if (v1 != -1) {
        sub_144f61e80(&local_1c);
        sub_141cd59f0(local_1c, v1);
        *(uint32_u *)a1 = 0xffffffff;
    }
    return;
}
