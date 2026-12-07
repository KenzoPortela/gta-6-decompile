#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d3af00.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/audio/audio_140450a80.h"

int8_t sub_140d3af00(struct s_140d3af00_0 *a1)
{
    uint64_t v1;

    v1 = sub_140d3af30(*(uint64_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v1;
    return v1;
}

int8_t sub_140d3af30(struct s_140d3af30_0 *a1)
{
    void *v1;
    int8_t v2;
    bool v3;

    if (a1 == NULL) {
        return 1;
    }
    if ((a1->f0x14_8 & 4) != 0) {
        v1 = (void *)a1->f0x28_64;
    } else {
        v1 = (void *)a1 + 40;
    }
    do {
        v2 = *(uint8_t *)v1;
        v3 = v2 == 0;
        v1 = v1 + 1;
    } while (((v2 != 0) & (v2 < 33)) != 0);
    return v3;
}
