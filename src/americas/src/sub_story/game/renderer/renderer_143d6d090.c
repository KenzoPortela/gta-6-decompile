#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143d6d090.h"

int32_t sub_143d6d090(int32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    if (a1 < 1) {
        return 0xffffffff;
    }
    v1 = 0;
    while (*(uint32_u *)(*(uint64_u *)(a2 + (v1 << 3)) + 4516) != a3) {
        v1 = v1 + 1;
        if ((uint32_t)a1 == v1) {
            return 0xffffffff;
        }
    }
    return v1;
}
