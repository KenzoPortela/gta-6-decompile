#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144615a50.h"
#include "americas/src/sub_story/game/frontend/frontend_144615470.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"

struct class_146641dd8 *sub_144615a50(void)
{
    struct class_146641dd8 *v1;

    v1 = (struct class_146641dd8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (v1 != NULL) {
        ((struct class_146641dd8 *)(v1))->ctor();
    }
    return v1;
}

void sub_144615a80(uint64_t a1, struct class_146641dd8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146641dd8 *)(a2))->ctor(); return;
}

struct class_146641dd8 *class_146641dd8::ctor()
{
    ((struct class_146641dc8 *)((struct class_146641dc8 *)this))->ctor();
    this->vt = ((struct class_146641dd8_vtbl *)((void *)&g_146641dd8));
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0x200004e20;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0x4e2000000005;
    return this;
}
