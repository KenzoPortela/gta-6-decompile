#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140d8a980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"

int8_t sub_140d8a980(void *a1, uint32_t a2)
{
    return sub_140d8a9a0(sub_140a09d30(a1, a2, 0));
}

int8_t sub_140d8a9a0(struct s_140d8a9a0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7;
    uint64_t v2;
    struct s_140d8a9a0_32 *v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x15c_32;
    if (v1 == 0x1ffff) {
        v2 = v1;
    } else {
        v3 = *(ptr_u *)&g_14abbe2e8;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = v1;
        } else {
            v6 = v1 & 0xfffe0000;
            if ((v5 & 0x7fe0000) != v6) {
                v2 = v6;
            } else {
                v2 = v3->f0x0_64;
                if (v2 != 0) {
                    v2 = sub_14059ed10(v2 + v4 * v3->f0x8_32);
                    if ((uint8_t)v2 != 0) {
                        return 1;
                    }
                    return 0;
                }
            }
        }
    }
    if (a1->f0x88_8 != 0) {
        return 1;
    }
    v7 = a1->f0x70_32 - 1;
    if (v7 < *(uint32_u *)&g_14abbef40) {
        v2 = v7;
        return 1;
    }
    return 0;
}
