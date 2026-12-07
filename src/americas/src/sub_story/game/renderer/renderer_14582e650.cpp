#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14582e650.h"
#include "americas/src/sub_story/game/streaming/streaming_142bea6e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14633f0d0 *sub_14582e650(void)
{
    struct class_14633f0d0 *v1;

    v1 = (struct class_14633f0d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14633f0d0 *)(v1))->ctor();
    }
    return v1;
}

struct class_14633f0d0 *class_14633f0d0::ctor()
{
    this->vt = ((struct class_14633f0d0_vtbl *)((void *)&g_14633f0d0));
    this->f0x8_8 = 0;
    return this;
}
