#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14153c940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4e9d0.h"

uint64_t sub_14153c940(uint64_t a1, void *a2)
{
    struct s_14153c940_32 *v1;
    uint64_t v2;

    v1 = (struct s_14153c940_32 *)sub_140e4e9d0(a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x10_64;
    }
    return v2;
}
