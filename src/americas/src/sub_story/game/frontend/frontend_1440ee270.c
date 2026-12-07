#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1440ee270.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_14588cd90.h"

void *sub_1440ee270(uint32_t a1)
{
    uint64_t v1, v2, v4;
    void *v3, *v5;

    v1 = a1;
    v2 = (v1 << 3) + (v1 << 5);
    v3 = (void *)sub_144d9c140(4, v2);
    v4 = 0;
    do {
        v5 = v3 + v4;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            sub_14588cd90(v5);
        }
        v4 = v4 + 40;
    } while (v2 != v4);
    return v3;
}
