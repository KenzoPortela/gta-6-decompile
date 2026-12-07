#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1448c8a50.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1416aca60.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146690260 *sub_1448c8a50(void)
{
    struct class_146690260 *v1;

    v1 = (struct class_146690260 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 16);
    if (v1 != NULL) {
        ((struct class_146690260 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448c8a80(uint64_t a1, struct class_146690260 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146690260 *)(a2))->ctor(); return;
}

struct class_146690260 *class_146690260::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_146690260_vtbl *)((void *)&g_146690260));
    (*(uint32_u *)((char *)(this) + 0x38)) = 0;
    this->f0x40_64 = (uint64_t)&g_146720420;
    this->f0x48_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 96) = v256(0, 0, 0, 0);
    return this;
}

struct class_146690260 *class_146690260::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146690260_vtbl *)((void *)&g_146690260));
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}
