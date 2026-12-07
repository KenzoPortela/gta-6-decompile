#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140d9c4b0.h"
#include "americas/src/sub_story/game/scene/scene_140737730.h"

void *sub_140d9c4b0(uint32_t a1, uint32_t a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_140d9c4b0_32 *v5;
    uint32_t local_3c;

    v1 = *(uint16_u *)&g_148012938;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_148012930;
    v3 = (uint32_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v2 + v4);
        if (v5 == NULL) goto continue_b5;
        if (*(uint32_u *)(v5->f0x10_64 + 8) == a1) {
            VCALL(v5, 2)(v5, &local_3c);
            if (local_3c == a2) {
                return (void *)v5;
            }
        }
    continue_b5:
        v4 = v4 + 8;
    } while (v3 != v4);
    return NULL;
}
