#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145ed2360.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"

uint64_t sub_145ed2360(void)
{
    uint64_t v1;
    void *v2;

    v1 = 32;
    v2 = (void *)&g_149e1f730;
    for (;;) {
        if (*(uint8_t *)(g_149e1dae0 + v1) != 0 || *(uint64_u *)(v2 - 200) != 0) goto continue_145ed2394;
        if (*(uint32_u *)v2 == 0 && *(uint32_u *)v2 == 0) break;
    continue_145ed2394:
        if (v1 == 127) {
            v1 = 0xffffffff;
            break;
        }
        v1 = v1 + 1;
        v2 = v2 + 216;
    }
    return v1;
}
