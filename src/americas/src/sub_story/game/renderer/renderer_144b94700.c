#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144b94700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

void sub_144b94700(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v3;
    void *v4, *v5;
    struct s_1452e2b10_0 *v6;

    v1 = a2;
    v2 = (v1 << 3) + (v1 << 4);
    v3 = 0;
    do {
        v4 = a1 + v3;
        v5 = v4 + 8;
        v6 = *(ptr_u *)v5;
        if (v6 != NULL) {
            sub_1452e2b10(v6, *(uint16_u *)v4);
        }
        *(uint64_u *)v5 = 0;
        v3 = v3 + 24;
    } while (v2 != v3);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
