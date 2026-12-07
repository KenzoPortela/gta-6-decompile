#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14142c480.h"
#include "americas/src/sub_story/game/streaming/streaming_14142c4e0.h"
#include "americas/src/sub_story/game/physics/physics_144fcb2d0.h"

void sub_14142c480(void *a1, void *a2, void *a3, void *a4)
{
    uint32_t local_14;

    if (a1 != NULL) {
        if ((uint32_t)sub_14142c4e0(a3, 64, 5, &local_14, a4) == 0) {
            *(uint8_t *)a2 = 0;
        } else {
            sub_144fcb2d0(a2, 64, a1, local_14);
        }
    }
    return;
}
