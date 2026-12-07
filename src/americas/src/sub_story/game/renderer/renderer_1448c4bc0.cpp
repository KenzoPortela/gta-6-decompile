#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c4bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c3960.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145b8aa90.h"

struct class_146691240 *sub_1448c4bc0(void)
{
    struct class_146691240 *v1;

    v1 = (struct class_146691240 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(216, 8);
    if (v1 != NULL) {
        ((struct class_146691240 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448c4bf0(uint64_t a1, struct class_146691240 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146691240 *)(a2))->ctor(); return;
}

struct class_146691240 *class_146691240::ctor()
{
    ((struct class_1466915e0 *)((struct class_1466915e0 *)this))->ctor();
    this->vt = ((struct class_146691240_vtbl *)((void *)&g_146691240));
    this->f0xd0_8 = 0;
    return this;
}
