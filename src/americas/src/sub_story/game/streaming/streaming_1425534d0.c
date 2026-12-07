#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1425534d0.h"
#include "americas/src/sub_story/game/scene/scene_14053a420.h"
#include "americas/src/sub_story/game/peds/peds_14130fb60.h"

void sub_1425534d0(struct s_1425534d0_0 *a1, struct s_14130fe90_1 *a2, void *a3, uint8_t a4, uint8_t a5)
{
    if (a5 == 0) {
        if ((*(uint8_t *)a1->f0x0_64 & a4) == 0) {
            sub_14130fb60(a3 + 7952, a2, a1->f0x8_64, *(uint64_u *)a1->f0x10_64); return;
        }
    }
    return;
}
