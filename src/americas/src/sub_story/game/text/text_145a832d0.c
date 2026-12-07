#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145a832d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_1402695d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_145a832d0(struct s_145a832d0_0 *a1)
{
    sub_140004b40(&g_1498f8968);
    a1->f0x28_32 = 0;
    *(uint64_u *)((void *)a1 + 8) = 0x271000001388;
    *(uint64_u *)((void *)a1 + 16) = 0x927c000003a98;
    a1->f0x18_64 = 0x124f80;
    a1->f0x20_32 = 0;
    a1->f0x2c_8 = 1;
    return sub_144d9dab0(&g_1498f8968);
}
