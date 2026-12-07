#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458f3c30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14579e940.h"
#include "americas/src/sub_story/game/audio/audio_1458f3c90.h"

struct class_14668c990 *sub_1458f3c30(void)
{
    struct class_14668c990 *v1;

    v1 = (struct class_14668c990 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(192, 16);
    if (v1 != NULL) {
        ((struct class_14668c990 *)(v1))->ctor();
    }
    return v1;
}

struct class_14668c990 *class_14668c990::ctor()
{
    ((struct class_14668c960 *)((struct class_14668c960 *)this))->ctor();
    this->vt = ((struct class_14668c990_vtbl *)((void *)&g_14668c990));
    this->f0xb0_32 = 0;
    return this;
}
