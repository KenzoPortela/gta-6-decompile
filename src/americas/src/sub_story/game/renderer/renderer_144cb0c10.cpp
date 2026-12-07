#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144cb0c10.h"
#include "americas/src/sub_story/game/renderer/renderer_144cb0ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_144cb0b50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671eca8 *sub_144cb0c10(void)
{
    struct class_14671eca8 *v1;

    v1 = (struct class_14671eca8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14671eca8 *)(v1))->ctor();
    }
    return v1;
}

void sub_144cb0c40(uint64_t a1, struct class_14671eca8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671eca8 *)(a2))->ctor(); return;
}

struct class_14671eca8 *class_14671eca8::ctor()
{
    ((struct class_14671ec28 *)((struct class_14671ec28 *)this))->ctor();
    this->vt = ((struct class_14671eca8_vtbl *)((void *)&g_14671eca8));
    this->f0x10_16 = 0;
    this->f0x12_8 = 0;
    return this;
}
