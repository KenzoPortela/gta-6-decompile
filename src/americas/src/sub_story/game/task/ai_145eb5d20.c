#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145eb5d20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/weapons/weapons_145eb5cd0.h"

void sub_145eb5d20(void *a1, uint32_t a2)
{
    uint64_t v1, v2;
    void *v3;
    uint16_t v4;

    v1 = (uint64_t)a2 << 4;
    v2 = 0;
    do {
        v3 = a1 + v2;
        v4 = *(uint16_u *)(v3 + 10);
        if (v4 != 0) {
            sub_145eb5cd0(*(uint64_u *)v3, v4);
        }
        v2 = v2 + 16;
    } while (v1 != v2);
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
