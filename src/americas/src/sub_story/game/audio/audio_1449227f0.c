#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1449227f0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/physics/physics_144da6210.h"
#include "americas/src/sub_story/game/audio/audio_144ede720.h"

void sub_1449227f0(struct s_144ede720_0 *a1, struct s_1449227f0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_1449227f0_32 *v1;
    uint32_t local_c;

    v1 = (struct s_1449227f0_32 *)a2->f0x50_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144da6210(a1, a3, a5, &local_c) != 0) {
            v1->f0x250_32 = local_c;
        }
    }
    return;
}
