#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140055e30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140055560.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"

uint64_t class_1461d94a0::vf28()
{
    struct s_140055e30_32 *v1;

    v1 = (struct s_140055e30_32 *)this->f0x3e8_64;
    if (v1 == NULL) {
        return 0;
    }
    return sub_14506c3d0(v1->f0x9c_32);
}
