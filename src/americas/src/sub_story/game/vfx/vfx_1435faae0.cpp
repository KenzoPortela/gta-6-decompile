#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1435faae0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146472b80 *sub_1435faae0(void)
{
    struct class_146472b80 *v1;

    v1 = (struct class_146472b80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_146472b80 *)(v1))->ctor();
    }
    return v1;
}

void sub_1435fab10(uint64_t a1, struct class_146472b80 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146472b80 *)(a2))->ctor(); return;
}

struct class_146472b80 *class_146472b80::ctor()
{
    this->vt = ((struct class_146472b80_vtbl *)((void *)&g_146472b80));
    return this;
}
