#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fed7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/audio/audio_141162450.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"

int32_t sub_141fed7c0(uint32_t a1)
{
    struct s_141fed7c0_32 *v1;

    v1 = (struct s_141fed7c0_32 *)sub_141162480(a1);
    if (__builtin_expect(!!(v1 != NULL && (v1->f0x2f4_32 | v1->f0xc_32) != 0), 0)) {
        return sub_141315380(v1);
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
}
