#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a053e0.h"
#include "americas/src/sub_story/game/peds/peds_1419351c0.h"
#include "americas/src/sub_story/game/renderer/renderer_142dcf370.h"
#include "americas/src/sub_story/game/renderer/renderer_142dcf380.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146380310 *sub_145a053e0(void)
{
    struct class_146380310 *v1;

    v1 = (struct class_146380310 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(192, 16);
    if (v1 != NULL) {
        ((struct class_146380310 *)(v1))->ctor();
    }
    return v1;
}

struct class_146380310 *class_146380310::ctor()
{
    ((struct class_146380190 *)((struct class_146380190 *)this))->ctor();
    this->vt = ((struct class_146380310_vtbl *)((void *)&g_146380310));
    *(v256_u *)(((char *)((void *)this)) + 144) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 153) = v256(0, 0, 0, 0);
    return this;
}
