#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142f07330.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/frontend/frontend_141293c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142f07330(uint64_t a1, struct s_142f07330_1 *a2)
{
    void *v1, *v4, *v6, *v7, *v9;
    uint32_t v2;
    uint64_t v3, v5, v8, v10;
    uint64_t local_48;

    v1 = (void *)a2->f0x8_64;
    v2 = a2->f0x0_32;
    if (v2 != 0) {
        local_48 = (uint64_t)a2;
        v3 = (uint64_t)v2 * 1808 + (uint64_t)v1;
        v4 = v1 + 112;
        do {
            v5 = 0;
            v6 = v4;
            do {
                v7 = v1 + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b9;
                *(uint8_t *)v7 = 128;
                *(ptr_u *)(v6 - 88) = (void *)&g_1463a1e10;
                *(uint32_u *)(v6 - 4) = 0;
                v8 = *(uint64_u *)v6;
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
                *(uint32_u *)(v6 - 8) = 0;
                *(uint64_u *)v6 = 0;
                *(uint32_u *)(v6 - 28) = 0;
                v9 = v6 - 24;
                v10 = *(uint64_u *)v9;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
                *(uint32_u *)(v6 - 32) = 0;
                *(uint64_u *)v9 = 0;
            continue_b9:
                v5 = v5 + 1;
                v6 = v6 + 112;
            } while (v5 != 16);
            v1 = v1 + 1808;
            v4 = v4 + 1808;
        } while ((uint64_t)v1 != v3);
        v1 = (void *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}
