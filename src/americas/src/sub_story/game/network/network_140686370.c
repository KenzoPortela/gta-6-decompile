#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140686370.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"

void sub_140686370(struct s_140686370_0 *a1)
{
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1)   != 0) {
        VCALL(a1, 1)(a1, 7);
    }
    a1->f0x8_8 = a1->f0x8_8 | 4;
    return;
}
