#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1401348f0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"

void *sub_1401348f0(struct s_1401348f0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    struct s_1401348f0_32 *v4;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (uint64_t)v1 << 3;
    v3 = 0;
    do {
        v4 = *(ptr_u *)((void *)a1 + v3 + 24);
        if ((int32_t)v4->f0x54_32 >= 0 && v4->f0x4c_32 == a2) {
            return (void *)v4;
        }
        v3 = v3 + 8;
    } while (v2 != v3);
    return NULL;
}
