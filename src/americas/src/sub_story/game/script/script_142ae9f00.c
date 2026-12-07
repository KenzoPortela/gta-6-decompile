#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142ae9f00.h"
#include "americas/src/sub_story/game/physics/physics_1416aaf60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142ae9f00(struct s_142ae9f00_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v6, v9;
    struct s_142ae9f00_0 *v2;
    uint16_t v3;
    void *v4, *v7, *v8;

    v1 = (uint64_t)a2 * 48 + (uint64_t)a1;
    v2 = a1;
    do {
        v2->f0x8_64 = (uint64_t)&g_14632bad0;
        v3 = v2->f0x22_16;
        if (v3 == 0) goto continue_b9;
        v4 = (void *)v2->f0x18_64;
        v5 = (uint32_t)v3 << 6;
        v6 = 0;
        for (;;) {
            v7 = v4 + v6;
            *(ptr_u *)(v7 + 8) = (void *)&g_14632bac0;
            *(uint32_u *)(v7 + 20) = 0;
            v8 = v7 + 24;
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)(v7 + 16) = 0;
            *(uint64_u *)v8 = 0;
            v6 = v6 + 64;
            if (v5 == v6) break;
        }
        if (v4 != NULL) {
            sub_144d9c130(v4);
        }
    continue_b9:
        v2 = (void *)v2 + 48;
    } while ((uint64_t)v2 != v1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
