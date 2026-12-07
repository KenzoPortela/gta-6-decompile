#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143180df0.h"
#include "americas/src/sub_story/game/system/system_140f23000.h"
#include "americas/src/sub_story/game/network/network_141191ba0.h"
#include "americas/src/sub_story/game/animation/animation_143180ec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143180df0(uint64_t a1, struct s_143180e00_0 *a2)
{
    sub_143180e00(a2); return;
}

void sub_143180e00(struct s_143180e00_0 *a1)
{
    struct s_143180ec0_0 *v1;
    uint32_t v2;
    uint64_t v3, v5, v6, v7;
    uint16_t v4;

    if (*(uint64_u *)&g_148007a98 == (uint64_t)a1) {
        *(uint64_u *)&g_148007a98 = 0;
    }
    v1 = (struct s_143180ec0_0 *)a1->f0x20_64;
    v2 = a1->f0x1c_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            sub_143180ec0(v1);
            v1 = (void *)v1 + 24;
            v3 = v3 - 24;
        } while (v3 != 0);
        v1 = (struct s_143180ec0_0 *)a1->f0x20_64;
    }
    a1->f0x1c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    v4 = a1->f0x12_16;
    if (v4 == 0) {
        return;
    }
    v5 = a1->f0x8_64;
    v6 = (uint32_t)v4 << 5;
    v7 = 8;
    for (;;) {
        sub_140f23000(v5 + v7);
        if (v7 - v6 != -24) {
            v7 = v7 + 32;
        } else {
            break;
        }
    }
    if (v5 != 0) {
        sub_144d9c130(v5); return;
    }
    return;
}
