#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1437331f0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1464eeba0__vf6(uint64_t a1, struct s_1437331f0_1 *a2, void *a3)
{
    struct s_1437331f0_32 *v1;
    uint32_t v2;
    uint64_t v3;

    if (sub_144e6ea00(a2, 0) == 0) {
        return 0;
    }
    v1 = (struct s_1437331f0_32 *)a2->f0x50_64;
    if (v1 == NULL || v1->f0x10_32 != 371) {
        v2 = 0;
    } else {
        v3 = sub_14154fb00((void *)v1 + 192);
        *(uint64_u *)a3 = v3;
        v2 = v3 != 0;
    }
    return v2;
}
