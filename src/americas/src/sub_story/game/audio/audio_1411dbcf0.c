#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411dbcf0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/audio/audio_1410c8220.h"
#include "americas/src/sub_story/game/physics/physics_144da6210.h"
#include "americas/src/sub_story/game/audio/audio_144ede720.h"

void sub_1411dbcf0(struct s_144ede720_0 *a1, struct s_1411dbcf0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_1411dbd30_0 *v1;
    uint32_t local_c;

    v1 = (struct s_1411dbd30_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144da6210(a1, a3, a5, &local_c) != 0) {
            sub_1411dbd30(v1, local_c); return;
        }
    }
    return;
}

uint64_t sub_1411dbd30(struct s_1411dbd30_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_1410c8280(a2);
    a1->f0x17c_8 = v1;
    return v1;
}
