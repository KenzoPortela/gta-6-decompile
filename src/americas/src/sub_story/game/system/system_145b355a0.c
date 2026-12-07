#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b355a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/control/control_140c1e6a0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/audio/audio_144aabf50.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/scene/scene_1458547d0.h"

void sub_145b355a0(struct s_145b355a0_0 *a1, struct s_145b355a0_1 *a2, uint8_t a3)
{
    uint64_t v1, v2, v4, v5, v6;
    struct s_145b355a0_32 *v3;
    struct s_145b35630_0 *v7;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_145b355a0_32 *)sub_140d35050(local_28);
    }
    v4 = a2->f0x0_64;
    v5 = a2->f0x8_64;
    *(uint64_u *)local_28 = v4;
    *(uint64_u *)&local_28[8] = v5;
    if (v4 == 0) {
        return;
    }
    v6 = sub_14526e340(local_28);
    if (v3 != NULL && v6 != 0) {
        v7 = (struct s_145b35630_0 *)sub_1400f7490(v3->f0x9c_32);
        if (v7 != NULL) {
            sub_145b35630(v7, v6, a3); return;
        }
    }
    return;
}

void sub_145b35630(struct s_145b35630_0 *a1, uint64_t a2, uint8_t a3)
{
    uint32_t v1, v5, v7, v8;
    void *v2, *v4, *v10;
    uint64_t v3, v9;
    struct s_145b35630_32 *v6;

    v1 = a1->f0xf54_32;
    v2 = (void *)a1->f0xf58_64;
    if (a3 != 0) {
        if ((uint8_t)sub_140c1e6a0(v1, v2, a2) == 0 && v1 <= 7) {
            sub_1458547d0((void *)a1 + 3920, a2); return;
        }
    } else {
        v3 = (uint64_t)v1 - 1;
        do {
            if ((int32_t)v3 <= -1) {
                return;
            }
            v4 = v2 + ((uint64_t)((uint32_t)v3 & 0x7fffffff) << 2);
            v5 = *(uint32_u *)v4;
            if (v5 != 0x1ffff) {
                v6 = *(ptr_u *)&g_14abb6918;
                v7 = v5 & 0x1ffff;
                v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
                if ((~v8 & v6->f0x30_32) == 0 && (v8 & 0x7fe0000) == (v5 & 0xfffe0000)) {
                    v9 = v7 * v6->f0x8_32 + v6->f0x0_64;
                    goto continue_b12;
                }
            }
            v9 = 0;
        continue_b12:
            v3 = v3 - 1;
        } while (v9 != a2);
        v10 = v4 + 4;
        memmove(v4, v10, v2 + ((uint64_t)v1 << 2) - (uint64_t)v10);
        a1->f0xf54_32 = a1->f0xf54_32 - 1;
    }
    return;
}
