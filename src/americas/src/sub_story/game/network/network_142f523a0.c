#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f523a0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/frontend/frontend_1454382e0.h"

int32_t sub_142f523a0(struct s_142f523a0_0 *a1)
{
    uint64_t rsi;
    uint16_t v1, v6;
    uint32_t v2, v3, v7;
    uint64_t v4;
    struct s_142f523a0_32 *v5;

    v1 = a1->f0x20_16;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return v2;
    }
    v3 = 0;
    v4 = v1;
    do {
        v5 = (struct s_142f523a0_32 *)sub_1454382e0(a1->f0x18_64, v4, v3);
        if (v5 == NULL) goto continue_b6;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 3))(v5, v4, v3)   != 0 && v5->f0x84_32 != 7 && (v5->f0xa6_8 & 1) == 0) {
            v2 = 0;
            break;
        }
    continue_b6:
        v6 = a1->f0x20_16;
        v7 = v3 + 1;
        v3 = v7;
        v4 = v6;
    } while (v3 < v6);
    return v2;
}
