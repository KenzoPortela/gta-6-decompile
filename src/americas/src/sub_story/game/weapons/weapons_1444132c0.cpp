#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1444132c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14660d370 *sub_1444132c0(void)
{
    struct class_14660d370 *v1;

    v1 = (struct class_14660d370 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = ((struct class_14660d370_vtbl *)((void *)&g_14660d370));
        v1->f0x18_64 = 0;
    }
    return v1;
}

void sub_144413300(uint64_t a1, struct class_14660d370 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = ((struct class_14660d370_vtbl *)((void *)&g_14660d370));
        a2->f0x18_64 = 0;
    }
    return;
}

struct class_14660d370 *class_14660d370::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_14660d370_vtbl *)((void *)&g_14660d370));
    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
