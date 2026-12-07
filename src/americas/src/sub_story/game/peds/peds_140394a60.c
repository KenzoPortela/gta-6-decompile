#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140394a60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1450e1d70.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"

void *sub_140394a60(struct s_140394a80_0 *a1, void *a2)
{
    struct s_140394a60_32 *v1;
    void *v2;

    v1 = (struct s_140394a60_32 *)sub_140394a80(a1, a2);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x10_64;
    }
    return v2;
}

uint64_t sub_140394a80(struct s_140394a80_0 *a1, uint64_t a2)
{
    uint64_t v1;

    v1 = sub_1450e1d70(a1, a2);
    return sub_145305130(a1->f0x8_64, (uint32_t)v1);
}
