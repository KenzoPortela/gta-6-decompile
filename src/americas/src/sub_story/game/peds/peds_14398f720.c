#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14398f720.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"

void *sub_14398f720(struct s_14398f720_0 *a1, void *a2, uint32_t a3, uint8_t a4)
{
    int32_t v1;
    struct s_14398f720_32 *v2;
    int64_t v3;

    if (a2 == NULL) {
        return NULL;
    }
    v1 = a1->f0x14_32 - 1;
    if (v1 < 0) {
        return NULL;
    }
    v2 = (void *)a1 + ((uint64_t)(uint32_t)v1 << 4) + 24;
    v3 = (uint64_t)(uint32_t)v1 + 1;
    for (;;) {
        if (v2->f0x0_64 == (uint64_t)a2 && v2->f0x8_32 == a3 && ((v2->f0xe_8 >> 5) & 3) == a4) {
            return (void *)v2;
        }
        if (v3 > 1) {
            v2 = (void *)v2 - 16;
            v3 = v3 - 1;
        } else {
            break;
        }
    }
    return NULL;
}
