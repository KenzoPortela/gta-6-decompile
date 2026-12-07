#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ed5c40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/peds/peds_144ed5c60.h"

void *sub_144ed5c40(int32_t a1, uint64_t a2, int32_t a3)
{
    struct s_144ed5c40_32 *v1;
    void *v2;

    v1 = (struct s_144ed5c40_32 *)sub_144ed5c60((uint32_t)a1, a2, (uint32_t)a3);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x8_64;
    }
    return v2;
}
