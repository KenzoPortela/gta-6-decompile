#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144eb7b90.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/animation/animation_140062fc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108d9a0.h"

int8_t class_1466784a0::vf2()
{
    int32_t v1, v7;
    uint64_t v2, v3;
    uint8_t v4;
    struct s_144eb7b90_32 *v5;
    uint32_t v6, v8;
    uint16_t v9;

    v3 = *(uint64_u *)&g_149fe64f0;
    v1 = this->f0x18_32;
    v2 = *(uint64_u *)&g_149fe5f78;
    v4 = this->f0x15_8;
    v5 = (struct s_144eb7b90_32 *)((v1 < 0 ? v3 : v2) + ((uint32_t)v1 & 0x7fffffff));
    if (v4 != 0) {
        v6 = v4;
        do {
            v7 = v5->f0x1c_32;
            v5 = (struct s_144eb7b90_32 *)((v7 < 0 ? v3 : v2) + ((uint32_t)v7 & 0x7fffffff));
            v6 = v6 - 1;
        } while (v6 != 0);
    }
    v8 = (uint32_t)this->f0x8_16 & 0xffffffe7;
    if ((v5->f0x8_8 & 8) != 0) {
        v9 = 8;
    } else {
        v9 = 16;
    }
    this->f0x8_16 = v9 | v8;
    ((void (*)(FD_ANYARGS))sub_144eb7c20)(this, __noarg);
    return 1;
}

void sub_144eb7c20(struct class_1466784a0 *a1)
{
    a1->f0xe4_32 = 0;
    return;
}
