#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142b06b80.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142b06b80(struct s_142b06b80_0 *a1)
{
    uint32_t v1, v3, v6;
    void *v2, *v4;
    uint64_t v5, v7;

    v1 = a1->f0x4_32;
    v2 = (void *)(a1->f0x8_64 + 16);
    v3 = v1;
    while (v3 != 0) {
        v4 = v2 - 16;
        if (*(uint64_u *)v4 == 0) goto continue_b6;
        *(uint64_u *)v4 = 0;
        *(uint32_u *)(v2 - 4) = 0;
        v5 = *(uint64_u *)v2;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        *(uint32_u *)(v2 - 8) = 0;
        *(uint64_u *)v2 = 0;
        v6 = a1->f0x4_32 - 1;
        a1->f0x4_32 = v6;
        v3 = v6;
    continue_b6:
        v2 = v2 + 24;
    }
    v7 = a1->f0x8_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
