#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14595f1b0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/system/system_141e6a030.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/streaming/streaming_14595f240.h"

uint64_t class_146626060::vf1()
{
    struct s_14595f1b0_32 *v1;
    uint32_t v2, v3;
    struct s_14595f1b0_34 *v4;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_14595f1b0_32 *)this->f0x18_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = this->f0x10_32;
    sub_144dd3330(((void *)(v1->f0x18_32)), &local_1c);
    this->f0x20_64 = ((uint64_t)(sub_14595f240(local_1c, v2)));
    v3 = this->f0x10_32;
    sub_144dd3330(((void *)(*(uint32_u *)(this->f0x18_64 + 28))), &local_20);
    v1 = (struct s_14595f1b0_32 *)sub_14595f240(local_20, v3);
    this->f0x28_64 = (uint64_t)v1;
    v4 = (struct s_14595f1b0_34 *)this->f0x20_64;
    if (v4 != NULL) {
        VCALL(v4, 1)(v4);
        *(ptr_u *)(this->f0x20_64 + 8) = this;
        v1 = (struct s_14595f1b0_32 *)this->f0x28_64;
    }
    if (v1 != NULL) {
        VCALL(v1, 1)(v1);
        v1 = (struct s_14595f1b0_32 *)this->f0x28_64;
        *(ptr_u *)(((char *)((void *)v1)) + 8) = this;
    }
    return (uint64_t)v1;
}
