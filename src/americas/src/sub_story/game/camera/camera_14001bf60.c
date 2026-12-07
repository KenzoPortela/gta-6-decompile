#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14001bf60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14001bd40.h"

struct s_14001bf60_1 *sub_14001bf60(struct s_14001bf60_0 *a1, struct s_14001bf60_1 *a2)
{
    struct s_14001bf60_33 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = *(ptr_u *)(a1->f0x8_64 + 0x3b30);
    v2 = *(uint32_u *)(g_14669f8d8 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1)   << 2));
    v3 = sub_14001bd40(*(uint64_u *)(v1->f0x10_64 + 128), v2);
    a2->f0x0_64 = a1->f0x8_64;
    a2->f0x8_32 = v3;
    return a2;
}
