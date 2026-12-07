#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14189bf60.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14189bf60(struct s_14189bf60_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x10_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
        a1->f0x10_64 = 0;
    }
    a1->f0x8_8 = 0;
    return;
}
