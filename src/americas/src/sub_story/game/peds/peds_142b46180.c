#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142b46180.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"

struct s_142b46180_16 *sub_142b46180(struct s_142b46180_0 *a1)
{
    struct s_142b46180_16 *v1;

    a1->f0x30c_32 = 0x1ffff;
    v1 = (struct s_142b46180_16 *)sub_1451cada0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v1->f0x1626_8 = v1->f0x1626_8 & 0x7f;
    }
    return v1;
}
