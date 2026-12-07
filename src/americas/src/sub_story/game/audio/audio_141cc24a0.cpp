#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cc24a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140344ca0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_1459fe720.h"

struct s_1400010f0_32 *class_1466899e0::vf49()
{
    void *v1;
    uint64_t v2, v3, v4;
    struct s_141cc24a0_16 *v5;

    sub_144e71130(this->f0x180_32);
    this->f0x186_16 = 0;
    this->f0x188_32 = 0;
    v1 = (void *)this->f0x168_64;
    if (v1 != NULL) {
        memset(v1, 0, (uint32_t)this->f0x184_16 << 6);
        if (this->f0x184_16 != 0) {
            v2 = 0;
            v3 = 42;
            do {
                v2 = v2 + 1;
                v4 = this->f0x168_64 + v3;
                *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                *(uint8_t *)v4 = 0;
                *(uint16_u *)(v4 - 2) = 0xffff;
                v3 = v3 + 64;
            } while (v2 < this->f0x184_16);
        }
    }
    v5 = (struct s_141cc24a0_16 *)this->f0x8_64;
    if (__builtin_expect(!!(v5->f0x130_32 == 0), 0)) {
        return ((struct s_1400010f0_32 *)(sub_1459fe720(this)));
    }
    return v5;
}
