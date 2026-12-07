#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144caaac0.h"
#include "americas/src/sub_story/game/script/script_14196bbf0.h"
#include "americas/src/sub_story/game/network/network_14314fe00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671a9a0 *sub_144caaac0(void)
{
    struct class_14671a9a0 *v1;

    v1 = (struct class_14671a9a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_14671a9a0 *)(v1))->ctor();
    }
    return v1;
}

void sub_144caaaf0(uint64_t a1, struct class_14671a9a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671a9a0 *)(a2))->ctor(); return;
}

struct class_14671a9a0 *class_14671a9a0::ctor()
{
    ((struct class_14671a400 *)((struct class_14671a400 *)this))->ctor();
    this->vt = ((struct class_14671a9a0_vtbl *)((void *)&g_14671a9a0));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    return this;
}
