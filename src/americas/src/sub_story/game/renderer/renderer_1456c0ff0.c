#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c0ff0.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1456c0ff0(struct s_1456c0ff0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3;

    if (a1->f0x0_32 >= a2) {
        return;
    }
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = a2;
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v3 = sub_144d9c140(4, (v2 << 3) + (v2 << 4));
    a1->f0x8_64 = v3;
    if (v3 == 0) {
        __trap("bp");
    }
    a1->f0x0_32 = a2;
    return;
}
