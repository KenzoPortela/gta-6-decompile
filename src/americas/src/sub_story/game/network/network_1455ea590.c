#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455ea590.h"
#include "americas/src/sub_story/game/network/network_1455ea610.h"

struct s_1455ea590_0 *sub_1455ea590(struct s_1455ea590_0 *a1, void *a2)
{
    uint64_t v1;

    a1->f0x18_64 = 15;
    a1->f0x0_64 = 0;
    a1->f0x10_64 = 0;
    v1 = 0xffffffffffffffff;
    do {
        v1 = v1 + 1;
    } while (*(uint8_t *)(a2 + v1) != 0);
    sub_1455ea610(a1, a2, v1);
    return a1;
}
