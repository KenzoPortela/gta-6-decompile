#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144cac4e0.h"
#include "americas/src/sub_story/game/script/script_14196bbf0.h"
#include "americas/src/sub_story/game/system/system_14314e740.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671a520 *sub_144cac4e0(void)
{
    struct class_14671a520 *v1;

    v1 = (struct class_14671a520 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14671a520 *)(v1))->ctor();
    }
    return v1;
}

void sub_144cac510(uint64_t a1, struct class_14671a520 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671a520 *)(a2))->ctor(); return;
}

struct class_14671a520 *class_14671a520::ctor()
{
    ((struct class_14671a400 *)((struct class_14671a400 *)this))->ctor();
    this->vt = ((struct class_14671a520_vtbl *)((void *)&g_14671a520));
    this->f0x10_8 = 0;
    return this;
}
