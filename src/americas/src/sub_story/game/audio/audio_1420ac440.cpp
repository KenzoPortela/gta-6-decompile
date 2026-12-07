#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420ac440.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/scene/scene_144f83270.h"

struct class_14659e760 *class_1465a16c0::vf36(struct s_14001b020_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_1420ac440_16 *v1;

    v1 = (struct s_1420ac440_16 *)a5;
    if (__builtin_expect(!!(*(uint8_t *)(v1->f0x8_64 + 29) != 3), 0)) {
        return ((struct class_14659e760 *)(sub_144f83270(v1, this->f0x8_64)));
    }
    if (a2 != NULL) {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 0;
    }
    return v1;
}
