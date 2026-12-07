#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1420a0240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1407dd3b0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"

void sub_1420a0240(void *a1, uint16_t a2)
{
    struct s_1420a0240_32 *v1;
    void *v2;
    uint16_t local_c;

    v1 = *(ptr_u *)&g_14abb6918;
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) == 0) {
        v2 = (void *)v1->f0x0_64;
        if (v2 != NULL) {
            if ((uint8_t)sub_1407dd3b0(*(uint32_u *)(v2 + a2 * v1->f0x8_32 + 156), &local_c) != 0) {
                sub_144e98dd0(a1 + 40, local_c, 0);
            }
        }
    }
    return;
}
