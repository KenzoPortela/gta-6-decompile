#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1406d70c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"

int8_t class_146534540::vf4()
{
    struct class_146194cc0 *v1;
    struct s_1406d70c0_32 *v2;

    if (__builtin_expect(!!(this->f0x8_32 == 0), 1)) {
        v1 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
        v2 = (struct s_1406d70c0_32 *)v1->vt->vf9(v1);
        if (__builtin_expect(!!(v2->f0x2b5_8 != 0), 0)) {
            return 1;
        }
    }
    return 0;
}
