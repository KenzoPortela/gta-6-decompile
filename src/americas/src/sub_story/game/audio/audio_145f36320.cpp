#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145f36320.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/scene/scene_141029af0.h"
#include "americas/src/sub_story/game/renderer/renderer_14118f5b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146716c30 *class_146716c30::ctor(struct s_14118f5b0_0 *a2)
{
    struct s_141029af0_1 *v1;
    struct class_14669ee68 *v2;
    uint32_t v3, v5;
    struct s_145f36320_32 *v4;

    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->ctor(a2);
    this->vt = ((struct class_146716c30_vtbl *)((void *)&g_146716c30));
    v1 = (struct s_141029af0_1 *)a2->f0x40_64;
    if (v1 != NULL) {
        v2 = (struct class_14669ee68 *)sub_144f97130(136);
        if (v2 != NULL) {
            ((struct class_14669ee68 *)(v2))->ctor(v1);
            this->f0x98_64 = (uint64_t)v2;
            v3 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v4 = (struct s_145f36320_32 *)v2->f0x18_64;
            if (v4 != NULL) {
                v5 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
                v2 = (struct class_14669ee68 *)this->f0x98_64;
            }
            sub_14118f650(v2);
            return this;
        }
    }
    this->f0x98_64 = 0;
    v2 = NULL;
    sub_14118f650(v2);
    return this;
}
