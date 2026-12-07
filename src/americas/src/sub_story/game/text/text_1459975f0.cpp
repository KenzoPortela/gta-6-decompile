#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1459975f0.h"
#include "americas/src/sub_story/game/camera/camera_14203c3e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14647d8d0 *sub_1459975f0(void)
{
    struct class_14647d8d0 *v1;

    v1 = (struct class_14647d8d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14647d8d0 *)(v1))->ctor();
    }
    return v1;
}

struct class_14647d8d0 *class_14647d8d0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_14647d8d0_vtbl *)((void *)&g_14647d8d0));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    return this;
}
