#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458482e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bea6d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14633f100 *sub_1458482e0(void)
{
    struct class_14633f100 *v1;

    v1 = (struct class_14633f100 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14633f100 *)(v1))->ctor();
    }
    return v1;
}

struct class_14633f100 *class_14633f100::ctor()
{
    this->vt = ((struct class_14633f100_vtbl *)((void *)&g_14633f100));
    this->f0x8_8 = 0;
    return this;
}
