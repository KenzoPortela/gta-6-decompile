#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_144de6250.h"

void *sub_144de6230(uint32_t a1)
{
    struct s_144de6230_32 *v1;
    void *v2;

    v1 = (struct s_144de6230_32 *)sub_144de6250(a1);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x10_64;
    } else {
        v2 = NULL;
    }
    return v2;
}
