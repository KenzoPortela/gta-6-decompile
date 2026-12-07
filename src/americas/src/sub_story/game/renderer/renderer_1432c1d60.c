#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c1d60.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f6f0.h"

uint64_t sub_1432c1d60(uint64_t a1, void *a2)
{
    struct s_1432c1d60_32 *v1;

    v1 = *(ptr_u *)a2;
    if (v1 == NULL) {
        return 0;
    }
    return sub_14031f6f0(v1->f0x10_64);
}
