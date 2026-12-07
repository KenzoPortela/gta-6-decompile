#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d9d070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/renderer/renderer_144f399e0.h"

int32_t sub_142d9d070(uint32_t a1, void *a2)
{
    uint64_t rsi;
    uint32_t v1, v6, v7, v8;
    struct s_142d9d070_32 *v2;
    uint64_t v3, v4;
    struct s_142d9d070_33 *v5;
    void *v9;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1 == 0) {
        return v1;
    }
    v2 = *(ptr_u *)&g_14abbe2e8;
    v3 = (uint64_t)a1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(a2 + v4);
        if ((*(uint8_t *)(v5->f0x10_64 + 21) & 6) == 0) goto continue_b8;
        v6 = v5->f0xc0_32;
        if (v6 == 0x1ffff) {
            return 0;
        }
        v7 = v6 & 0x1ffff;
        v8 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v2->f0x30_32) == 0) {
            if ((v8 & 0x7fe0000) == (v6 & 0xfffe0000)) {
                v9 = (void *)v2->f0x0_64;
                if (v9 != NULL) {
                    if ((uint8_t)sub_144f399e0(*(uint32_u *)(v9 + v7 * v2->f0x8_32 + 156)) != 0) goto continue_b8;
                }
            }
        }
        return 0;
    continue_b8:
        v4 = v4 + 8;
    } while (v3 != v4);
    return v1;
}
