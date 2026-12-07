#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431c75f0.h"
#include "americas/src/sub_story/game/network/network_1412db420.h"
#include "americas/src/sub_story/game/audio/audio_1431c70e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1431c75f0(uint64_t a1, struct s_1431c75f0_1 *a2)
{
    uint16_t v1, v6;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = a2->f0x12_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x8_64;
    v3 = (uint32_t)v1 << 5;
    v4 = 0;
    do {
        v5 = v2 + v4;
        v6 = *(uint16_u *)(v5 + 26);
        if (v6 != 0) {
            sub_1431c7170(*(uint64_u *)(v5 + 16), v6);
        }
        v4 = v4 + 32;
    } while (v3 != v4);
    if (v2 != NULL) {
        sub_144d9c130(v2); return;
    }
    return;
}
