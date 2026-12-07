#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd9130.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/audio/audio_1411647c0.h"
#include "americas/src/sub_story/game/audio/audio_144212980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145593570.h"
#include "americas/src/sub_story/game/streaming/streaming_145722680.h"

void *class_1466c7160::sub_141bd9130(void *a2)
{
    void *v1, *v4;
    uint32_t v2, v5, v6, v9;
    uint64_t v3, v7;
    struct s_141bd9130_32 *v8;
    uint32_t local_28;
    uint32_t local_24;

    v1 = (void *)this->sub_145722680();
    if (v1 == NULL) {
        v1 = (void *)VCALL(a2, 1)(a2);
        VCALL(v1, 1)(v1);
        v2 = this->f0x14_32;
        if (v2 != this->f0x10_32) {
            v3 = v2;
            v4 = (void *)this->f0x18_64;
        } else {
            v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
            v4 = (void *)sub_144d9c140(8, (uint64_t)v5 << 3);
            v6 = this->f0x14_32;
            if (v6 != 0) {
                memcpy(v4, ((void *)(this->f0x18_64)), (uint64_t)v6 << 3);
            }
            v7 = this->f0x18_64;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            this->f0x18_64 = (uint64_t)v4;
            this->f0x10_32 = v5;
            v3 = this->f0x14_32;
        }
        this->f0x14_32 = v3 + 1;
        *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 3)) = v1;
    }
    sub_145593570(((struct s_145593570_0 *)(this->f0x58_64 + 488)), v1);
    VCALL(v1, 27)(v1, *(uint32_u *)(this->f0x48_64 + 8));
    VCALL(v1, 2)(v1);
    v8 = (struct s_141bd9130_32 *)this->f0x58_64;
    VCALL(v1, 23)(v1, &local_28, 1);
    v9 = local_28;
    sub_144215b80(v8->f0x208_32, ((void *)(v8->f0x210_64)), &local_24, v9);
    VCALL(v1, 24)(v1, local_24, &local_24, v9);
    return v1;
}
