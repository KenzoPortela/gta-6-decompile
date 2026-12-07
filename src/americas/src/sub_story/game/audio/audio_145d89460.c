#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d89460.h"
#include "americas/src/sub_story/game/audio/audio_141844000.h"
#include "americas/src/sub_story/game/physics/physics_143717ac0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464f9050 *sub_145d89460(void)
{
    struct class_1464f9050 *v1;

    v1 = (struct class_1464f9050 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_1464f9050;
    }
    return v1;
}
