#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140930550.h"
#include "americas/src/sub_story/game/audio/audio_140930720.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_14541efe0.h"

struct s_140930550_16 *class_14659e790::vf5()
{
    struct s_140930550_16 *v1, *v6;
    uint32_t v2, v4;
    uint64_t v3, v5;

    v1 = (struct s_140930550_16 *)this->f0x8_64;
    if (v1->f0x10_16 != 0) {
        v2 = 0;
        for (;;) {
            v3 = ((uint64_t)(this->vf12(v2)));
            sub_140930720(((void *)(v3 + this->f0x28_64)), ((struct class_14659e760 *)(this->f0x18_64)));
            v1 = (struct s_140930550_16 *)this->f0x8_64;
            v4 = v2 + 1;
            if (v4 >= v1->f0x10_16) break;
            v2 = v4;
        }
    }
    v5 = v1->f0x8_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
        v1 = (struct s_140930550_16 *)this->f0x8_64;
    }
    v1->f0x8_64 = 0;
    v6 = (struct s_140930550_16 *)this->f0x8_64;
    v6->f0x10_32 = 0;
    v6->f0x0_8 = 1;
    return v6;
}
