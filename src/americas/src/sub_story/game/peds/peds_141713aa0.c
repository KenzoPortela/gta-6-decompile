#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141713aa0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/peds/peds_141713b40.h"
#include "americas/src/sub_story/game/peds/peds_1457b8920.h"

void sub_141713aa0(struct s_141713aa0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v7;
    struct s_141713aa0_32 *v6;
    uint8_t local_48[32];

    v1 = a1->f0x4_32;
    if (v1 >= a2) {
        a1->f0x4_32 = a2;
        return;
    }
    if (a1->f0x0_32 >= a2) {
        v2 = v1;
    } else {
        sub_1457b89a0(a1, a2);
        v2 = a1->f0x4_32;
    }
    if (v2 == a2) {
        a1->f0x4_32 = a2;
        return;
    }
    v3 = a2;
    v4 = v2;
    v5 = (v4 << 2) + (v4 << 5);
    v6 = (struct s_141713aa0_32 *)(a1->f0x8_64 + v5);
    v7 = (v3 << 2) + (v3 << 5) - v5;
    do {
        if (v6 != NULL) {
            sub_141713b40(v6);
            sub_141713b40(local_48);
            *(v256_u *)v6 = *(v256_u *)local_48;
            v6->f0x20_8 = v6->f0x20_8 & 0xfe;
        }
        v6 = (void *)v6 + 36;
        v7 = v7 - 36;
    } while (v7 != 0);
    a1->f0x4_32 = a2;
    return;
}
