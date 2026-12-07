#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145827a00.h"
#include "americas/src/sub_story/game/streaming/streaming_142bea710.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14633f070 *sub_145827a00(void)
{
    struct class_14633f070 *v1;

    v1 = (struct class_14633f070 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14633f070 *)(v1))->ctor();
    }
    return v1;
}

struct class_14633f070 *class_14633f070::ctor()
{
    this->vt = ((struct class_14633f070_vtbl *)((void *)&g_14633f070));
    this->f0x8_32 = 256;
    return this;
}
