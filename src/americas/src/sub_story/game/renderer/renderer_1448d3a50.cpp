#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d3a50.h"
#include "americas/src/sub_story/game/peds/peds_1448b8e60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

struct class_146693588 *sub_1448d3a50(void)
{
    struct class_146693588 *v1;

    v1 = (struct class_146693588 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_146693588_vtbl *)((void *)&g_146693588));
        v1->f0x8_64 = (uint64_t)&g_14671df48;
        *(uint128_u *)(((char *)((void *)v1)) + 16) = 0;
    }
    return v1;
}

void sub_1448d3a90(uint64_t a1, struct class_146693588 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_146693588_vtbl *)((void *)&g_146693588));
        a2->f0x8_64 = (uint64_t)&g_14671df48;
        *(uint128_u *)(((char *)((void *)a2)) + 16) = 0;
    }
    return;
}

struct class_146693588 *class_146693588::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146693588_vtbl *)((void *)&g_146693588));
    this->f0x8_64 = (uint64_t)&g_14671df48;
    sub_1457b1760(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 16)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
