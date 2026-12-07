#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144a9c480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"

void sub_144a9c480(struct s_144a9c480_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_144a9c480_32 *v3;
    struct s_144a9c480_33 *v4;
    uint32_t v5;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144a9c480_32 *)sub_140d35050(local_18);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_144a9c480_33 *)sub_144e24670(v3->f0x9c_32);
    if (v4 != NULL) {
        v5 = v4->f0x14_32;
        if ((uint8_t)((v5 & 0x10) >> 4) != a2) {
            v4->f0x14_32 = (v5 & 0xffffffef) | ((uint32_t)a2 << 4);
            if ((v4->f0x30_64 | v4->f0x20_64) != 0) {
                ((fn_t)v4->f0x38_64)((void *)v4 + 32, 36); return;
            }
        }
    }
    return;
}
