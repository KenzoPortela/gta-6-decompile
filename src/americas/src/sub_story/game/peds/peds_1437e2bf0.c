#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437e2bf0.h"
#include "americas/src/sub_story/game/peds/peds_1437e2ba0.h"

void *sub_1437e2bf0(uint32_t a1, void *a2, uint32_t a3)
{
    void *v1;

    v1 = (void *)sub_1437e2ba0(a1, a2, a3);
    if (v1 != NULL) {
        *(uint8_t *)v1 = *(uint8_t *)v1 & 0xbf;
    }
    return v1;
}
