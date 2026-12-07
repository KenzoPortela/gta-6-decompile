#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b46bf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void *sub_141b46bf0(struct s_141b46bf0_0 *a1)
{
    if (a1 == NULL) {
        return NULL;
    }
    return (uint8_t)(a1->f0xfa_8 - 13) < 2 ? (void *)a1 : NULL;
}
