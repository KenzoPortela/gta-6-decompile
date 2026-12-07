#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145cd0770.h"
#include "americas/src/sub_story/game/camera/camera_140187f80.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"

struct s_145cd0770_0 *sub_145cd0770(struct s_145cd0770_0 *a1)
{
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    sub_14525fbb0((void *)a1 + 32);
    a1->f0x28_32 = 0;
    a1->f0x2c_8 = 0;
    return a1;
}
