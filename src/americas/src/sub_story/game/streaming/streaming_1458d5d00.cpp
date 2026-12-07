#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d5d00.h"
#include "americas/src/sub_story/game/streaming/streaming_142ae4c00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146324240 *sub_1458d5d00(void)
{
    struct class_146324240 *v1;

    v1 = (struct class_146324240 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146324240 *)(v1))->ctor();
    }
    return v1;
}

struct class_146324240 *class_146324240::ctor()
{
    this->vt = ((struct class_146324240_vtbl *)((void *)&g_146324240));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    return this;
}
