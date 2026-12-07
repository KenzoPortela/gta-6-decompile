#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1440ca3b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cab0f0.h"
#include "americas/src/sub_story/game/audio/audio_1440ca370.h"

void class_1465a47e0::vf1(uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1440ca3b0_32 *v3;

    v1 = this->f0x34_32;
    if (v1 < a2) {
        v2 = (uint64_t)this + ((uint64_t)a2 << 5) + 56;
        v3 = ((struct s_140cab700_0 *)(((char *)((void *)this)) + ((uint64_t)v1 << 5) + 56));
        do {
            *(uint128_u *)v3 = 0;
            v3->f0x14_64 = 0xbf800000;
            v3->f0x10_32 = 0;
            v3->f0x1c_8 = 0;
            v3 = ((struct s_140cab700_0 *)(((char *)((void *)v3)) + 32));
        } while ((uint64_t)v3 != v2);
    }
    this->f0x34_32 = a2;
    return;
}
