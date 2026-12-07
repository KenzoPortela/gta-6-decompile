#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142efa9f0.h"
#include "americas/src/sub_story/game/stats/stats_1414ead70.h"
#include "americas/src/sub_story/game/stats/stats_1414eadc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463a2990 *sub_142efa9f0(void)
{
    struct class_1463a2990 *v1;

    v1 = (struct class_1463a2990 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1463a2990 *)(v1))->ctor();
    }
    return v1;
}

void sub_142efaa20(uint64_t a1, struct class_1463a2990 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463a2990 *)(a2))->ctor(); return;
}

struct class_1463a2990 *class_1463a2990::ctor()
{
    ((struct class_1463a2290 *)((struct class_1463a2290 *)this))->ctor();
    this->vt = ((struct class_1463a2990_vtbl *)((void *)&g_1463a2990));
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    return this;
}
