#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1428c4680.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462fda48 *sub_1428c4680(void)
{
    struct class_1462fda48 *v1;

    v1 = (struct class_1462fda48 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1462fda48 *)(v1))->ctor();
    }
    return v1;
}

void sub_1428c46b0(uint64_t a1, struct class_1462fda48 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462fda48 *)(a2))->ctor(); return;
}

struct class_1462fda48 *class_1462fda48::ctor()
{
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->vt = ((struct class_1462fda48_vtbl *)((void *)&g_1462fda48));
    return this;
}
