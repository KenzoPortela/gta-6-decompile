#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14006cf70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_144dd9c90.h"

void *sub_14006cf70(void *a1)
{
    struct s_14006cf70_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_14006cf70_32 *)sub_144dd9c90(VCALL(a1, 44)(a1), 0xa478703e);
        if (v1 != NULL) {
            return (void *)v1->f0x10_64;
        }
    }
    return NULL;
}
