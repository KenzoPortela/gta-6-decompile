#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14264a9b0.h"
#include "americas/src/sub_story/game/peds/peds_1409976f0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"

struct s_14264a9b0_16 *sub_14264a9b0(struct s_14264a9b0_0 *a1)
{
    struct s_14264a9b0_16 *v1;

    v1 = (struct s_14264a9b0_16 *)sub_1451cada0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        v1->f0x1630_8 = v1->f0x1630_8 | 8;
    }
    return v1;
}
