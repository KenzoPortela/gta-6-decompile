#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14583ee30.h"
#include "americas/src/sub_story/game/physics/physics_140c019f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464ece50 *sub_14583ee30(void)
{
    struct class_1464ece50 *v1;

    v1 = (struct class_1464ece50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1464ece50 *)(v1))->ctor();
    }
    return v1;
}

struct class_1464ece50 *class_1464ece50::ctor()
{
    this->vt = ((struct class_1464ece50_vtbl *)((void *)&g_1464ece50));
    this->f0x8_64 = 0x200000000;
    return this;
}
