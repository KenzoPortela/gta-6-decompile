#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fea6d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"

int8_t sub_141fea6d0(uint32_t a1, uint8_t a2)
{
    struct s_141fea6d0_32 *v1;
    uint64_t v2;

    if (a2 != 0) {
        return 0;
    }
    v1 = (struct s_141fea6d0_32 *)sub_1451ad2b0(a1);
    if (v1 != NULL) {
        v2 = sub_144f68b80(v1->f0x9c_32);
        if (__builtin_expect(!!(v2 != 0 && *(uint8_t *)(v2 + 0x5ed8) == 0), 1)) {
            return (*(uint8_t *)(v2 + 0x5f20) & 2) == 0;
        }
    }
    return 0;
}
