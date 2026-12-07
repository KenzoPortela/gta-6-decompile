#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145abef10.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"

int8_t sub_145abef10(struct s_145abef10_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return (a1->f0x1_32 & 0x3000) == 4096;
}
