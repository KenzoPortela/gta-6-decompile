#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144c92210.h"
#include "americas/src/sub_story/game/system/system_141b6d930.h"
#include "americas/src/sub_story/game/network/network_1456c7cf0.h"
#include "americas/src/sub_story/game/network/network_1456c7d30.h"

struct class_1466feb10 *sub_144c92210(uint64_t a1, void *a2)
{
    struct class_1466feb10 *v1;

    v1 = ((struct class_1466feb10 *)(*(ptr_u *)a2));
    ((struct class_1466feb10 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 272;
    ((struct class_1466feb10 *)(v1))->sub_1456c7cf0();
    return v1;
}
