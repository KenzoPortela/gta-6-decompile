#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140088280.h"
#include "americas/src/sub_story/game/audio/audio_140008ce0.h"

uint64_t class_146187fe0::vf27(void *a2)
{
    uint64_t v1, v2;
    uint32_t v3;

    v1 = this->f0x20_64;
    if (__builtin_expect(!!(v1 > (uint64_t)a2 || v1 + this->f0x1230_64 <= (uint64_t)a2), 0)) {
        return 0;
    }
    if ((*(uint8_t *)(((char *)(a2)) - 1) & 4) == 0 || (v2 = (uint64_t)a2 - 16, *(uint32_u *)v2 != (uint32_t)v2)) {
        return 0;
    }
    v3 = *(uint32_u *)(((char *)(a2)) - 12);
    return (v3 & 0xfffffffe) - (uint64_t)((v3 << 4) & 0x10) + 16;
}
