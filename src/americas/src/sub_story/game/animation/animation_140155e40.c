#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140155e40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_140155e40(void *a1, uint32_t a2)
{
    uint64_t v1, v2;
    void *v3;
    struct s_1450cb0e0_0 *v4;

    v1 = (uint64_t)a2 << 3;
    v2 = 0;
    do {
        v3 = a1 + v2;
        v4 = *(ptr_u *)v3;
        if (v4 != NULL) {
            sub_1450cb0e0(v4, v3);
        }
        v2 = v2 + 8;
        *(uint64_u *)v3 = 0;
    } while (v1 != v2);
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
