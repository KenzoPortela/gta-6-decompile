#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c43c20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_141ad8510.h"
#include "americas/src/sub_story/game/peds/peds_1427717f0.h"

uint64_t sub_143c43c20(struct s_143c43c20_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_143c43c20_32 *v2;
    void *v5;
    uint64_t v6;
    uint8_t local_48[32];
    uint8_t local_28[32];

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return sub_141ad8a70(a1->f0x4_32);
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                v6 = v3 * v2->f0x8_32;
                *(v256_u *)local_28 = v256(0, 0, 0, 0);
                *(v256_u *)local_48 = v256(0, 0, 0, 0);
                sub_1427782f0(v5 + v6, a1->f0x4_32, local_48, local_28);
            }
        }
    }
    return sub_141ad8a70(a1->f0x4_32);
}
