#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411a1870.h"
#include "americas/src/sub_story/game/network/network_1406d3150.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"

void *sub_1411a1870(struct s_1411a1870_0 *a1, uint8_t a2)
{
    if (__builtin_expect(!!((a2 & 1) == 0), 0)) {
        return sub_144de7c70(a1->f0x6e0_32);
    }
    return (void *)a1->f0x890_64;
}
