#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14129b950.h"
#include "americas/src/sub_story/game/renderer/renderer_1403131c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145509880.h"

void class_1465061e0::vf1()
{
    uint64_t v1, v3, v7, v8, v9, v10;
    uint16_t v2, v4;
    void *v5, *v11;
    struct s_14129b950_32 *v6;
    uint32_t v12;

    this->f0x8_16 = 0xffff;
    v1 = this->f0x28_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    v2 = this->f0x20_16;
    if (v2 == 0) {
        return;
    }
    v3 = sub_144d9c140(8, (uint32_t)v2 << 3);
    this->f0x32_16 = v2;
    this->f0x28_64 = v3;
    v4 = this->f0x20_16;
    if (v4 == 0) {
        return;
    }
    v5 = (void *)this->f0x18_64;
    v6 = ((struct s_14129b950_32 *)(*(ptr_u *)&g_14abb6490));
    v7 = (uint32_t)v4 << 2;
    v8 = 0;
    v9 = this->f0x30_16;
    do {
        v10 = ((uint64_t)(sub_145509880(((struct s_145509880_0 *)(v6->f0x60_64)), *(uint32_u *)(((char *)(v5)) + v8))));
        if (v10 != 0) {
            v11 = (void *)this->f0x28_64;
            v12 = v9 + 1;
            this->f0x30_16 = v12;
            *(uint64_u *)(((char *)(v11)) + ((uint64_t)(uint16_t)v9 << 3)) = v10;
            v9 = v12;
        }
        v8 = v8 + 4;
    } while (v7 != v8);
    return;
}
