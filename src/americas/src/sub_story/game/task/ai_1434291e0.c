#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434291e0.h"

int8_t sub_1434291e0(struct s_1434291e0_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    if (*(uint8_t *)a1->f0x10_64 != 1) {
        return 0;
    }
    v1 = a1->f0x9d4_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1 + 2528;
    v3 = v1;
    while (*(uint32_u *)v2 != a2 || *(uint32_u *)(v2 + 52) == 0) {
        if (v3 == 1) {
            return 0;
        }
        v2 = v2 + 80;
        v3 = v3 - 1;
    }
    *(uint32_u *)a3 = *(uint32_u *)(v2 + 44);
    return 1;
}
