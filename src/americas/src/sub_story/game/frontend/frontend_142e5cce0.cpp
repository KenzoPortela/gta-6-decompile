#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142e5cce0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_14588ecd0.h"

struct class_14638b020 *sub_142e5cce0(void)
{
    struct class_14638b020 *v1;

    v1 = (struct class_14638b020 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_14638b020 *)(v1))->ctor();
    }
    return v1;
}

void sub_142e5cd10(uint64_t a1, struct class_14638b020 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14638b020 *)(a2))->ctor(); return;
}

struct class_14638b020 *class_14638b020::ctor()
{
    ((struct class_14638afc0 *)((struct class_14638afc0 *)this))->ctor();
    this->vt = ((struct class_14638b020_vtbl *)((void *)&g_14638b020));
    this->f0x10_64 = 0x404000003f800000;
    this->f0x18_32 = 0;
    this->f0x1c_64 = 0;
    return this;
}
