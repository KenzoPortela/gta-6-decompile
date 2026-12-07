#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141f65320.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141f65320(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v5;
    void *v4;

    v1 = a2;
    v2 = (v1 << 9) + (v1 << 3);
    v3 = 0;
    do {
        v4 = a1 + v3;
        if (*(uint16_u *)(v4 + 490) == 0) goto continue_b2;
        v5 = *(uint64_u *)(v4 + 480);
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    continue_b2:
        v3 = v3 + 520;
    } while (v2 != v3);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
