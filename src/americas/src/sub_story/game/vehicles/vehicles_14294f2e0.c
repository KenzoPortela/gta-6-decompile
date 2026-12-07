#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14294f2e0.h"
#include "americas/src/sub_story/game/network/network_141a368e0.h"
#include "americas/src/sub_story/game/network/network_141ca4790.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14294ecf0.h"

void sub_14294f2e0(uint32_t a1)
{
    uint64_t v1;
    void *v2;

    v1 = 0;
    do {
        if (*(uint32_u *)(g_147bb53d4 + v1) != a1) goto continue_b4;
        v2 = (void *)g_147bb53c0 + v1;
        if (*(uint32_u *)v2 != 0) {
            sub_14294ee70(v2, 0);
        }
    continue_b4:
        v1 = v1 + 72;
    } while (v1 != 0x2a30);
    return;
}
