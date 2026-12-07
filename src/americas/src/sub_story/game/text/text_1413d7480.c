#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1413d7480.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/physics/physics_140c01bd0.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

uint64_t sub_1413d7480(struct s_1413d7480_0 *a1, int32_t a2)
{
    if (a2 < 1) {
        return sub_1457d1ec0(&g_146cb4908, 1, 196, 0x8c918f2b);
    }
    a1->f0x8_32 = a2;
    return sub_14110a4c0(a1);
}
