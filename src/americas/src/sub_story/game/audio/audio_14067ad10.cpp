#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14067ad10.h"
#include "americas/src/sub_story/game/audio/audio_144eed250.h"

int32_t class_146600110::vf36(void *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    void *v1;
    uint64_t v2, v3;

    v1 = (void *)a5;
    v2 = VCALL(v1, 4)(v1);
    v3 = sub_144eed250(this->f0x28_32, a2, (uint32_t)v2);
    this->f0x28_32 = v3;
    return v3;
}
