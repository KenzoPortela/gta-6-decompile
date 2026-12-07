#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14494f990.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"

void sub_14494f990(uint64_t a1, struct s_14494f990_1 *a2)
{
    struct s_14494f990_32 *v1;
    uint32_t v2;

    v1 = (struct s_14494f990_32 *)a2->f0x30_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1); return;
        }
    }
    return;
}
