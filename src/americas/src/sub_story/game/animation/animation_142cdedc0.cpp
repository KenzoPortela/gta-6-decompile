#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142cdedc0.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14635cbe0 *sub_142cdedc0(void)
{
    struct class_14635cbe0 *v1;

    v1 = (struct class_14635cbe0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_14634dd10 *)((struct class_14634dd10 *)v1))->ctor();
        v1->vt = ((struct class_14635cbe0_vtbl *)((void *)&g_14635cbe0));
        v1->f0x28_64 = 0;
        v1->f0x30_32 = 0;
    }
    return v1;
}

void sub_142cdee00(uint64_t a1, struct class_14635cbe0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14634dd10 *)((struct class_14634dd10 *)a2))->ctor();
        a2->vt = ((struct class_14635cbe0_vtbl *)((void *)&g_14635cbe0));
        a2->f0x28_64 = 0;
        a2->f0x30_32 = 0;
    }
    return;
}

struct class_14635cbe0 *class_14635cbe0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14635cbe0_vtbl *)((void *)&g_14635cbe0));
    if (this->f0x32_16 != 0) {
        v1 = this->f0x28_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}
