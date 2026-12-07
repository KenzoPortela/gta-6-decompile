#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14546ad10.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140ad6160.h"
#include "americas/src/sub_story/game/audio/audio_140ad6180.h"

uint64_t sub_14546ad10(struct s_14546ad10_0 *a1)
{
    struct s_14546ad10_32 *v1;

    v1 = (struct s_14546ad10_32 *)(uint64_t)a1->f0x28_8;
    if (__builtin_expect(!!(*(uint32_u *)((void *)a1 + ((uint64_t)v1 << 2) + 16) == 0), 1)) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14546ad10_32 *)sub_140ad6160(a1->f0x4_32, a1->f0x8_64, a1->f0x1c_32);
    if (v1 != NULL) {
        if (__builtin_expect(!!(a1->f0x24_32 != 0), 0)) {
            return sub_140ad6200(a1, v1);
        }
        return sub_140ad6180(a1, v1->f0x4_32, v1->f0x8_32);
    }
    return (uint64_t)v1;
}
