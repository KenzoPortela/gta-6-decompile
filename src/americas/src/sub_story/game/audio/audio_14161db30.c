#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14161db30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/audio/audio_14161dbe0.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"

void sub_14161db30(struct s_14161db30_0 *a1, struct s_14161db30_1 *a2, struct s_14161db30_2 *a3, uint8_t a4)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_14161db30_32 *v5;
    uint32_t v6;
    uint8_t local_40[8];

    a2->f0x4_32 = 0;
    *(uint32_u *)&local_40[4] = 0;
    if (a1->f0x30_8 == 1) {
        sub_1406d45e0(a3->f0x8_64 & 0xfffffffffffffff0, local_40, a4);
    }
    v1 = a1->f0x28_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x20_64;
    v3 = (uint32_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v2 + v4);
        if (v5 == NULL) goto continue_b6;
        if ((uint8_t)sub_14161dbe0(v5, a3, local_40) == 0) goto continue_b6;
        if ((uint8_t)sub_1437adf30(v5, a3) != 0) {
            v6 = a2->f0x4_32;
            a2->f0x4_32 = v6 + 1;
            *(uint8_t *)((void *)a2 + v6 + 8) = v5->f0x0_8;
        }
    continue_b6:
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}
