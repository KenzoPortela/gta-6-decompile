#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141c57ff0.h"
#include "americas/src/sub_story/game/vfx/vfx_141c58020.h"

void sub_141c57ff0(void *a1, uint8_t a2)
{
    void *v1, *v2;

    v1 = a1 + ((uint32_t)a2 << 6);
    v2 = v1 + 48;
    if (*(uint8_t *)v2 == 1) {
        sub_141c58020(v1);
        *(uint8_t *)(v1 + 37) = 0;
        *(uint8_t *)v2 = 0;
    }
    return;
}
