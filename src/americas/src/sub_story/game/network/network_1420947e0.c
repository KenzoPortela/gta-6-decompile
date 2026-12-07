#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420947e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_141244dc0.h"

int32_t sub_1420947e0(struct s_1420947e0_0 *a1)
{
    uint32_t v1, v2;
    uint32_t local_1c;

    v1 = a1->f0x9c_32;
    sub_141244dc0(&local_1c, v1, *(uint32_u *)&g_1492e1420);
    v2 = ((uint64_t)&local_1c & 0xffffffffffffff00) | 1;
    if (local_1c != 0) {
        return v2;
    }
    sub_141244dc0(&local_1c, v1, *(uint32_u *)&g_1492e1424);
    if (local_1c != 0) {
        return v2;
    }
    sub_141244dc0(&local_1c, v1, *(uint32_u *)&g_1492e1428);
    if (local_1c != 0) {
        return v2;
    }
    sub_141244dc0(&local_1c, v1, *(uint32_u *)&g_1492e142c);
    if (local_1c != 0) {
        return v2;
    }
    sub_141244dc0(&local_1c, v1, *(uint32_u *)&g_1492e1430);
    if (local_1c != 0) {
        return v2;
    }
    sub_141244dc0(&local_1c, v1, *(uint32_u *)&g_1492e1434);
    if (local_1c == 0) {
        sub_141244dc0(&local_1c, v1, *(uint32_u *)&g_1492e1438);
        if (local_1c == 0) {
            sub_141244dc0(&local_1c, v1, *(uint32_u *)&g_1492e143c);
            if (local_1c == 0) {
                v2 = 0;
            }
        }
    }
    return v2;
}
