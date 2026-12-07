#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1423c1170.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/script/script_14100aec0.h"
#include "americas/src/sub_story/game/task/ai_14173cac0.h"
#include "americas/src/sub_story/game/network/network_141a616b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bcef20.h"
#include "americas/src/sub_story/game/streaming/streaming_141bceff0.h"
#include "americas/src/sub_story/game/control/control_1423bfdd0.h"
#include "americas/src/sub_story/game/network/network_14587b200.h"
#include "americas/src/sub_story/game/audio/audio_1458b8960.h"

struct class_1461c9c80 *class_1461c9c80::ctor(void *a2, struct s_1400095e0_35 *a3)
{
    uint64_t v1, v2, v3, v5, v6;
    struct s_1423c1170_32 *v4;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    ((struct class_1463a7d40 *)((struct class_1463a7d40 *)this))->ctor_3(0, a2, a3->f0x20_64);
    this->vt = ((struct class_1461c9c80_vtbl *)((void *)&g_1461c9c80));
    this->f0x10_64 = (uint64_t)&g_1461c9d38;
    sub_14587b200(((struct s_14173cb00_0 *)(((char *)((void *)this)) + 88)));
    sub_14587b200(((struct s_14173cb00_0 *)(((char *)((void *)this)) + 144)));
    this->f0xc8_32 = 0;
    this->f0xd0_64 = 0;
    v1 = *(uint64_u *)a2;
    local_24 = 0xdad1543;
    v2 = ((uint64_t)(sub_141bceff0(a3, &local_24, v1)));
    if (v2 != 0) {
        this->f0xc8_32 = *(uint32_u *)v2;
    }
    v3 = *(uint64_u *)a2;
    local_28 = 0x58658874;
    v4 = (struct s_1423c1170_32 *)sub_141bcef20(a3, &local_28, v3);
    if (v4 != NULL) {
        sub_140c1b970(((char *)((void *)this)) + 208, ((void *)(sub_14100b8b0(((void *)(v4->f0x10_64)), ((void *)(__noarg))))));
    }
    v5 = *(uint64_u *)a2;
    local_2c = 0x43af5227;
    v6 = ((uint64_t)(sub_1423c01b0(a3, &local_2c, v5)));
    if (v6 != 0) {
        this->f0x60_64 = *(uint64_u *)v6;
    }
    return this;
}
