#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2b7d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143e2b7d0(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v5;
    void *v4;

    v1 = a2;
    v2 = (v1 << 7) + (v1 << 3);
    v3 = 0;
    do {
        v4 = a1 + v3;
        if (*(uint16_u *)(v4 + 90) == 0) goto continue_b4;
        v5 = *(uint64_u *)(v4 + 80);
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    continue_b4:
        v3 = v3 + 136;
    } while (v2 != v3);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
