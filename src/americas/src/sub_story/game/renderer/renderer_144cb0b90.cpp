#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144cb0b90.h"
#include "americas/src/sub_story/game/renderer/renderer_144cb0ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_144cb0b50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671ecb8 *sub_144cb0b90(void)
{
    struct class_14671ecb8 *v1;

    v1 = (struct class_14671ecb8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14671ecb8 *)(v1))->ctor();
    }
    return v1;
}

void sub_144cb0bc0(uint64_t a1, struct class_14671ecb8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671ecb8 *)(a2))->ctor(); return;
}

struct class_14671ecb8 *class_14671ecb8::ctor()
{
    ((struct class_14671ec28 *)((struct class_14671ec28 *)this))->ctor();
    this->vt = ((struct class_14671ecb8_vtbl *)((void *)&g_14671ecb8));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    return this;
}
