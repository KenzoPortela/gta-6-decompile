#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145009300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd5e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

int8_t sub_145009300(struct s_145009300_0 *a1)
{
    uint64_t local_18;

    sub_1450fce00(a1, &local_18);
    return sub_145009330(a1->f0xa60_32, local_18);
}

int8_t sub_145009330(uint32_t a1, struct s_145228e40_1 *a2)
{
    bool v1;

    v1 = sub_145228e40(a1, a2) != 0;
    return v1;
}
