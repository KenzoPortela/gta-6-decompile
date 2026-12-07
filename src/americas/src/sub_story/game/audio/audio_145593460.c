#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145593460.h"
#include "americas/src/sub_story/game/vfx/vfx_144efdb00.h"

void sub_145593460(struct s_145593460_0 *a1, float a2)
{
    if (__builtin_expect(!!((*(uint8_t *)(a1->f0x50_64 + 244) & 2) == 0), 0)) {
        return;
    }
    a1->f0x3c_32 = as_u32(a2);
    sub_144efdbf0(a1, 2); return;
}
