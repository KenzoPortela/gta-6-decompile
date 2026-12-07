#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1453ab570.h"
#include "americas/src/sub_story/game/task/ai_140133910.h"

int32_t sub_1453ab570(struct s_1453ab570_0 *a1, uint16_t a2, uint32_t a3)
{
    uint32_t v1;
    void *v2;

    v1 = a1->f0x3c_32;
    if (v1 != a1->f0x38_32) {
        v2 = (void *)a1->f0x40_64;
        a1->f0x3c_32 = v1 + 1;
        if (v2 != NULL) {
            *(uint32_u *)(v2 + ((uint64_t)v1 << 2)) = a2 | (a3 << 16);
        }
    }
    return v1;
}
