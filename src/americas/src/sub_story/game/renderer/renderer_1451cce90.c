#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cce90.h"

int32_t sub_1451cce90(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 - 1;
    if (v1 > 6) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(g_1462fa600 + ((uint64_t)v1 << 2));
    }
    return v2;
}
