#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14100d2b0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

void sub_1424a0310(uint64_t a1, struct s_1424a0310_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4, *v5;
    struct s_1452e2b10_0 *v6;

    v1 = a2->f0x8c_32;
    if (v1 == 0) {
        a2->f0x88_64 = 32;
        return;
    }
    v2 = (uint64_t)v1 << 4;
    v3 = 0;
    do {
        v4 = (void *)a2 + v3;
        v5 = v4 + 152;
        v6 = *(ptr_u *)v5;
        if (v6 != NULL) {
            sub_1452e2b10(v6, *(uint16_u *)(v4 + 144));
        }
        *(uint64_u *)v5 = 0;
        v3 = v3 + 16;
    } while (v2 != v3);
    a2->f0x88_64 = 32;
    return;
}
