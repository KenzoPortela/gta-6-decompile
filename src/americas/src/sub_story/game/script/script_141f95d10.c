#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f95d10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/stats/stats_140f96910.h"
#include "americas/src/sub_story/game/audio/audio_1450c10f0.h"

uint64_t sub_141f95d10(struct s_141f95d10_0 *a1, struct s_140f96a30_1 *a2)
{
    uint32_t v1, v3, v4, v6;
    struct s_141f95d10_32 *v2;
    void *v5;
    uint64_t v7, v8;
    uint128_t local_28;

    if (a1->f0x64_8 != 0) {
        return 0;
    }
    if (a1->f0x8_8 == 29 && a1->f0x69_8 == 1) {
        v1 = a1->f0x164_32;
        if (v1 != 0x1ffff) {
            v2 = *(ptr_u *)&g_14abbe8c8;
            v3 = v1 & 0x1ffff;
            v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
            if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    v6 = a1->f0x168_32;
                    v7 = sub_1450c10f0(v5 + v3 * v2->f0x8_32);
                    if (v6 != -1 && (uint8_t)v7 != 0) {
                        return 0;
                    }
                }
            }
        }
    }
    local_28 = *(uint128_t *)((void *)a1 + 64);
    v8 = sub_140f96a30(&local_28, a2);
    return v8;
}
