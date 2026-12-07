#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1423c1000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/script/script_14100aec0.h"
#include "americas/src/sub_story/game/network/network_141a616b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bcef20.h"
#include "americas/src/sub_story/game/audio/audio_14225c6f0.h"
#include "americas/src/sub_story/game/audio/audio_1458b8960.h"

struct class_1461c9bc0 *class_1461c9bc0::ctor_2(void *a2, struct s_1400095e0_35 *a3)
{
    void *v1, *v6;
    uint64_t v2, v4, v7;
    struct s_1423c1000_32 *v3;
    struct s_1423c1000_33 *v5;
    struct s_1423c1000_34 *v8;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    ((struct class_1463a7d40 *)((struct class_1463a7d40 *)this))->ctor_3(1, a2, a3->f0x20_64);
    this->vt = ((struct class_1461c9bc0_vtbl *)((void *)&g_1461c9bc0));
    this->f0x10_64 = (uint64_t)&g_1461c9ba8;
    v1 = ((char *)((void *)this)) + 88;
    *(uint128_u *)v1 = 0;
    this->f0x68_64 = 0;
    v2 = *(uint64_u *)a2;
    local_24 = 0x193262b0;
    v3 = (struct s_1423c1000_32 *)sub_141bcef20(a3, &local_24, v2);
    if (v3 != NULL) {
        sub_140c1b970(v1, ((void *)(sub_14100b8b0(((void *)(v3->f0x10_64)), ((void *)(__noarg))))));
    }
    v4 = *(uint64_u *)a2;
    local_28 = 0xa82595bb;
    v5 = (struct s_1423c1000_33 *)sub_141bcef20(a3, &local_28, v4);
    if (v5 != NULL) {
        v6 = ((char *)((void *)this)) + 96;
        sub_140c1b970(v6, ((void *)(sub_14100b8b0(((void *)(v5->f0x10_64)), ((void *)(__noarg))))));
    }
    v7 = *(uint64_u *)a2;
    local_2c = 0x4843dbb2;
    v8 = (struct s_1423c1000_34 *)sub_141bcef20(a3, &local_2c, v7);
    if (v8 != NULL) {
        sub_140c1b970(((char *)((void *)this)) + 104, ((void *)(sub_14100b8b0(((void *)(v8->f0x10_64)), ((void *)(__noarg))))));
    }
    return this;
}
