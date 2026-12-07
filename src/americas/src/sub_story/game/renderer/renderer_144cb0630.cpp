#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144cb0630.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671ee70 *sub_144cb0630(void)
{
    struct class_14671ee70 *v1;

    v1 = (struct class_14671ee70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14671ee70 *)(v1))->ctor();
    }
    return v1;
}

void sub_144cb0660(uint64_t a1, struct class_14671ee70 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671ee70 *)(a2))->ctor(); return;
}

struct class_14671ee70 *class_14671ee70::ctor()
{
    this->vt = ((struct class_14671ee70_vtbl *)((void *)&g_14671ee70));
    this->f0x8_32 = 0;
    this->f0xc_8 = 1;
    return this;
}
