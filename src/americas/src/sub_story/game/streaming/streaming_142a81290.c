#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142a81290.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"

int8_t sub_142a81290(struct s_142a81290_0 *a1, uint64_t a2)
{
    uint64_t v1;

    v1 = a2 + 3072;
    if (v1 == a1->f0x0_64) {
        *(uint64_u *)a1->f0x8_64 = v1;
    }
    return *(uint64_u *)a1->f0x8_64 != 0;
}
