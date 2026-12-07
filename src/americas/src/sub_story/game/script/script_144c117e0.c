#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c117e0.h"

void sub_144c117e0(void *a1, uint64_t a2, void *a3)
{
    uint8_t v1;
    uint64_t v2;

    v1 = 16 - ((uint8_t)a2 & 0xf);
    v2 = v1;
    do {
        *(uint8_t *)(a1 + (uint32_t)a2) = v1;
        a2 = (uint32_t)a2 + 1;
        v2 = v2 - 1;
    } while (v2 != 0);
    *(uint32_u *)a3 = v1;
    return;
}
