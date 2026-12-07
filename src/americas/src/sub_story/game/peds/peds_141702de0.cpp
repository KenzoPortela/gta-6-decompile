#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141702de0.h"
#include "americas/src/sub_story/game/audio/audio_1407a94a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464846a0 *sub_141702de0(void)
{
    struct class_1464846a0 *v1;

    v1 = (struct class_1464846a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1464846a0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1464846a0 *class_1464846a0::ctor()
{
    this->vt = ((struct class_1464846a0_vtbl *)((void *)&g_1464846a0));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    return this;
}
