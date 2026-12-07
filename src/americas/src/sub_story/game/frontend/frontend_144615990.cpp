#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144615990.h"
#include "americas/src/sub_story/game/frontend/frontend_144615470.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"

struct class_146641de8 *sub_144615990(void)
{
    struct class_146641de8 *v1;

    v1 = (struct class_146641de8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (v1 != NULL) {
        ((struct class_146641de8 *)(v1))->ctor();
    }
    return v1;
}

void sub_1446159c0(uint64_t a1, struct class_146641de8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146641de8 *)(a2))->ctor(); return;
}

struct class_146641de8 *class_146641de8::ctor()
{
    ((struct class_146641dc8 *)((struct class_146641dc8 *)this))->ctor();
    this->vt = ((struct class_146641de8_vtbl *)((void *)&g_146641de8));
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0x753000007530;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0x3f800000;
    return this;
}
