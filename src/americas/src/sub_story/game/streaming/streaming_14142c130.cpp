#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14142c130.h"
#include "americas/src/sub_story/game/streaming/streaming_14142c1a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146347270 *sub_14142c130(void)
{
    struct class_146347270 *v1;

    v1 = (struct class_146347270 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(136, 8);
    if (v1 != NULL) {
        ((struct class_146347270 *)(v1))->ctor();
    }
    return v1;
}

struct class_146347270 *class_146347270::ctor()
{
    ((struct class_1463470d0 *)((struct class_1463470d0 *)this))->ctor();
    this->vt = ((struct class_146347270_vtbl *)((void *)&g_146347270));
    this->f0x78_64 = 0;
    this->f0x80_32 = 0xbf800000;
    return this;
}
