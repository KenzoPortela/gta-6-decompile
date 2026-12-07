#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b76850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_141ad8510.h"
#include "americas/src/sub_story/game/peds/peds_141d8e120.h"
#include "americas/src/sub_story/game/peds/peds_141d8e300.h"

uint64_t sub_145b76850(uint32_t a1, uint8_t a2, struct s_141d8e3b0_1 *a3)
{
    uint64_t v1, v4, v5, v8, v9;
    uint32_t v2, v6;
    void *v3, *v7;
    uint8_t local_48[8];
    uint8_t local_40[12];

    v1 = sub_141d8e300(local_40);
    v2 = *(uint32_u *)&local_40[8];
    if (v2 != 0) {
        v3 = *(ptr_u *)local_40;
        v4 = (uint64_t)v2 << 2;
        v5 = 0;
        do {
            v1 = sub_141ad8ab0(a1, *(uint32_u *)(v3 + v5), 0);
            v5 = v5 + 4;
        } while (v4 != v5);
    }
    if (a2 != 0) {
        v1 = sub_141d8e3b0(local_40, a3);
        v6 = *(uint32_u *)&local_40[8];
        if (v6 != 0) {
            v7 = *(ptr_u *)local_40;
            v8 = (uint64_t)v6 << 2;
            v9 = 0;
            do {
                *(uint32_u *)local_48 = *(uint32_u *)(v7 + v9);
                *(uint32_u *)&local_48[4] = 0x44e21c90;
                v1 = sub_141d8e120(local_48, a1, 0, 0);
                v9 = v9 + 4;
            } while (v8 != v9);
        }
    }
    return v1;
}
