#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14399b340.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1414a9fe0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void sub_14399b340(struct s_14399b340_0 *a1)
{
    uint64_t v1, v2;
    struct s_14004d4a0_0 *v3;
    uint8_t v4;
    uint8_t local_19;

    if (a1 == NULL) {
        return;
    }
    v1 = sub_144e6ea40(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_14004d4a0_0 *)sub_144e6e9f0(v1);
        local_19 = 0;
        sub_14004d4a0(v3, 0x13ae1c49f, &local_19);
        v4 = local_19;
        if (v4 != 0) {
            v2 = (__clobbered_rdx & 0xffffffffffffff00) | v4;
        } else {
            local_19 = 0;
            sub_14004d4a0(v3, 0x3ae1c49f, &local_19);
            v2 = (__clobbered_rdx & 0xffffffffffffff00) | local_19;
        }
    }
    sub_1414a9fe0((void *)a1 + 24, (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1));
    return;
}
