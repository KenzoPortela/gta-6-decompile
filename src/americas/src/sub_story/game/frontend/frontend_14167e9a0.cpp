#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14167e9a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/audio/audio_1411b5960.h"
#include "americas/src/sub_story/game/script/script_144f62380.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"

struct s_14167e9a0_16 *class_1466546c0::vf189()
{
    uint64_t v1;
    struct s_14167e9a0_33 *v2;
    struct s_14167e9a0_16 *v3;

    v1 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)this->f0x10_64)));
    v2 = (struct s_14167e9a0_33 *)sub_144f62380(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(v1 + ((uint64_t)*(uint8_t *)(v1 + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
    v3 = (struct s_14167e9a0_16 *)v2->f0x90_64;
    if (v3 != NULL) {
        v3->f0x330_64 = 0xffffffff00000000;
        v3->f0x338_64 = 0xffffffff00000000;
        v3->f0x340_32 = 0;
    }
    return v3;
}
