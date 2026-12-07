#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1448d0440.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14668e270 *sub_1448d0440(void)
{
    struct class_14668e270 *v1;

    v1 = (struct class_14668e270 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14668e270 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448d0470(uint64_t a1, struct class_14668e270 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668e270 *)(a2))->ctor(); return;
}

struct class_14668e270 *class_14668e270::ctor()
{
    this->vt = ((struct class_14668e270_vtbl *)((void *)&g_14668e270));
    this->f0x8_8 = 0;
    return this;
}
