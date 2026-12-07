#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456a2220.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

void sub_1456a2220(struct s_1456a2220_0 *a1)
{
    struct s_1456a2220_33 *v1;

    v1 = (struct s_1456a2220_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0xb8_64 + 156));
    if (__builtin_expect(!!(v1 == NULL || v1->f0x1610_64 != (uint64_t)a1), 1)) {
        return;
    }
    sub_14004f4b0(v1); return;
}
