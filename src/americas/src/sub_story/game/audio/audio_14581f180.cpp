#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14581f180.h"
#include "americas/src/sub_story/game/network/network_142bea720.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14633f040 *sub_14581f180(void)
{
    struct class_14633f040 *v1;

    v1 = (struct class_14633f040 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        ((struct class_14633f040 *)(v1))->ctor();
    }
    return v1;
}

struct class_14633f040 *class_14633f040::ctor()
{
    this->vt = ((struct class_14633f040_vtbl *)((void *)&g_14633f040));
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_8 = 0;
    return this;
}
