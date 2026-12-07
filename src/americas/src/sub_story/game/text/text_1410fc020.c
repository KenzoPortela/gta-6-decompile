#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1410fc020.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"

int32_t class_1461c9e10__vf5(uint64_t a1, uint8_t a2, struct s_1410fc020_2 *a3)
{
    uint64_t rbx;
    bool v1;
    uint32_t v2;
    uint32_t local_1c;

    v1 = a2 == 12;
    if (a3->f0x4_8 != 2) {
        v2 = 0;
    } else {
        v2 = a3->f0x0_32;
    }
    sub_140593f30(&local_1c);
    return (rbx & 0xffffffffffffff00) | (v1 & (v2 == local_1c));
}
