#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14412b660.h"

void sub_14412b660(void *a1, void *a2, uint8_t a3)
{
    if (a3 <= 10) {
        *(ptr_u *)(a1 + ((uint64_t)a3 << 3) + 272) = a2;
    }
    return;
}
