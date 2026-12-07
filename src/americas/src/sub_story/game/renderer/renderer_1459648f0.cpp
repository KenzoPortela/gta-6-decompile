#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1459648f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1448c6020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_1457999f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145964960.h"

struct class_146690fe0 *sub_1459648f0(void)
{
    struct class_146690fe0 *v1;

    v1 = (struct class_146690fe0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 16);
    if (v1 != NULL) {
        ((struct class_146690fe0 *)(v1))->ctor();
    }
    return v1;
}

struct class_146690fe0 *class_146690fe0::ctor()
{
    ((struct class_146690fb0 *)((struct class_146690fb0 *)this))->ctor();
    this->vt = ((struct class_146690fe0_vtbl *)((void *)&g_146690fe0));
    *(uint128_t *)(((char *)((void *)this)) + 96) = 0;
    this->f0x70_32 = 0x10000;
    this->f0x74_8 = 0;
    return this;
}
