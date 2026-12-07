#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420caf70.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140308b50.h"
#include "americas/src/sub_story/game/audio/audio_1403d5b30.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"

void sub_1420caf70(struct s_1420caf70_0 *a1, struct s_1420caf70_1 *a2)
{
    void *v1;
    uint32_t v2;
    int32_t v3;
    uint8_t local_2c[4];

    v1 = (void *)a1 + 48;
    sub_140004b40(v1);
    v2 = a1->f0x28_32;
    if (((a2 == NULL) | (v2 == 0)) == 0) {
        v3 = a1->f0x2c_32;
        if (v3 != -1 && v3 < (int32_t)a2->f0x1d4_32) {
            if (*(uint32_u *)(sub_144da1090(a2, (uint32_t)v3, local_2c) + 28) == v2) {
                sub_144d9dab0(v1);
                return;
            }
        }
        a1->f0x2c_32 = 0xffffffff;
        sub_1403d5b30(a2, v2, (void *)a1 + 44);
    } else {
        a1->f0x2c_32 = 0xffffffff;
    }
    sub_144d9dab0(v1);
    return;
}
