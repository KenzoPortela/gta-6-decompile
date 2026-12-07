#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1406afc40.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_1407714b0.h"

int8_t sub_1406afc40(struct s_1406afc40_0 *a1)
{
    uint8_t v1, v2;
    uint64_t v3;
    void *v4;
    uint64_t local_50;
    uint8_t local_38[40];

    v1 = a1->f0x18_8 & 1;
    if (v1 != 0) {
        v2 = 0;
    } else {
        v3 = a1->f0x20_64;
        *(uint128_t *)local_38 = *(uint128_u *)a1;
        *(uint64_u *)&local_38[16] = v3;
        *(uint8_t *)&local_38[24] = v1;
        *(uint64_u *)&local_38[32] = 0;
        sub_1407714b0(&local_50, local_38);
        v4 = (void *)local_50;
        v2 = 1;
        if ((*(uint8_t *)(v4 + 148) & 4) != 0) {
            if ((*(uint8_t *)(v4 + 150) & 0x20) == 0) {
                v2 = (*(uint8_t *)(v4 + 132) & 0x20) >> 5;
            }
        }
    }
    return v2;
}
