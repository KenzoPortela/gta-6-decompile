#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145ec7370.h"
#include "americas/src/sub_story/game/peds/peds_1428411b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1457245d0.h"

struct s_145ec7370_16 *class_14634fa60__vf19(uint64_t a1, struct s_145ec7370_1 *a2)
{
    struct s_145ec7370_16 *v1;
    int32_t v2;

    v1 = (struct s_145ec7370_16 *)a2->f0x108_64;
    v2 = v1->f0x12ec_32;
    if (v2 > -1) {
        return sub_1457245d0((uint32_t)v2);
    }
    return v1;
}
