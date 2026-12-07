#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1407cc750.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1407cc750(struct s_1407cc750_0 *a1, struct s_1407cc750_1 *a2)
{
    uint16_t v1, v2, v7;
    uint64_t v3, v4, v5, v6, v9, v11;
    void *v8, *v10;

    v1 = a1->f0x8_16;
    v2 = a1->f0x18_16;
    if (v1 != 0) {
        v3 = (uint64_t)((uint32_t)v1 << 5) * 3;
        v4 = 0;
        for (;;) {
            sub_1407cc750(a1->f0x0_64 + v4, a2);
            v4 = v4 + 96;
            if (v3 == v4) break;
        }
    }
    if (v2 != 0) {
        v5 = (uint64_t)((uint32_t)v2 << 5) * 3;
        v6 = 0;
        for (;;) {
            sub_1407cc750(a1->f0x0_64 + v6, a2);
            v6 = v6 + 96;
            if (v5 == v6) break;
        }
    }
    if (a1->f0x28_32 == 0) {
        return;
    }
    v7 = a2->f0x8_16;
    v8 = (void *)a2->f0x0_64;
    if (v7 == a2->f0xa_16) {
        v9 = (uint64_t)v7 << 3;
        v10 = (void *)sub_144d9c140(8, v9 + 128);
        memcpy(v10, v8, v9);
        if (v8 != NULL) {
            sub_144d9c130(v8);
        }
        a2->f0xa_16 = v7 + 16;
        a2->f0x0_64 = (uint64_t)v10;
        v11 = a2->f0x8_16;
        v8 = v10;
    } else {
        v11 = v7;
    }
    a2->f0x8_16 = v11 + 1;
    *(ptr_u *)(v8 + ((uint64_t)(uint16_t)v11 << 3)) = a1;
    return;
}
