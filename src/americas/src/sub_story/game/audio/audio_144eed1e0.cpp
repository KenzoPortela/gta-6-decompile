#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144eed1e0.h"
#include "americas/src/sub_story/game/audio/audio_14004bc60.h"
#include "americas/src/sub_story/game/audio/audio_14067ad10.h"
#include "americas/src/sub_story/game/audio/audio_144eed230.h"
#include "americas/src/sub_story/game/audio/audio_144eed250.h"

int32_t class_146600110::vf35(void *a2, struct class_14659e730 *a3)
{
    uint64_t v1, v2, v3;

    v1 = *(uint64_u *)(a3->f0x0_64 + 32);
    if (__builtin_expect(!!(v1 != (uint64_t)sub_144eed230), 0)) {
        v2 = ((fn_t)v1)(a3);
    } else {
        v2 = sub_144eed230((struct class_14659e730 *)a3);
    }
    v3 = sub_144eed250(this->f0x28_32, a2, (uint32_t)v2);
    this->f0x28_32 = v3;
    return v3;
}
