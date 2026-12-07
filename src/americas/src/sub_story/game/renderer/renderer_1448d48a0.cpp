#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d48a0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1416aca60.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14668ca10 *sub_1448d48a0(void)
{
    struct class_14668ca10 *v1;

    v1 = (struct class_14668ca10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_14668ca10 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448d48d0(uint64_t a1, struct class_14668ca10 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668ca10 *)(a2))->ctor(); return;
}

struct class_14668ca10 *class_14668ca10::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_14668ca10_vtbl *)((void *)&g_14668ca10));
    this->f0x38_32 = 0x3ca9fb81;
    this->f0x40_64 = 0;
    this->f0x48_32 = 0;
    return this;
}

struct class_14671b360 *class_14671b360::class_14668ca10__deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14671b360_vtbl *)((void *)&g_14668ca10));
    if (*(uint16_u *)(((char *)((void *)this)) + 74) != 0) {
        v1 = *(uint64_u *)(((char *)((void *)this)) + 64);
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}
