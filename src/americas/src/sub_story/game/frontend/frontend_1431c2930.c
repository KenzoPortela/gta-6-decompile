#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1431c2930.h"
#include "americas/src/sub_story/game/frontend/frontend_14138d430.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_1431c2930(uint32_t a1)
{
    void *v1, *v4;
    uint64_t v2, v3;

    if (a1 == 0) {
        v1 = NULL;
    } else {
        v2 = (uint64_t)a1 << 4;
        v1 = (void *)sub_144d9c140(4, v2);
        v3 = 0;
        do {
            v4 = v1 + v3;
            if (v4 != NULL) {
                sub_14138da10(v4);
            }
            v3 = v3 + 16;
        } while (v2 != v3);
    }
    return v1;
}
