#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143beac80.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/task/ai_14055d480.h"
#include "americas/src/sub_story/game/audio/audio_141fcca60.h"

void *class_146340410::vf3(void *a2, struct s_14003ef50_32 *a3)
{
    int32_t v1, v2, v3;
    uint64_t v4, v6;
    struct s_143beac80_32 *v5;
    void *v7;

    v1 = this->f0xc_32;
    if (v1 == 0) {
        *(uint32_u *)a2 = 0;
        return a2;
    }
    v2 = a3->f0x1a0_32;
    v3 = (uint32_t)1 << ((uint8_t)v2 & 0x1f);
    v4 = v2 >> 5;
    v5 = (struct s_143beac80_32 *)this->f0x10_64;
    v6 = (uint64_t)v1 << 5;
    while ((*(uint32_u *)(((char *)((void *)v5)) + (v4 << 2) + 8) & v3) == 0) {
        if (v6 == 32) {
            *(uint32_u *)a2 = 0;
            return a2;
        }
        v5 = ((struct s_14055d480_35 *)(((char *)((void *)v5)) + 32));
        v6 = v6 - 32;
    }
    v7 = (void *)v5->f0x10_64;
    if (__builtin_expect(!!(v7 == NULL), 0)) {
        *(uint32_u *)a2 = v5->f0x18_32;
        return a2;
    }
    VCALL(v7, 3)(v7, a2, a3, v6);
    return a2;
}
