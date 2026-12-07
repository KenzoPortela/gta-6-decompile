#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a29530.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"

uint64_t sub_140a29530(struct s_140a29530_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = a1->f0x8_64;
    *(uint64_u *)a2 = v1;
    a1->f0x8_64 = (uint64_t)a2;
    a1->f0x0_32 = a1->f0x0_32 + 1;
    return v1;
}
