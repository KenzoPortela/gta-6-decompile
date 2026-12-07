#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d4fb0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/physics/physics_1448bd080.h"
#include "americas/src/sub_story/game/text/text_144ca9670.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146693488 *sub_1448d4fb0(void)
{
    struct class_146693488 *v1;

    v1 = (struct class_146693488 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_14671b350 *)((struct class_14671b350 *)v1))->ctor();
        v1->vt = ((struct class_146693488_vtbl *)((void *)&g_146693488));
        *(uint128_u *)(((char *)((void *)v1)) + 56) = 0;
    }
    return v1;
}

void sub_1448d4ff0(uint64_t a1, struct class_146693488 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671b350 *)((struct class_14671b350 *)a2))->ctor();
        a2->vt = ((struct class_146693488_vtbl *)((void *)&g_146693488));
        *(uint128_u *)(((char *)((void *)a2)) + 56) = 0;
    }
    return;
}

struct class_146693488 *class_146693488::deleting_dtor(uint32_t a2)
{
    struct s_1403c9020_0 *v1;
    uint32_t v2;
    uint64_t v3;

    this->vt = ((struct class_146693488_vtbl *)((void *)&g_146693488));
    v1 = (struct s_1403c9020_0 *)this->f0x40_64;
    v2 = this->f0x3c_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        do {
            sub_1403c9020(v1);
            v1 = ((struct s_140008d40_0 *)(((char *)((void *)v1)) + 16));
            v3 = v3 - 16;
        } while (v3 != 0);
        v1 = (struct s_1403c9020_0 *)this->f0x40_64;
    }
    this->f0x3c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    this->vt = ((struct class_146693488_vtbl *)((void *)&g_14671b350));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}
