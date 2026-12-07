#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d18190.h"
#include "americas/src/sub_story/game/animation/animation_14583c460.h"

void *sub_145d18190(uint64_t a1, uint16_t a2, int32_t a3)
{
    if (a3 >= 0) {
        if ((int32_t)sub_14583c460(a2) > a3) {
            return (void *)(a1 + ((uint64_t)(uint32_t)a3 << 5));
        }
    }
    return NULL;
}
