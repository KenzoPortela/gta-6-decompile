#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140de04a0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140604ec0.h"

void *sub_140de04a0(struct s_140604ec0_0 *a1, uint32_t a2)
{
    struct s_140de04a0_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;

    v1 = (struct s_140de04a0_32 *)sub_140604ec0(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0xc_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x10_64;
        v4 = (uint64_t)v2 << 4;
        do {
            if (*(uint32_u *)v3 == a2) {
                return v3;
            }
            v3 = v3 + 16;
            v4 = v4 - 16;
        } while (v4 != 0);
    }
    return NULL;
}
