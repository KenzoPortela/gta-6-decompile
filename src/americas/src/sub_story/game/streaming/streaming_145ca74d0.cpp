#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca74d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/script/script_14100aec0.h"
#include "americas/src/sub_story/game/network/network_141a616b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bcef20.h"
#include "americas/src/sub_story/game/streaming/streaming_141bceff0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce8b30.h"
#include "americas/src/sub_story/game/audio/audio_14225c8c0.h"
#include "americas/src/sub_story/game/audio/audio_14225cb60.h"
#include "americas/src/sub_story/game/audio/audio_1458b8960.h"

struct class_1461c9a30 *class_1461c9a30::ctor_2(void *a2, struct s_1400095e0_35 *a3)
{
    uint64_t v1, v2, v3;
    struct s_145ca74d0_32 *v4;
    uint32_t local_20;
    uint32_t local_1c;

    ((struct class_1463a7d40 *)((struct class_1463a7d40 *)this))->ctor_3(4, a2, a3->f0x20_64);
    this->vt = ((struct class_1461c9a30_vtbl *)((void *)&g_1461c9a30));
    this->f0x10_64 = (uint64_t)&g_1461c9638;
    this->f0x58_32 = 0;
    this->f0x60_64 = 0;
    v1 = *(uint64_u *)a2;
    local_1c = 0xfe39c796;
    v2 = ((uint64_t)(sub_141bceff0(a3, &local_1c, v1)));
    if (v2 != 0) {
        this->f0x58_32 = *(uint32_u *)v2;
    }
    v3 = *(uint64_u *)a2;
    local_20 = 0x83d27017;
    v4 = (struct s_145ca74d0_32 *)sub_141bcef20(a3, &local_20, v3);
    if (v4 != NULL) {
        sub_140c1b970(((char *)((void *)this)) + 96, ((void *)(sub_14100b8b0(((void *)(v4->f0x10_64)), ((void *)(__noarg))))));
    }
    return this;
}
