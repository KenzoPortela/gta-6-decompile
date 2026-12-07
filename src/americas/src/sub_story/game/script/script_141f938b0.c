#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f938b0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141f938b0(void *a1, uint16_t a2)
{
    uint64_t v1, v2;
    void *v3;

    if (a2 == 0) {
        return;
    }
    v1 = (uint32_t)a2 << 3;
    v2 = 0;
    do {
        v3 = a1 + v2;
        sub_141897a40(*(uint64_u *)v3);
        *(uint64_u *)v3 = 0;
        v2 = v2 + 8;
    } while (v1 != v2);
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
