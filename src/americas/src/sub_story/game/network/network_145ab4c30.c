#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ab4c30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/streaming/streaming_141b5dee0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d25a40.h"
#include "americas/src/sub_story/game/weapons/weapons_141d25a80.h"
#include "americas/src/sub_story/game/weapons/weapons_141d25ac0.h"
#include "americas/src/sub_story/game/peds/peds_141d25b70.h"
#include "americas/src/sub_story/game/network/network_145ab4cc0.h"

void sub_145ab4c30(struct class_1466e56c0 *a1, struct s_141d25a40_1 *a2)
{
    struct s_145ab4cc0_1 *v1;
    struct s_145ab4cc0_1 *v2;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    sub_141d25b70(&local_1c, a2);
    v1 = (struct s_145ab4cc0_1 *)sub_141d25ac0(local_1c);
    if (v1 != NULL) {
        sub_145ab4cc0(a1, v1);
    }
    sub_141d25a40(&local_20, a2);
    sub_141b5dee0(a1, 0x2cc9ed42, local_20);
    sub_141d25a80(&local_24, a2);
    v2 = (struct s_145ab4cc0_1 *)sub_141d25ac0(local_24);
    if (v2 == NULL) {
        return;
    }
    sub_145ab4cc0(a1, v2); return;
}
