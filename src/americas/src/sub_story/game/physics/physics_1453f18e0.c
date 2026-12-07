#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453f18e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141116f00.h"

void *sub_1453f18e0(uint32_t a1)
{
    uint32_t v1, v2, v6;
    bool v3;
    void *v4;
    uint64_t v5;

    v1 = *(uint32_u *)&g_148982234;
    if (v1 != 0) {
        v2 = a1 & 0x3fffff;
        v3 = v2 != 0x3fffff;
        v4 = *(ptr_u *)&g_148982238;
        v5 = (uint64_t)v1 << 6;
        do {
            v6 = *(uint32_u *)(v4 + 48) & 0x3fffff;
            if ((uint8_t)(v6 == 0x3fffff ? (uint32_t)(v2 == 0x3fffff) : (uint32_t)((v2 == v6) & v3)) != 0) {
                return v4;
            }
            v4 = v4 + 64;
            v5 = v5 - 64;
        } while (v5 != 0);
    }
    return NULL;
}
