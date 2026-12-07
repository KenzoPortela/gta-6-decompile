#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142dfb840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_141857a20.h"

int32_t sub_142dfb840(struct s_142dfb840_0 *a1)
{
    uint32_t v1, v2, v7, v9, v10;
    struct s_142dfb840_32 *v3;
    uint64_t v4, v5, v8, v11;
    void *v6;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v4 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
        v3 = *(ptr_u *)&g_14abbe2e8;
        v5 = 0;
        v2 = 0;
        do {
            v6 = (void *)a1 + v5;
            if (*(uint32_u *)(v6 + 20) > 2) goto continue_b9;
            v7 = *(uint32_u *)(v6 + 8);
            if (v7 == 0x1ffff) {
                v8 = 0;
                v2 = v2 + 1 - (v8 == 0);
            } else {
                v9 = v7 & 0x1ffff;
                v10 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v9 << 2));
                if ((~v10 & v3->f0x30_32) != 0) {
                    v11 = 0;
                } else if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) {
                    v11 = 0;
                } else {
                    v11 = v9 * v3->f0x8_32 + v3->f0x0_64;
                }
                v2 = v2 + 1 - (v11 == 0);
            }
        continue_b9:
            v5 = v5 + 40;
        } while (v4 != v5);
    }
    return v2;
}
