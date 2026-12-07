#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143efde90.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"

void sub_143efde90(struct s_143efde90_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(v2 + 8)))(*(uint64_u *)v2, a2)   != 0) break;
            v2 = v2 + 16;
        } while ((uint64_t)v2 != v3);
    }
    return;
}
