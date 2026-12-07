#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145849390.h"
#include "americas/src/sub_story/game/script/script_143b97be0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146531328 *sub_145849390(void)
{
    struct class_146531328 *v1;

    v1 = (struct class_146531328 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146531328 *)(v1))->ctor();
    }
    return v1;
}

struct class_146531328 *class_146531328::ctor()
{
    this->f0x8_32 = 2;
    this->vt = ((struct class_146531328_vtbl *)((void *)&g_146531328));
    this->f0x10_64 = 0;
    return this;
}
