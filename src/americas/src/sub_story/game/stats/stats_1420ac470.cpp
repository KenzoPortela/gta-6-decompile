#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1420ac470.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_1402945d0.h"
#include "americas/src/sub_story/game/stats/stats_1404e6030.h"
#include "americas/src/sub_story/game/scene/scene_141585b70.h"
#include "americas/src/sub_story/game/audio/audio_1420ac440.h"

int32_t class_1465a16c0::vf64(struct s_1401851d0_32 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t rsi;
    struct s_1420ac470_33 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_1420ac470_33 *)a5;
    v2 = *(uint8_t *)(v1->f0x8_64 + 29);
    if (v2 != 10) {
        v3 = (rsi & 0xffffffffffffff00) | 1;
        if (v2 > 12) {
            return v3;
        }
        switch ((uint64_t)v2) {
        case 0:
            if (a2 == NULL) {
                return 0;
            }
            a2->f0x0_64 = 0;
            a2->f0x8_32 = 0;
            return 0;
        case 1: case 11:
            sub_1402945d0(v1, ((void *)(this->f0x8_64)), 0, 0x146762607);
            sub_1404e6030(((void *)(a3)), 0, *(uint32_u *)(v1->f0x8_64 + 44), v1);
            return 0;
        case 2: case 4: case 9: case 10:
            return v3;
        case 12:
            if (a2 == NULL) {
                return 0;
            }
            a2->f0x8_64 = 1;
        case 3:
            a2->f0x0_64 = 0;
            return 0;
        case 5:
            break;
        case 6: case 7: case 8:
            a2->f0x0_64 = 0;
            ((void (*)(FD_ANYARGS))sub_141585b70)(v1->f0x8_64, this->f0x8_64, 0, 168);
            return 0;
        default:
            __unreachable();
        }
    }
    if (a2 == NULL) {
        return 0;
    }
    *(uint128_u *)a2 = 0;
    return 0;
}
