#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14047ec40.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"

int32_t sub_14047ec40(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v4, v5, v6;
    void *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_147451174;
    if (v1 == 0) {
        return sub_1422339e0(a1);
    }
    v2 = *(ptr_u *)&g_147451178;
    v3 = 0;
    v4 = 0xffffffff;
    do {
        v5 = *(uint32_u *)(v2 + (v3 << 2));
        if (v5 == a2) {
            return v3;
        }
        v6 = v4 == -1 ? (v5 == a1 ? (uint32_t)v3 : 0xffffffff) : v4;
        v3 = v3 + 1;
        v4 = v6;
    } while (v1 != v3);
    if (v6 == -1) {
        return sub_1422339e0(a1);
    }
    return v6;
}
