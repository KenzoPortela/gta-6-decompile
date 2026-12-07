#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141b14950.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/peds/peds_140a04100.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c420.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1461886c0::sub_141b14950()
{
    struct s_141b14950_32 *v1, *v5, *v7, *v9, *v11;
    struct s_1403c9020_0 *v2;
    uint32_t v3;
    uint64_t v4, v6, v8, v10, v12;

    if (this->f0x2e_8 == 1) {
        v1 = (struct s_141b14950_32 *)this->f0x8_64;
        v2 = (struct s_1403c9020_0 *)v1->f0x18_64;
        v3 = v1->f0x14_32;
        if (v3 != 0) {
            v4 = (uint64_t)v3 << 4;
            do {
                sub_1403c9020(v2);
                v2 = ((struct s_140008d40_0 *)(((char *)((void *)v2)) + 16));
                v4 = v4 - 16;
            } while (v4 != 0);
            v2 = (struct s_1403c9020_0 *)v1->f0x18_64;
        }
        v1->f0x14_32 = 0;
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        v1->f0x18_64 = 0;
        v1->f0x10_32 = 0;
        v5 = (struct s_141b14950_32 *)this->f0x8_64;
        v5->f0x24_32 = 0;
        v6 = v5->f0x28_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        v5->f0x28_64 = 0;
        v5->f0x20_32 = 0;
        v7 = (struct s_141b14950_32 *)this->f0x8_64;
        v7->f0x34_32 = 0;
        v8 = v7->f0x38_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        v7->f0x38_64 = 0;
        v7->f0x30_32 = 0;
        v9 = (struct s_141b14950_32 *)this->f0x8_64;
        v9->f0x4_32 = 0;
        v10 = v9->f0x8_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        v9->f0x8_64 = 0;
        v9->f0x0_32 = 0;
        v11 = (struct s_141b14950_32 *)this->f0x8_64;
        v11->f0x44_32 = 0;
        v12 = v11->f0x48_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        v11->f0x48_64 = 0;
        v11->f0x40_32 = 0;
    }
    this->f0x2c_8 = 0;
    this->f0x2d_8 = 0;
    this->f0x30_8 = 0;
    this->f0x28_32 = 0xffffffff;
    return;
}
