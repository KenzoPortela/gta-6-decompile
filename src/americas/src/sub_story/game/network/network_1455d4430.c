#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455d4430.h"
#include "americas/src/sub_story/game/renderer/renderer_1419b0140.h"

uint64_t sub_1455d4430(struct s_1455d4430_0 *a1, uint64_t a2)
{
    return atomic_add64((uint64_t)&a1->f0x30_64, (a2 + 15) & 0xfffffffffffffff0) + a1->f0x20_64;
}
