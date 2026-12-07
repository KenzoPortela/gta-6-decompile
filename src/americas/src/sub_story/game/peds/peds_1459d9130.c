#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459d9130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/network/network_14079a840.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_140e5eee0.h"

void sub_1459d9130(struct s_1459d9130_0 *a1, uint16_t a2, void *a3)
{
    void *v1;
    uint8_t local_30[16];

    if (a2 != 0) {
        v1 = (void *)a1 + (uint64_t)a2 * 24;
        do {
            *(uint32_u *)&local_30[12] = 0;
            sub_1459d9190(a1, local_30);
            *(uint64_u *)&local_30[8] = a1->f0x10_64;
            sub_140e5eee0(*(uint64_u *)a3, local_30);
            a1 = (void *)a1 + 24;
        } while (a1 != v1);
    }
    return;
}

void sub_1459d9190(struct s_1459d9190_0 *a1, void *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;
    uint32_t local_2c;

    *(uint64_u *)a2 = sub_140aeb590(0, a1->f0x8_16, &g_14abc4288);
    v1 = a1->f0x8_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x0_64;
        v3 = (uint32_t)v1 << 2;
        v4 = 0;
        do {
            local_2c = *(uint32_u *)(v2 + v4);
            sub_140e5eee0(*(uint64_u *)a2, &local_2c);
            v4 = v4 + 4;
        } while (v3 != v4);
    }
    return;
}
