#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145985a40.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/audio/audio_14172c380.h"
#include "americas/src/sub_story/game/network/network_14172c540.h"
#include "americas/src/sub_story/game/network/network_141c90ca0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t class_14662fac0__vf1(uint64_t a1, uint64_t a2)
{
    struct s_145985a40_32 *v1;
    struct class_14662a4c0 *v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149e2d118)));
    v1 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_149e2d110));
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = (struct class_14662a4c0 *)sub_141c90ca0();
        if (v2 != NULL) {
            ((struct class_14662a4c0 *)(v2))->ctor(a2);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e2d118)));
            return (uint64_t)v2;
        }
    }
    v2 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e2d118)));
    return (uint64_t)v2;
}

struct class_14662a4c0 *class_14662a4c0::ctor(uint64_t a2)
{
    struct class_14662a4c0 *self = this;
    ((struct class_1461d2110 *)((struct class_1461d2110 *)self))->ctor(a2);
    self->vt = ((struct class_14662a4c0_vtbl *)((void *)&g_14662a4c0));
    ((struct class_146683f40 *)((struct class_146683f40 *)&self->f0x68_64))->ctor();
    self->f0x68_64 = (uint64_t)&g_14662f920;
    self->f0x90_64 = 0;
    self->f0x98_64 = 0xffffffffffffffff;
    self->f0xa0_32 = 0;
    self->f0xa4_16 = self->f0xa4_16 | 0x7ff;
    self->f0xa6_8 = (self->f0xa6_8 & 0xe0) | 0xf;
    return self;
}
