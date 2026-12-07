#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458b5c20.h"
#include "americas/src/sub_story/game/renderer/renderer_143603790.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146478730 *sub_1458b5c20(void)
{
    struct class_146478730 *v1;

    v1 = (struct class_146478730 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_146478730 *)(v1))->ctor();
    }
    return v1;
}

struct class_146478730 *class_146478730::ctor()
{
    this->vt = ((struct class_146478730_vtbl *)((void *)&g_146478730));
    this->f0x8_8 = 1;
    return this;
}
