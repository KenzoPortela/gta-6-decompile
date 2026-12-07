#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145cbfd30.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b000.h"
#include "americas/src/sub_story/game/system/system_140f22c20.h"
#include "americas/src/sub_story/game/system/system_140f22c30.h"

void sub_145cbfd30(struct s_145cbfd30_0 *a1, void *a2)
{
    if (sub_140f22c30(a1->f0x10_32) != 0) {
        if ((uint8_t)sub_140f22c20(a1->f0x14_8, 7) != 0) {
            *(uint64_u *)a2 = a1->f0x18_64;
        }
    }
    return;
}
