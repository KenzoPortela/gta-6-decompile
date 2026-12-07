#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451c25c0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"

void *sub_1451c25c0(struct s_1451c25c0_0 *a1)
{
    uint64_t v1;

    v1 = sub_144f4a7f0(a1->f0x1c_32);
    return (void *)(v1 != 0 ? v1 + (uint64_t)(uint32_t)(int16_t)a1->f0x64_16 * 36 + 1296 : v1);
}
