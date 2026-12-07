#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14404d670.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_14582f7a0.h"

void sub_14404d670(struct s_14404d670_0 *a1, uint64_t a2, struct s_14404d670_2 *a3)
{
    int32_t v1;
    uint64_t v2, v4, v6;
    uint16_t v3;
    void *v5;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return;
    }
    v1 = a3->f0x8_32;
    if (v1 <= 0) {
        return;
    }
    a1->f0x10_16 = v1;
    v2 = a1->f0x8_64;
    if (v2 == 0) {
        v3 = v1;
    } else {
        sub_144d9c130(v2);
        v3 = a1->f0x10_16;
    }
    v4 = sub_14582f890(16, v3);
    a1->f0x8_64 = v4;
    if (a1->f0x10_16 != 0) {
        v5 = (void *)a3->f0x0_64;
        v6 = 0;
        do {
            *(uint16_u *)(v4 + (v6 << 1)) = *(uint16_u *)(v5 + (v6 << 2));
            v6 = v6 + 1;
        } while (v6 < a1->f0x10_16);
    }
    return;
}
