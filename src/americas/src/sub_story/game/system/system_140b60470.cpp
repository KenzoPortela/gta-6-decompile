#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b60470.h"
#include "americas/src/sub_story/game/peds/peds_1402297e0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"

void sub_140b60470(uint64_t a1, struct s_140b60470_1 *a2, struct s_140b60470_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    if (__builtin_expect(!!(a2->f0xb8_8 != 0), 0)) {
        return;
    }
    ((struct class_14667eec0 *)((struct class_14667eec0 *)*(uint64_u *)(a3->f0x10_64 + 136)))->vf31(); return;
}

uint64_t class_14667eec0::vf31()
{
    uint64_t rdx;
    uint64_t r8;
    uint64_t r9;

    return this->vt->vf34__purecall(this, rdx, r8, r9);
}
