#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141583e90.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"

void *sub_141583e90(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;
    struct s_141583e90_32 *v3;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 3;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(a2 + v2);
            if (*(uint32_u *)v3->f0x10_64 == a3) {
                return (void *)v3;
            }
            v2 = v2 + 8;
        } while (v1 != v2);
    }
    return NULL;
}
