#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14581f8c0.h"
#include "americas/src/sub_story/game/task/ai_1405e6c60.h"
#include "americas/src/sub_story/game/stats/stats_1414ead70.h"
#include "americas/src/sub_story/game/stats/stats_1414eadc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463a2a10 *sub_14581f8c0(void)
{
    struct class_1463a2a10 *v1;

    v1 = (struct class_1463a2a10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_1463a2a10 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463a2a10 *class_1463a2a10::ctor()
{
    ((struct class_1463a2290 *)((struct class_1463a2290 *)this))->ctor();
    this->vt = ((struct class_1463a2a10_vtbl *)((void *)&g_1463a2a10));
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    this->f0x30_64 = 0;
    return this;
}
