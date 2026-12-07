#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1448c6160.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1416aca60.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146693f60 *sub_1448c6160(void)
{
    struct class_146693f60 *v1;

    v1 = (struct class_146693f60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_14671b360 *)((struct class_14671b360 *)v1))->ctor();
        v1->vt = ((struct class_146693f60_vtbl *)((void *)&g_146693f60));
        (*(uint64_u *)((char *)(v1) + 0x38)) = 0;
        v1->f0x40_32 = 0;
    }
    return v1;
}

void sub_1448c61a0(uint64_t a1, struct class_146693f60 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671b360 *)((struct class_14671b360 *)a2))->ctor();
        a2->vt = ((struct class_146693f60_vtbl *)((void *)&g_146693f60));
        (*(uint64_u *)((char *)(a2) + 0x38)) = 0;
        a2->f0x40_32 = 0;
    }
    return;
}

struct class_146693f60 *class_146693f60::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146693f60_vtbl *)((void *)&g_146693f60));
    if (this->f0x42_16 != 0) {
        v1 = (*(uint64_u *)((char *)(this) + 0x38));
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}
