#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142f71d10.h"
#include "americas/src/sub_story/game/network/network_14054b920.h"

int8_t sub_142f71d10(uint32_t a1)
{
    uint32_t v1;
    void *v2, *v3;
    uint64_t v4;

    v1 = *(uint32_u *)&g_147efe944;
    if (v1 == 0) {
        return 0 & 1;
    }
    v2 = *(ptr_u *)&g_147efe948;
    v3 = v2 + 24;
    v4 = 0;
    while (*(uint32_u *)v3 != a1) {
        v4 = v4 + 1;
        if (v1 == v4) {
            return 0 & 1;
        }
        v3 = v3 + 40;
    }
    return *(uint8_t *)(v2 + v4 * 40 + 33) & 1;
}
