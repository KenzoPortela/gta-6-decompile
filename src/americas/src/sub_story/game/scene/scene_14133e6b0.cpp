#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14133e6b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_14671af50::sub_14133e6b0()
{
    struct s_14133e6b0_32 *v1;
    uint64_t v2, v3, v7, v11;
    void *v4, *v8;
    struct s_14133e6b0_33 *v5;
    uint32_t v6, v9, v10;

    v1 = (struct s_14133e6b0_32 *)this->f0x8_64;
    if (v1->f0x10_16 == 0) {
        return;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = (void *)(v1->f0x8_64 + v2);
        v5 = (struct s_14133e6b0_33 *)VCALL(v4, 3)(v4);
        v5->f0x50_64 = (uint64_t)this;
        v6 = this->f0x24_32;
        if (v6 != this->f0x20_32) {
            v7 = v6;
            v8 = (void *)this->f0x28_64;
        } else {
            v9 = (v6 < 2 ? 1 : v6 >> 1) + v6;
            v8 = (void *)sub_144d9c140(8, (uint64_t)v9 << 3);
            v10 = this->f0x24_32;
            if (v10 != 0) {
                memcpy(v8, ((void *)(this->f0x28_64)), (uint64_t)v10 << 3);
            }
            v11 = this->f0x28_64;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            this->f0x28_64 = (uint64_t)v8;
            this->f0x20_32 = v9;
            v7 = this->f0x24_32;
        }
        v3 = v3 + 1;
        this->f0x24_32 = v7 + 1;
        *(ptr_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v7 << 3)) = v5;
        v1 = (struct s_14133e6b0_32 *)this->f0x8_64;
        v2 = v2 + 32;
    } while (v3 < v1->f0x10_16);
    return;
}
