#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141df2980.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_141df2980(struct class_1462095a0 *a1, void *a2)
{
    int32_t v1;
    void *v2, *v5, *v9;
    uint64_t v3, v4, v7, v8;
    uint16_t v6;

    sub_140004b40(&g_14ab7f9a0);
    v1 = a1->f0x28c_32;
    if (v1 < 1) {
        sub_144d9dab0(&g_14ab7f9a0); return;
    }
    v2 = (void *)a1 + 8;
    v3 = 0;
    for (;;) {
        v4 = (uint64_t)a1 + (v3 << 1) + 588;
        v5 = *(ptr_u *)(v2 + ((uint32_t)*(uint16_u *)v4 << 4) + 8);
        if (v5 == a2) break;
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            sub_144d9dab0(&g_14ab7f9a0); return;
        }
    }
    VCALL(v5, 0)(v5, 1);
    v6 = *(uint16_u *)v4;
    v7 = (int64_t)(int32_t)a1->f0x28c_32 - 1;
    if ((int32_t)v7 > (int32_t)v3) {
        v8 = (uint32_t)v3;
        do {
            v9 = (void *)a1 + (v8 << 1);
            v8 = v8 + 1;
            *(uint16_u *)(v9 + 588) = *(uint16_u *)(v9 + 590);
        } while (v7 != v8);
    }
    a1->f0x28c_32 = v7;
    *(uint16_u *)((void *)a1 + ((uint64_t)v6 << 1) + 522) = a1->f0x208_16;
    a1->f0x208_16 = v6;
    sub_144d9dab0(&g_14ab7f9a0); return;
}
