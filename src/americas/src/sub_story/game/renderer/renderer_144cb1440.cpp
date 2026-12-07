#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144cb1440.h"
#include "americas/src/sub_story/game/renderer/renderer_144cb1090.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a7dc0.h"
#include "americas/src/sub_story/game/system/system_145b30980.h"

struct class_146720630 *sub_144cb1440(void)
{
    struct class_146720630 *v1;

    v1 = (struct class_146720630 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(176, 16);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14671ebd0 *)((struct class_14671ebd0 *)v1))->ctor();
        v1->vt = ((struct class_146720630_vtbl *)((void *)&g_146720630));
        v1->f0xa0_64 = 0;
        v1->f0xa8_32 = 0;
    }
    return v1;
}

void sub_144cb1490(uint64_t a1, struct class_146720630 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_14671ebd0 *)((struct class_14671ebd0 *)a2))->ctor();
        a2->vt = ((struct class_146720630_vtbl *)((void *)&g_146720630));
        a2->f0xa0_64 = 0;
        a2->f0xa8_32 = 0;
    }
    return;
}

struct class_146720630 *class_146720630::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146720630_vtbl *)((void *)&g_146720630));
    if (this->f0xaa_16 != 0) {
        v1 = this->f0xa0_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_14671ebd0 *)((struct class_14671ebd0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}
