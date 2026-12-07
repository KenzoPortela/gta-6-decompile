#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145ede1a0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/system/system_141e197f0.h"
#include "americas/src/sub_story/game/peds/peds_143552c10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145ede1a0(struct s_145ede1a0_0 *a1)
{
    uint64_t v1, v2;

    if (a1 == NULL) {
        return;
    }
    sub_140248650((void *)a1 + 16);
    v1 = a1->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x18_64 = 0;
    sub_143553730(a1);
    v2 = a1->f0x8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 32); return;
}
