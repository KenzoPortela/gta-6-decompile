#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d44a50.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"

void *sub_141d44a50(void)
{
    struct s_141d44a50_32 *v1;
    uint64_t v2, v3, v4, v7;
    bool v5;
    uint32_t v6;
    uint8_t v8;
    void *v9, *v10;

    v1 = *(ptr_u *)&g_1498e6408;
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == -2) break;
        v3 = *(uint32_u *)(v1->f0x0_64 + v1->f0x8_32 * (uint32_t)v2) | (v2 & 0xffffffff00000000);
        v4 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v3);
        v5 = v2 == v4;
        if (v2 == v4) {
            v6 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v7 = v1->f0x28_64 + ((uint32_t)v2 >> 3);
            v8 = atomic_or8(v7, (uint8_t)((uint32_t)1 << ((uint8_t)v2 & 7)));
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = v9 + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_14004c030)(v1, v10, 1);
            }
            return v10;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
