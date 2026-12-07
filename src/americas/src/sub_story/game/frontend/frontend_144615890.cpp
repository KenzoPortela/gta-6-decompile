#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144615890.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_1459ec1b0.h"

struct class_146641e08 *sub_144615890(void)
{
    struct class_146641e08 *v1;

    v1 = (struct class_146641e08 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (v1 != NULL) {
        ((struct class_146641e08 *)(v1))->ctor();
    }
    return v1;
}

void sub_1446158c0(uint64_t a1, struct class_146641e08 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146641e08 *)(a2))->ctor(); return;
}

struct class_146641e08 *class_146641e08::ctor()
{
    ((struct class_146641df8 *)((struct class_146641df8 *)this))->ctor();
    this->vt = ((struct class_146641e08_vtbl *)((void *)&g_146641e08));
    this->f0x58_64 = 0xbb800001b58;
    return this;
}
