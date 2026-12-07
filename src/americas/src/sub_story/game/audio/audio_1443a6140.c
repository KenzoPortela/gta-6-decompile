#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443a6140.h"
#include "americas/src/sub_story/game/audio/audio_1414373a0.h"
#include "americas/src/sub_story/game/network/network_141a74310.h"

void sub_1443a6140(struct s_1443a6140_0 *a1, uint32_t a2, uint16_t a3)
{
    struct s_1443a6140_32 *v1;
    uint64_t v2, v3, v5;
    uint32_t v4;

    v1 = (struct s_1443a6140_32 *)a1->f0x8_64;
    if (v1->f0x6c_8 != 0) {
        return;
    }
    a1->f0x858_32 = a2;
    v2 = a2;
    a1->f0xc8_64 = sub_141a74310(v1->f0x10_64, v1->f0x24_32, v2);
    if (a3 == 0) {
        v1->f0x10_64 = 0;
        return;
    }
    v3 = v1->f0x24_32 + v1->f0x10_64;
    v4 = a3;
    do {
        v5 = v3 + v2;
        if (v5 <= v1->f0x20_32 + v1->f0x10_64) {
            sub_1414373a0(v3, a2);
            v3 = v5;
        }
        v4 = v4 - 1;
    } while (v4 != 0);
    v1->f0x10_64 = 0;
    return;
}
