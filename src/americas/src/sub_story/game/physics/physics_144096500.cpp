#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144096500.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/vfx/vfx_144090350.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465a30f0 *sub_144096500(void)
{
    struct class_1465a30f0 *v1;

    v1 = (struct class_1465a30f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        ((struct class_1465a30f0 *)(v1))->ctor();
    }
    return v1;
}

void sub_144096530(uint64_t a1, struct class_1465a30f0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465a30f0 *)(a2))->ctor(); return;
}

struct class_1465a30f0 *class_1465a30f0::ctor()
{
    this->vt = ((struct class_1465a30f0_vtbl *)((void *)&g_1465a3800));
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 8)), 0, 0);
    this->vt = ((struct class_1465a30f0_vtbl *)((void *)&g_1465a30f0));
    *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
    return this;
}
