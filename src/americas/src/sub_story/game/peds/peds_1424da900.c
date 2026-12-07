#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424da900.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_1451e71e0.h"

uint64_t sub_1424da900(struct s_1424da900_0 *a1)
{
    uint64_t v1;
    struct s_1424da900_32 *v2;

    v1 = sub_1451e71e0(a1);
    v2 = (struct s_1424da900_32 *)a1->f0x48_64;
    if (v2 == NULL) {
        return 0;
    }
    return sub_140579000(v2->f0x7c_32, v2->f0x80_64, (uint32_t)v1);
}
