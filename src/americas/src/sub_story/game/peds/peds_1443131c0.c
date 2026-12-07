#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1443131c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465d3830 *sub_1443131c0(void)
{
    struct class_1465d3830 *v1;

    v1 = (struct class_1465d3830 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_1465d3830;
    }
    return v1;
}
