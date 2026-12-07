#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cbd940.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140437550.h"
#include "americas/src/sub_story/game/system/system_1416f7e30.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_142cbd940(void *a1)
{
    void *v1, *v3;
    struct s_142cbd940_32 *v2, *v6;
    int32_t v4;
    uint64_t v5;
    struct s_142cbd940_33 *v7;

    v1 = (void *)(*(uint64_u *)a1 + 768);
    sub_140004b40(v1);
    v2 = *(ptr_u *)a1;
    v3 = (void *)v2 + 768;
    sub_140004b40(v3);
    v4 = v2->f0x2fc_32;
    sub_144d9dab0(v3);
    if (v4 < 1) {
        return sub_144d9dab0(v1);
    }
    v5 = 0;
    do {
        v6 = *(ptr_u *)a1;
        v7 = *(ptr_u *)((void *)v6 + ((uint32_t)*(uint16_u *)((void *)v6 + (v5 << 1) + 732) << 4) + 448);
        if (v7 != NULL && v7->f0x10_32 == 10 && v7->f0xa8_64 != 0) {
            v7->f0x1c_32 = (v7->f0x1c_32 & 0xffffffe0) + 1;
        }
        v5 = v5 + 1;
    } while ((uint64_t)v4 != v5);
    return sub_144d9dab0(v1);
}
