#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f00.h"
#include "americas/src/sub_story/game/camera/camera_1401a1f00.h"

int8_t class_146642cc0::vf4()
{
    struct s_1407c5f00_32 *v1;
    uint8_t v2;

    v1 = (struct s_1407c5f00_32 *)((fn_t)*(uint64_u *)(g_149e33a20 + ((int64_t)(int32_t)this->f0x10_32 << 3)))(g_149e33a20);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = ~v1->f0x25e_8 & (v1->f0x258_32 == 0);
    }
    return v2;
}
