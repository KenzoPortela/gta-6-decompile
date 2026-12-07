#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14230a590.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"

void *sub_14230a590(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v2;
    struct s_14230a590_32 *v3;

    if (((a2 == 0) | (a3 == 0)) != 0) {
        return NULL;
    }
    v1 = (uint32_t)a2 << 3;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a1 + v2);
        if (v3 != NULL && a3 == v3->f0x38_32) {
            return (void *)v3;
        }
        v2 = v2 + 8;
    } while (v1 != v2);
    return NULL;
}
