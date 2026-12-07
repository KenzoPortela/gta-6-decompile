#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144cab420.h"
#include "americas/src/sub_story/game/script/script_14196bbf0.h"
#include "americas/src/sub_story/game/animation/animation_143150890.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671a810 *sub_144cab420(void)
{
    struct class_14671a810 *v1;

    v1 = (struct class_14671a810 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_14671a810 *)(v1))->ctor();
    }
    return v1;
}

void sub_144cab450(uint64_t a1, struct class_14671a810 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671a810 *)(a2))->ctor(); return;
}

struct class_14671a810 *class_14671a810::ctor()
{
    ((struct class_14671a400 *)((struct class_14671a400 *)this))->ctor();
    this->f0x10_32 = 0;
    this->vt = ((struct class_14671a810_vtbl *)((void *)&g_14671a810));
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    return this;
}
