#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14198c9e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b000.h"

struct s_14198c9e0_0 *sub_14198c9e0(struct s_14198c9e0_0 *a1, uint32_t a2)
{
    for (;;) {
        a1 = (struct s_14198c9e0_0 *)a1->f0x8_64;
        if (a1 == NULL) break;
        if (a1->f0x10_32 == a2) {
            return a1;
        }
    }
    return NULL;
}
