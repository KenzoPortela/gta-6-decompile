#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442b8300.h"
#include "americas/src/sub_story/game/renderer/renderer_141283070.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1459d3d80.h"

struct class_1465d8760 *sub_1442b8300(void)
{
    struct class_1465d8760 *v1;

    v1 = (struct class_1465d8760 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_1465d8760;
        sub_1459d3d80((void *)v1 + 16);
    }
    return v1;
}
