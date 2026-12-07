#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"

uint64_t sub_144ed3190(struct s_144ed3190_0 *a1, int32_t a2, void *a3)
{
    uint64_t rax;
    uint64_t v1;

    if (__builtin_expect(!!(a3 == NULL), 1)) {
        v1 = (rax & 0xffffffffffff0000) | 0xffff;
    } else {
        v1 = ((uint64_t)a3 - *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8)) / *(uint32_u *)&g_14ab73a88;
    }
    *(uint16_u *)((void *)a1 + ((int64_t)a2 << 1) + 180) = v1;
    return v1;
}
