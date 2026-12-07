#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1424e2a50.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_140372640.h"

void sub_1424e2a50(struct class_146510ac0 *a1, void *a2)
{
    int16_t v1;

    *(uint128_t *)a2 = 0;
    v1 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + 882);
    if (v1 != -1) {
        sub_140372640(a1, (uint32_t)v1, a2); return;
    }
    return;
}
