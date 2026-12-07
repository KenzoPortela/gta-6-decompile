#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144faa610.h"
#include "americas/src/sub_story/game/system/system_14019bd50.h"

void *sub_144faa610(struct s_144faa610_0 *a1)
{
    uint32_t v1;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = a1->f0x155_8;
    return (void *)((v1 & 0xfffffffe) == 2 ? (uint64_t)a1 : (v1 - 11 < 6 ? (uint64_t)a1 : 0));
}
