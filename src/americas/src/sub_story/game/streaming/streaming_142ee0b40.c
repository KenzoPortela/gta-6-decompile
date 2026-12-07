#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee0b40.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"

void sub_142ee0b40(struct s_142ee0b40_0 *a1, struct s_142ee0b40_1 *a2)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = a2->f0x28_64;
        if (v1 != 0) {
            ((fn_t)v1)(((uint64_t)a1 + 15) & 0xfffffffffffffff0, ((uint64_t)a2 + 15) & 0xfffffffffffffff0);
        }
        a1->f0x20_64 = a2->f0x20_64;
        a1->f0x28_64 = v1;
        a1->f0x30_64 = a2->f0x30_64;
        a1->f0x38_32 = a2->f0x38_32;
    }
    return;
}
