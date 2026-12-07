#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14586e4b0.h"
#include "americas/src/sub_story/game/streaming/streaming_143c87c80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14653f4b8 *sub_14586e4b0(void)
{
    struct class_14653f4b8 *v1;

    v1 = (struct class_14653f4b8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14653f4b8 *)(v1))->ctor();
    }
    return v1;
}

struct class_14653f4b8 *class_14653f4b8::ctor()
{
    this->vt = ((struct class_14653f4b8_vtbl *)((void *)&g_14653f4b8));
    this->f0x8_64 = 0;
    return this;
}
