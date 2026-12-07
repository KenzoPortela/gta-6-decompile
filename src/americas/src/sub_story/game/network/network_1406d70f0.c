#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1406d70f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"

int8_t class_146533940__vf4(uint64_t a1, struct s_1406d70f0_1 *a2)
{
    struct s_1406d70f0_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_1406d70f0_32 *)a2->f0x20_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = sub_144fab120(v1->f0x9c_32);
        v2 = v3 != 0;
    }
    return v2;
}
