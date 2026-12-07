#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b66760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_1409b2fc0.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/network/network_140d3b8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a98f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141788480.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/text/text_1458ca890.h"
#include "americas/src/sub_story/game/audio/audio_1458f8440.h"
#include "americas/src/sub_story/game/renderer/renderer_145b66870.h"

uint64_t sub_145b66760(uint64_t a1, uint64_t a2)
{
    struct s_140872980_1 *v1;
    uint64_t v2;
    uint32_t local_4c;
    uint8_t local_48[56];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a2 = (uint32_t)a2;
        a1 = (uint32_t)a1;
    }
    local_4c = (uint32_t)a2 & 0x3ff;
    v1 = (struct s_140872980_1 *)((void * (*)(FD_ANYARGS))sub_1415a98f0)(a1, __noarg);
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        ((struct class_146309e20 *)((struct class_146309e20 *)local_48))->ctor(v1, &local_4c);
        v2 = sub_140d3b910(sub_140a54d90(), local_48);
    }
    return v2;
}

struct class_146309e20 *class_146309e20::ctor(struct s_1400016d0_33 *a2, void *a3)
{
    uint64_t v1, v2;

    ((struct class_146309480 *)((struct class_146309480 *)this))->ctor(42, 0xffffffff);
    this->vt = ((struct class_146309e20_vtbl *)((void *)&g_146309e20));
    v1 = sub_145b66870(a2, 0, a3);
    if ((uint32_t)v1 != -1) {
        v2 = sub_145b66840((uint32_t)v1);
        if (v2 != 0) {
            this->f0x10_32 = (uint32_t)sub_140d3ba90(((void *)(v2)));
        }
    }
    return this;
}

uint64_t sub_145b66840(uint32_t a1)
{
    uint32_t v1;

    v1 = a1 & 0x7fffffff;
    return v1 < 40 ? (uint64_t)v1 * 48 + (uint64_t)g_147c26be0 : 0;
}
