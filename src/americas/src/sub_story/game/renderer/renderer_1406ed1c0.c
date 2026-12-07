#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ed1c0.h"
#include "americas/src/sub_story/game/network/network_143bdd9b0.h"

void sub_1406ed1c0(void *a1, uint32_t a2)
{
    uint64_t v1;

    if (*(uint32_u *)a1 != a2) {
        if (a2 == 1) {
            v1 = 1;
        } else {
            if (*(uint32_u *)a1 != 1) {
                *(uint32_u *)a1 = a2;
                return;
            }
            v1 = 0;
        }
        sub_143bdd9b0(v1);
    }
    *(uint32_u *)a1 = a2;
    return;
}
