#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145b5a500.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/system/system_14066ecb0.h"
#include "americas/src/sub_story/game/audio/audio_140765e40.h"
#include "americas/src/sub_story/game/stats/stats_140f12f80.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4290.h"
#include "americas/src/sub_story/game/script/script_14154c800.h"
#include "americas/src/sub_story/game/network/network_141a60040.h"
#include "americas/src/sub_story/game/stats/stats_141d735e0.h"
#include "americas/src/sub_story/game/network/network_1441f6c80.h"
#include "americas/src/sub_story/game/network/network_144243ff0.h"

struct class_1465b9b80 *class_146646ea0::vf1()
{
    struct class_1465b9b80 *v1;

    v1 = (struct class_1465b9b80 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465b9b80 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465b9b80 *class_1465b9b80::ctor(struct class_146646ea0 *a2)
{
    struct class_1465b9b80 *self = this;
    void *v1;
    struct s_145b5a530_33 *v2;
    uint32_t v3, v4;
    uint128_t local_28;

    ((struct class_1465be6c0 *)((struct class_1465be6c0 *)self))->ctor(a2);
    self->vt = ((struct class_1465b9b80_vtbl *)((void *)&g_1465b9b80));
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)self + 96)))->ctor();
    ((struct class_146641580 *)((struct class_146641580 *)&self->f0x80_64))->ctor();
    self->f0x80_64 = (uint64_t)&g_146648c70;
    v1 = ((char *)((void *)self)) + 208;
    *(uint128_u *)v1 = 0;
    sub_1407674c0(((struct s_1407674c0_0 *)(&local_28)), ((struct s_140481920_32 *)(*(uint64_u *)(self->f0x48_64 + 24))));
    v2 = (struct s_145b5a530_33 *)self->f0xd8_64;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v2, 1)(v2);
            v4 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v2, 2)(v2);
            }
        }
    }
    *(uint128_u *)v1 = local_28;
    return self;
}
