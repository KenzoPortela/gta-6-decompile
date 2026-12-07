#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d2d30.h"
#include "americas/src/sub_story/game/animation/animation_1442becc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465cda00 *sub_1458d2d30(void)
{
    struct class_1465cda00 *v1;

    v1 = (struct class_1465cda00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1465cda00 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465cda00 *class_1465cda00::ctor()
{
    this->vt = ((struct class_1465cda00_vtbl *)((void *)&g_1465cda00));
    this->f0x8_64 = 0x3e8000003e800000;
    return this;
}
