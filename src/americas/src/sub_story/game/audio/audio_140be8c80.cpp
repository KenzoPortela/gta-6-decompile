#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140be8c80.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_140557b60.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b4260.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7d0d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7d1b0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

struct class_146215cb0 *class_146215cb0::deleting_dtor(uint32_t a2)
{
    struct s_140be8c80_32 *v1;
    uint32_t v2, v6;
    uint64_t v3, v5, v7;
    uint8_t v4;
    bool v8;

    sub_140be8d30(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab5d008));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x28_64 + (v2 >> 3);
    v4 = atomic_and8(v3, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v2 & 7)));
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    for (;;) {
        *(uint32_u *)(v1->f0x0_64 + v1->f0x8_32 * v2) = v5;
        v7 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v2) + 0x100000000);
        v8 = v5 == v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void sub_140be8d30(struct class_146215cb0 *a1)
{
    struct s_141f7d0d0_0 *v1;
    struct s_140be8d30_32 *v2, *v3;

    v1 = (struct s_141f7d0d0_0 *)sub_141f7d1b0(a1);
    if (v1 != NULL) {
        sub_141f7d0d0(v1);
    }
    v2 = (struct s_140be8d30_32 *)a1->f0xa8_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
        v3 = (struct s_140be8d30_32 *)a1->f0xa8_64;
        if (v3 != NULL) {
            sub_1450cb0e0(((struct s_1400016d0_33 *)(v3)), ((char *)((void *)a1)) + 168);
        }
    }
    a1->f0xa8_64 = 0;
    ((struct class_146209880 *)((struct class_146209880 *)a1))->dtor(); return;
}
