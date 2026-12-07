#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14524fbe0.h"
#include "americas/src/sub_story/game/renderer/renderer_140188910.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"

int32_t sub_14524fbe0(struct s_14524fbe0_0 *a1, uint8_t a2)
{
    uint32_t v1;

    v1 = (a1->f0x64_32 & 0xfffffffd) + ((uint64_t)a2 << 1);
    a1->f0x64_32 = v1;
    return v1;
}
