#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141faf3c0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"

uint64_t sub_141faf3c0(struct s_141faf3c0_0 *a1)
{
    void *v1;
    uint32_t v2;

    if (__builtin_expect(!!(a1->f0x30_32 != 1), 0)) {
        v1 = (void *)a1 + 60;
    } else {
        if (a1->f0x4c_32 == 0) {
            return 0;
        }
        v1 = (void *)a1->f0x50_64;
    }
    v2 = *(uint32_u *)v1;
    if (__builtin_expect(!!((~v2 & 0x3fffff) != 0), 0)) {
        return sub_144e929d0(v2);
    }
    return 0;
}
