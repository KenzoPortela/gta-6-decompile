#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14436af40.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_145265ec0.h"

int32_t sub_14436af40(struct s_14436af40_0 *a1)
{
    uint32_t v1;
    void *v2;

    if ((uint8_t)sub_145265ec0(a1->f0x70_8) == 0) {
        v1 = 0;
    } else {
        v2 = (void *)a1 + 32;
        sub_140004b40(v2);
        v1 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)(a1->f0x44_32 != 0);
        sub_144d9dab0(v2);
    }
    return v1;
}
