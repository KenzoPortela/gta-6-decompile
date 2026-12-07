#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1448538d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_141b6c180.h"
#include "americas/src/sub_story/game/audio/audio_142420250.h"
#include "americas/src/sub_story/game/audio/audio_144853910.h"

struct s_140031a00_38 *class_1461de590::vf5(uint128_t a2, uint64_t a3)
{
    struct s_1448538d0_16 *v1;

    sub_141b6c1d0(((struct class_146682670 *)(this)), a2, a3);
    v1 = (struct s_1448538d0_16 *)this->f0x100_64;
    if (__builtin_expect(!!((v1->f0x1_8 & 0x30) == 0), 0)) {
        return ((struct s_140031a00_38 *)(sub_144853910(this, 1.0f)));
    }
    return v1;
}
