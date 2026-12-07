#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420b1f70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/scene/scene_144119f80.h"

void sub_1420b1f70(struct s_1420b1f70_0 *a1)
{
    uint32_t v1, v4, v7, v9, v10;
    int32_t v2;
    int64_t v3;
    void *v5;
    uint64_t v6;
    struct s_1420b1f70_32 *v8;

    v1 = a1->f0xf64_32;
    if (v1 == 0) {
        return;
    }
    v2 = v1 - 1;
    if (v2 >= 0) {
        v3 = (uint64_t)(uint32_t)v2 + 1;
        v4 = v1;
        for (;;) {
            v5 = (void *)a1->f0xf68_64;
            v6 = (uint64_t)v5 + (v3 << 2) - 4;
            v7 = *(uint32_u *)v6;
            if (v7 != 0x1ffff) {
                v8 = *(ptr_u *)&g_14abb6918;
                v9 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)(v7 & 0x1ffff) << 2));
                if ((~v9 & v8->f0x30_32) == 0) {
                    if ((v9 & 0x7fe0000) == (v7 & 0xfffe0000) && v8->f0x0_64 != 0) goto continue_b8;
                }
            }
            if ((uint32_t)v3 != v4) {
                *(uint32_u *)v6 = *(uint32_u *)(v5 + ((uint64_t)(v4 - 1) << 2));
                v4 = a1->f0xf64_32;
            }
            v10 = v4 - 1;
            a1->f0xf64_32 = v10;
            v4 = v10;
        continue_b8:
            if (v3 > 1) {
                v3 = v3 - 1;
            } else {
                break;
            }
        }
    }
    if ((uint8_t)sub_1406e4300(a1->f0x8_64 & 0xfffffffffffffff0) != 0) {
        sub_144119f80(a1, 0); return;
    }
    return;
}
