#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1451405f0.h"

void *sub_1451405f0(struct s_1451405f0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    if (__builtin_expect(!!(a1->f0x598_8 != 0), 0)) {
        return NULL;
    }
    v1 = a1->f0x5a4_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x5a8_64;
        v3 = (uint64_t)v1 * 208;
        do {
            if (*(uint32_u *)(v2 + 4) == a2) {
                return v2;
            }
            v2 = v2 + 208;
            v3 = v3 - 208;
        } while (v3 != 0);
    }
    return NULL;
}
