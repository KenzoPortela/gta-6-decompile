#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419b7280.h"
#include "americas/src/sub_story/game/network/network_1419b72b0.h"

struct class_146705380 *sub_1419b7280(uint64_t a1, void *a2)
{
    struct class_146705380 *v1;

    v1 = ((struct class_146705380 *)(*(ptr_u *)a2));
    ((struct class_146705380 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 160;
    return v1;
}
