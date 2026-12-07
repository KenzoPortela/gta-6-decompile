#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143d74b70.h"

int32_t sub_143d74b70(int32_t a1, void *a2)
{
    uint64_t v1;
    uint32_t v2, v3;

    if (a1 < 1) {
        return 0;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = v2 + ((*(uint64_u *)(*(uint64_u *)(a2 + (v1 << 3)) + 4496) >> 38) & 1);
        v1 = v1 + 1;
        v2 = v3;
    } while ((uint32_t)a1 != v1);
    return v3;
}
