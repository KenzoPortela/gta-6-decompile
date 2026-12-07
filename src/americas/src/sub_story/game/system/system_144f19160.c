#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144f19160.h"
#include "americas/src/sub_story/game/system/system_144de5260.h"

uint64_t sub_144f19160(void *a1, uint16_t a2)
{
    uint64_t v1, v5, v6;
    uint16_t v2;
    uint32_t v3;
    void *v4;

    v1 = sub_144de5800(a1, a2, 2);
    if (v1 == 0) {
        return 0xffffffffffffffff;
    }
    v2 = *(uint16_u *)&g_146dcbcac;
    if (v2 == 0) {
        return 0xffffffffffffffff;
    }
    v3 = *(uint32_u *)v1;
    v4 = (void *)&g_14a92db60;
    v5 = 0;
    while (v3 != *(uint32_u *)v4) {
        v5 = v5 + 1;
        if (v2 == v5) {
            return 0xffffffffffffffff;
        }
        v4 = v4 + 4;
    }
    v6 = *(uint64_u *)(*(uint64_u *)&g_146dcbc90 + v5 * 12 + 4);
    if (v6 != -1) {
        return v6;
    }
    return 0xffffffffffffffff;
}
