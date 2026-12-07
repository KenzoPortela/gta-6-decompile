#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145810480.h"
#include "americas/src/sub_story/game/audio/audio_1433d6180.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146400d38 *sub_145810480(void)
{
    struct class_146400d38 *v1;

    v1 = (struct class_146400d38 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_146400d38 *)(v1))->ctor();
    }
    return v1;
}

struct class_146400d38 *class_146400d38::ctor()
{
    this->vt = ((struct class_146400d38_vtbl *)((void *)&g_146400d38));
    this->f0x8_64 = 0xbf80000000000000;
    return this;
}
