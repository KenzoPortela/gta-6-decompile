#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142104480.h"
#include "americas/src/sub_story/game/task/ai_144ed2680.h"
#include "americas/src/sub_story/game/audio/audio_1451a42b0.h"

int32_t class_14664bb50__vf4(void)
{
    struct s_142104480_32 *v1;

    v1 = (struct s_142104480_32 *)sub_144ed2680();
    if (__builtin_expect(!!(v1->f0x274_32 != 0), 0)) {
        if (v1->f0x1bc_32 != 0) {
            return sub_1451a42b0((void *)v1 + 444);
        }
    }
    return 0;
}
