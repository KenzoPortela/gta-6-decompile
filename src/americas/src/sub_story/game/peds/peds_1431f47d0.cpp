#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431f47d0.h"
#include "americas/src/sub_story/game/peds/peds_1408ab0e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463d5f30 *class_1463d5f30::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463d5f30_vtbl *)((void *)&g_1463d5f30));
    sub_14094b3c0(((struct class_146400d50 *)(((char *)((void *)this)) + 64)));
    sub_14094b3c0(((struct class_146400d50 *)(((char *)((void *)this)) + 40)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}
