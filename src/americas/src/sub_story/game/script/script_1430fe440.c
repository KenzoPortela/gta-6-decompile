#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1430fe440.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1430fe440(struct s_1430fe440_0 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6;
    void *v3;

    a1->f0x50_64 = (uint64_t)a2;
    v1 = a1->f0x44_32;
    if (v1 != a1->f0x40_32) {
        v2 = v1;
        v3 = (void *)a1->f0x48_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(8, (uint64_t)v4 << 3);
        v5 = a1->f0x44_32;
        if (v5 != 0) {
            memcpy(v3, a1->f0x48_64, (uint64_t)v5 << 3);
        }
        v6 = a1->f0x48_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x48_64 = (uint64_t)v3;
        a1->f0x40_32 = v4;
        v2 = a1->f0x44_32;
    }
    a1->f0x44_32 = v2 + 1;
    *(ptr_u *)(v3 + ((uint64_t)(uint32_t)v2 << 3)) = a2;
    a1->f0x5f_8 = 1;
    a1->f0x5c_8 = 1;
    return;
}
