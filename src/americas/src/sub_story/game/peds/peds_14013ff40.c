#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14013ff40.h"
#include "americas/src/sub_story/game/peds/peds_140003c10.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f76b0.h"

void sub_14013ff40(struct s_14013ff40_0 *a1, void *a2)
{
    uint32_t v1;
    struct s_14013ff40_32 *v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_14013ff40_32 *)a1->f0x38_64;
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = v2->f0x30_32;
        }
    }
    *(uint32_u *)a2 = v1;
    return;
}
