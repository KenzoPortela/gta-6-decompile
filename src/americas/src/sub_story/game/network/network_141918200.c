#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141918200.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/network/network_145538b80.h"

int32_t sub_141918200(uint64_t a1)
{
    uint64_t v1;

    v1 = sub_144da10f0(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 == 0) {
        return 0;
    }
    return sub_145538b80(v1 + 288);
}
