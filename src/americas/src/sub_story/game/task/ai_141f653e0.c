#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141f653e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141f653e0(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v5;
    void *v3, *v4;

    v1 = (uint64_t)a2 << 5;
    v2 = 0;
    do {
        v3 = a1 + v2;
        *(uint32_u *)(v3 + 4) = 0;
        v4 = v3 + 8;
        v5 = *(uint64_u *)v4;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        *(uint32_u *)v3 = 0;
        *(uint64_u *)v4 = 0;
        v2 = v2 + 32;
    } while (v1 != v2);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
