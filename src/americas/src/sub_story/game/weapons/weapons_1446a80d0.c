#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1446a80d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140876f40.h"
#include "americas/src/sub_story/game/weapons/weapons_141508900.h"
#include "americas/src/sub_story/game/peds/peds_141702310.h"
#include "americas/src/sub_story/game/network/network_14469e450.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"

void sub_1446a80d0(struct s_1446a80d0_0 *a1, struct s_1446a80d0_1 *a2, uint8_t a3)
{
    sub_14469ea40(a2->f0x9c_32, a3);
    sub_1446a8120(a2->f0x9c_32, a3, a1->f0x104_32);
    sub_1446a8190(a2->f0x9c_32, a3); return;
}

void sub_1446a8120(uint32_t a1, uint8_t a2, uint32_t a3)
{
    void *v1, *v3;
    struct s_141508910_0 *v2;

    v1 = (void *)sub_14526f780(a1);
    if (v1 != NULL) {
        v2 = (struct s_141508910_0 *)sub_145451dc0(v1);
        v3 = v1 + 7388;
        if ((a2 & 1) == 0) {
            sub_141702310(v2, v3); return;
        }
        sub_141508900(v2, a3, 3, v3, 0x2710);
    }
    return;
}

void sub_1446a8190(uint32_t a1, uint8_t a2)
{
    void *v1, *v3;
    struct s_141508910_0 *v2;

    v1 = (void *)sub_14526f780(a1);
    if (v1 != NULL) {
        v2 = (struct s_141508910_0 *)sub_145451dc0(v1);
        v3 = v1 + 7392;
        if ((a2 & 0x20) == 0) {
            sub_141702310(v2, v3); return;
        }
        sub_141508900(v2, 17, 3, v3, 0x2710);
    }
    return;
}
