#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144902890.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/audio/audio_144902940.h"
#include "americas/src/sub_story/game/physics/physics_144da6210.h"
#include "americas/src/sub_story/game/audio/audio_144ede720.h"

void sub_144902890(struct s_144ede720_0 *a1, struct s_144902890_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_144902890_32 *v1;
    uint32_t v2;
    uint32_t local_14;

    v1 = (struct s_144902890_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144da6210(a1, a3, a5, &local_14) == 0) {
        return;
    }
    v2 = local_14;
    if ((uint32_t)sub_144902d30(v2) == 4 && v1->f0x130_32 != 4) {
        v1->f0x150_8 = v1->f0x150_8 | 0x40;
    }
    v1->f0x130_32 = (uint32_t)sub_144902d30(v2);
    return;
}
