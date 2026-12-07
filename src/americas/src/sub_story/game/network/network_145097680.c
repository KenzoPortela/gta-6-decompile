#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145097680.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"

void *sub_145097680(struct s_145097680_0 *a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 <= 17) {
        v1 = *(uint8_t *)((void *)a1 + a2 + 136);
        if (v1 != 255) {
            return *(ptr_u *)(a1->f0x78_64 + ((uint64_t)v1 << 3));
        }
    }
    return NULL;
}
