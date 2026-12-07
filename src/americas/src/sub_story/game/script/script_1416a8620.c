#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1416a8620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14100d2b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

void sub_1416a8620(struct s_1416a8620_0 *a1)
{
    struct s_1416a8620_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v5, v6;
    void *v7, *v8;
    struct s_1452e2b10_0 *v9;

    v1 = (struct s_1416a8620_32 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 704 + (uint64_t)v1;
        do {
            v4 = v1->f0x8c_32;
            if (v4 == 0) goto continue_b3;
            v5 = (uint64_t)v4 << 4;
            v6 = 0;
            for (;;) {
                v7 = (void *)v1 + v6;
                v8 = v7 + 152;
                v9 = *(ptr_u *)v8;
                if (v9 != NULL) {
                    sub_1452e2b10(v9, *(uint16_u *)(v7 + 144));
                }
                *(uint64_u *)v8 = 0;
                v6 = v6 + 16;
                if (v5 == v6) break;
            }
        continue_b3:
            v1->f0x88_64 = 32;
            v1 = (void *)v1 + 704;
        } while ((uint64_t)v1 != v3);
        v1 = (struct s_1416a8620_32 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
