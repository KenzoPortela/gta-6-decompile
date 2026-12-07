#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e3f4a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145812900.h"

struct class_146554fe8 *sub_143e3f4a0(void)
{
    struct class_146554fe8 *v1;

    v1 = (struct class_146554fe8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146554fe8 *)(v1))->ctor();
    }
    return v1;
}
