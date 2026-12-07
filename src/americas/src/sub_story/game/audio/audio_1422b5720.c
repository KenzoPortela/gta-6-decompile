#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422b5720.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/streaming/streaming_141b164c0.h"

uint64_t sub_1422b5720(void *a1, void *a2)
{
    struct s_1400f2190_1 *v1;
    uint64_t v2;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14685d340;
    local_18 = 0;
    sub_141b164c0(a1, v1, &local_18);
    v2 = local_18;
    *(uint64_u *)a2 = v2;
    return v2;
}
