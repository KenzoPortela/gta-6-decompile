#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14524b160.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d6a30.h"
#include "americas/src/sub_story/game/script/script_144d9eda0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f4f0.h"

void sub_14524b160(uint32_t a1, uint64_t a2, uint32_t a3)
{
    struct s_144e4f4f0_0 *v1;
    uint8_t local_28[12];

    v1 = (struct s_144e4f4f0_0 *)sub_144d9eda0();
    *(uint64_u *)local_28 = a2;
    *(uint32_u *)&local_28[8] = a3;
    sub_1403d6d40(v1, a1, local_28);
    return;
}
