#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144dee900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_143bdd340.h"
#include "americas/src/sub_story/game/system/system_144dee940.h"

void *sub_144dee900(void *a1)
{
    struct s_144dee900_32 *v1;
    void *v2;
    uint32_t v3;

    v1 = (struct s_144dee900_32 *)sub_144dee940(a1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = v1->f0x4_32;
        v2 = (void *)(((v3 & 0x7fff) << 3) + *(uint64_u *)(g_1498d4b40 + ((uint64_t)((v3 >> 15) & 0xff) << 3)));
    }
    return v2;
}
