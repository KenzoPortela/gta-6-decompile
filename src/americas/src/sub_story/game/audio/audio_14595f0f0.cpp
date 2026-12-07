#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14595f0f0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/system/system_141e6a030.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/renderer/renderer_145761eb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14595f240.h"

uint64_t class_146626010::vf1()
{
    struct s_14595f0f0_32 *v1;
    uint64_t v2, v6;
    uint32_t v3, v5;
    struct s_14595f0f0_33 *v4;
    void *v7;
    uint32_t local_3c;

    v1 = (struct s_14595f0f0_32 *)this->f0x18_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (v1->f0x14_8 == 0) {
        return (uint64_t)v1;
    }
    v2 = 0;
    do {
        v3 = this->f0x10_32;
        sub_144dd3330(((void *)(*(uint32_u *)(((char *)((void *)v1)) + (v2 << 2) + 24))), &local_3c);
        v4 = (struct s_14595f0f0_33 *)sub_14595f240(local_3c, v3);
        if (v4 == NULL) goto continue_b7;
        VCALL(v4, 1)(v4);
        v5 = this->f0x24_32;
        if (v5 != this->f0x20_32) {
            v6 = v5;
        } else {
            sub_145761eb0(((struct s_1401f45a0_32 *)(((char *)((void *)this)) + 32)), (v5 < 2 ? 1 : v5 >> 1) + v5);
            v6 = this->f0x24_32;
        }
        v7 = (void *)this->f0x28_64;
        this->f0x24_32 = v6 + 1;
        *(ptr_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)v6 << 3)) = v4;
        v4->f0x8_64 = (uint64_t)this;
    continue_b7:
        v1 = (struct s_14595f0f0_32 *)this->f0x18_64;
        v2 = v2 + 1;
    } while (v2 < v1->f0x14_8);
    return (uint64_t)v1;
}
