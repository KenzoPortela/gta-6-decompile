#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141fc7040.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/task/ai_144dd4a00.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4770.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"

void sub_141fc7040(struct s_144fb4770_1 *a1, struct s_141fc7040_1 *a2)
{
    struct s_145105400_0 *v1;
    struct s_144fb4770_0 *v2;
    void *v3;
    uint64_t v4;
    struct s_141fc7040_32 *v5;

    if (a2->f0x0_64 == 0 || a2->f0x18_64 == 0) {
        return;
    }
    v1 = (struct s_145105400_0 *)a2->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144fb4770_0 *)sub_1451053d0(v1);
    v3 = (void *)a2->f0x28_64;
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = 0;
    } else {
        v4 = *(uint32_u *)*(uint64_u *)v3;
    }
    v5 = (struct s_141fc7040_32 *)sub_144fb4770(v2, a1, v4);
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        v5->f0x8_8 = v5->f0x8_8 & 0xfd;
    }
    return;
}
