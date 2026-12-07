#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141fc0750.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e150.h"

void *sub_141fc0750(uint32_t a1)
{
    uint64_t v1, v4;
    struct s_144e7e150_0 *v2;
    uint32_t v3;

    v1 = sub_144e7e150(sub_144ddb100(0), a1, 0xffffffff, 0);
    if (v1 == 0 || *(uint32_u *)v1 != 17) {
        v2 = (struct s_144e7e150_0 *)sub_144ddb100(0);
        v3 = a1 * 9;
        v4 = sub_144e7e150(v2, ((v3 >> 11) ^ v3) * 0x8001, 0xffffffff, 0);
        if (v4 != 0) {
            v1 = *(uint32_u *)v4 == 17 ? v4 : 0;
        } else {
            v1 = 0;
        }
    }
    if (v1 == 0) {
        v1 = *(uint64_u *)&g_147bd0648;
    }
    return (void *)v1;
}
