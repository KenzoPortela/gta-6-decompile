#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a4c260.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/frontend/frontend_140c7fc30.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"

struct s_140d152e0_0 *sub_144a4c260(struct s_144a4c260_0 *a1)
{
    struct s_140d152e0_0 *v1;

    v1 = (struct s_140d152e0_0 *)sub_140c7ff90(*(uint32_u *)(a1->f0x8_64 + 156));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    return sub_140d152e0(v1, a1->f0x0_64);
}
