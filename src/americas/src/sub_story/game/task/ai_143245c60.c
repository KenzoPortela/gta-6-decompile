#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143245c60.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a360.h"

int8_t sub_143245c60(struct s_143245c60_0 *a1)
{
    uint64_t v1;

    v1 = sub_14010a360(1);
    return (uint8_t)v1 & (a1->f0x8_8 ^ 1);
}
