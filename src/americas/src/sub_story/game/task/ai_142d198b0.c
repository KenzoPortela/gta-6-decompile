#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d198b0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"

int32_t sub_142d198b0(uint64_t a1, struct s_142d198b0_1 *a2)
{
    struct s_142d198b0_32 *v1;

    v1 = (struct s_142d198b0_32 *)a2->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0x30_16;
}
