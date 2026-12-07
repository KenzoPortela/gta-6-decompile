#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14138bd90.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd7670.h"
#include "americas/src/sub_story/game/frontend/frontend_14138be70.h"
#include "americas/src/sub_story/game/audio/audio_141f81690.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"

struct class_14667a0d0 *class_14667a0d0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

void class_14667a0d0::dtor()
{
    struct s_14138bdc0_33 *v1;
    int64_t v2;

    this->vt = ((struct class_14667a0d0_vtbl *)((void *)&g_14667a0d0));
    v1 = (struct s_14138bdc0_33 *)sub_14515d910(*(uint32_u *)((*(uint64_u *)(this->f0x10_64 + 8) & 0xfffffffffffffff0) + 156));
    if (v1 != NULL) {
        if ((int32_t)v1->f0x94_32 >= 1) {
            v2 = 0;
            do {
                sub_14138be30(((struct s_1405f0840_0 *)(*(uint64_u *)(v1->f0x98_64 + (v2 << 3)))), &g_149e48850);
                v2 = v2 + 1;
            } while (v2 < (int32_t)v1->f0x94_32);
        }
    }
    return;
}

void sub_14138be30(struct s_14138be30_0 *a1, void *a2)
{
    uint64_t v1;

    a1->f0x12e8_64 = (uint64_t)a2;
    v1 = *(uint64_u *)a2;
    if (((v1 == (uint64_t)&g_148759a80) | (v1 == 0)) != 0) {
        return;
    }
    if ((a1->f0x1190_8 & 2) != 0) {
        sub_141f81690(a1); return;
    }
    sub_14138be70(a1); return;
}
