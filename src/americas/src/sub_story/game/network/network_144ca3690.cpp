#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144ca3690.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1459158a0.h"

struct class_14671d610 *sub_144ca3690(void)
{
    struct class_14671d610 *v1;

    v1 = (struct class_14671d610 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        ((struct class_14671d610 *)(v1))->ctor();
    }
    return v1;
}

void sub_144ca36c0(uint64_t a1, struct class_14671d610 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671d610 *)(a2))->ctor(); return;
}

struct class_14671d610 *class_14671d610::ctor()
{
    ((struct class_14671d490 *)((struct class_14671d490 *)this))->ctor();
    this->vt = ((struct class_14671d610_vtbl *)((void *)&g_14671d610));
    this->f0x30_8 = 0;
    return this;
}
