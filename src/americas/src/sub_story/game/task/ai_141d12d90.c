#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141d12d90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141d12d90(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v4;
    void *v3;

    if (a2 == 0) {
        if (a1 == NULL) {
            return;
        }
        sub_144d9c130(a1); return;
    }
    v1 = (uint64_t)a2 * 56;
    v2 = 0;
    do {
        v3 = a1 + v2;
        if (*(uint16_u *)(v3 + 34) == 0) goto continue_b5;
        v4 = *(uint64_u *)(v3 + 24);
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    continue_b5:
        v2 = v2 + 56;
    } while (v1 != v2);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
