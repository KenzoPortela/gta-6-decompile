#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14405d2c0.h"
#include "americas/src/sub_story/game/audio/audio_140073760.h"
#include "americas/src/sub_story/game/network/network_145270e30.h"

uint64_t sub_14405d2c0(struct s_14405d2c0_0 *a1)
{
    uint8_t v1;
    int64_t v2;
    void *v3;

    v1 = a1->f0x10_8;
    if (v1 > 3) {
        __trap("bp");
    }
    v2 = *(int32_u *)(g_1467621ec + ((uint64_t)v1 << 2)) + (uint64_t)g_1467621ec;
    switch ((uint64_t)v1) {
    case 0:
        v3 = (void *)a1->f0x8_64;
        if (v3 != NULL) {
            return sub_145270e30(v3, 0);
        }
        break;
    case 1:
        v2 = a1->f0x8_64;
        if ((uint64_t)(v2 + 9007199254740992) <= 0x40000000000000) {
            return v2;
        }
        break;
    case 2:
        return v2;
    case 3:
        break;
    default:
        __unreachable();
    }
    return v2;
}
