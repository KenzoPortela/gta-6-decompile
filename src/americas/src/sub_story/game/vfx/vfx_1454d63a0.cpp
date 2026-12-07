#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d63a0.h"
#include "americas/src/sub_story/game/physics/physics_140055560.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"

uint64_t class_1461d94a0::vf6()
{
    struct s_1454d63a0_33 *v1;
    uint64_t v2;

    v1 = (struct s_1454d63a0_33 *)sub_14506c3d0(*(uint32_u *)(this->f0x3e8_64 + 156));
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint64_u *)(v1->f0x0_64 + 160);
    if (v2 != (uint64_t)class_146629a40__vf20) {
        return ((fn_t)v2)(v1, 0);
    }
    return class_146629a40__vf20((struct class_146629a40 *)v1, 0);
}
