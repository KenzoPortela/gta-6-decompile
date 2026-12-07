#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1430fe4e0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"

int8_t sub_1430fe4e0(struct s_1430fe4e0_0 *a1, struct s_1430fe4e0_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    struct s_1430fe4e0_32 *v4;

    a1->f0x50_64 = 0;
    v1 = a2->f0x44_32;
    if (((v1 == 0) | (a1->f0x60_64 == 0)) != 0) {
        return 0;
    }
    v2 = (void *)a2->f0x48_64;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 != NULL && ((uint32_t)v4->f0x100_16 & 0x144) == 0) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            return 0;
        }
    }
    a1->f0x50_64 = (uint64_t)v4;
    return 1;
}
