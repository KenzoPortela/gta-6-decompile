#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14175b9a0.h"
#include "americas/src/sub_story/game/control/control_140a16ad0.h"
#include "americas/src/sub_story/game/streaming/streaming_14148d350.h"
#include "americas/src/sub_story/game/peds/peds_141653c60.h"
#include "americas/src/sub_story/game/system/system_14175ba70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1466ff1b0 *class_14668da30::vf3()
{
    struct class_1466ff1b0 *v1;

    v1 = (struct class_1466ff1b0 *)sub_144f97130(288);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x14_8 = 0;
        v1->f0x18_64 = (uint64_t)this;
        v1->f0x20_64 = 0;
        v1->vt = ((struct class_1466ff1b0_vtbl *)((void *)&g_1466ff1b0));
        v1->f0x30_64 = 0;
        *(v256_u *)(((char *)((void *)v1)) + 64) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 96) = v256(0, 0, 0, 0);
        v1->f0x80_64 = 0x1ffff0001ffff;
        sub_140a16ed0(((struct s_140a16ed0_0 *)(((char *)((void *)v1)) + 136)));
        v1->f0xa0_64 = 0;
        v1->f0xb0_32 = 0x1ffff;
        v1->f0xc8_64 = 0;
        v1->f0xb8_64 = 0;
        v1->f0xbe_64 = 0;
        sub_14175baa0(((struct s_14175baa0_0 *)(((char *)((void *)v1)) + 208)));
        v1->f0x110_64 = 0x1ffff0001ffff;
        sub_14175ba70(((char *)((void *)v1)) + 280);
    }
    return v1;
}
