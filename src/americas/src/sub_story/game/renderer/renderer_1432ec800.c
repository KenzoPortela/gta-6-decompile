#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432ec800.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"

int16_t sub_1432ec800(struct s_1432ec800_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a1->f0x24_32 <= a2), 0)) {
        return 0xffff;
    }
    return *(uint16_u *)(a1->f0x28_64 + ((uint64_t)a2 << 1));
}
