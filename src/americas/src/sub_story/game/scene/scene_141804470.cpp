#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141804470.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/scene/scene_140537370.h"
#include "americas/src/sub_story/game/scene/scene_1405373e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f4850.h"
#include "americas/src/sub_story/game/renderer/renderer_141612860.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_145290580.h"

uint64_t class_14659d6b0__vf5(uint64_t a1, void *a2)
{
    void *v1, *v2, *v11;
    struct s_141804470_32 *v3;
    uint64_t v4, v5, v6, v7, v10;
    bool v8;
    uint32_t v9;

    v1 = ((char *)(a2)) + 16;
    v2 = (void *)sub_144e8f430(v1, *(uint32_u *)&g_14999ed44);
    if (v2 == NULL) {
        if (sub_144e8f430(v1, *(uint32_u *)&g_14999ed44) == 0) {
            v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999ed30));
            v4 = v3->f0x20_64;
            for (;;) {
                if ((uint32_t)v4 == 0xfffffe) break;
                v5 = (uint64_t)(uint32_t)v4 << 2;
                v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0xffffff) | (v4 & 0xffffffff00000000);
                v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
                v8 = v4 == v7;
                if (v4 == v7) {
                    v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
                    v10 = v3->f0x28_64 + v5;
                    *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
                    v11 = (void *)v3->f0x0_64;
                    if (v11 == NULL) break;
                    v2 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
                    if (v3->f0x18_64 != 0) {
                        sub_14004c030(v3, v2);
                    }
                    ((struct class_14659d6b0 *)((struct class_14659d6b0 *)v2))->ctor_2();
                    sub_145290d80(sub_144e3bfa0(a2), v2);
                    return (uint64_t)v2;
                }
                v4 = v8 ? v4 : v7;
            }
            __trap("bp");
        }
        v2 = NULL;
    }
    return (uint64_t)v2;
}

struct class_14659d6b0 *class_14659d6b0::ctor_2()
{
    struct class_14659d6b0 *self = this;
    self->vt = ((struct class_14659d6b0_vtbl *)((void *)&g_14659d6b0));
    ((struct class_14655c360 *)((struct class_14655c360 *)&self->f0x10_64))->ctor();
    self->f0x10_64 = (uint64_t)&g_14659d7b0;
    self->f0x30_64 = 0;
    self->f0x38_32 = 0;
    self->f0x40_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 97) = v256(0, 0, 0, 0);
    return self;
}
