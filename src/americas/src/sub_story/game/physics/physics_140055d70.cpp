#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140055d70.h"

void class_1461d8dd0::sub_140055d70(struct s_140055d70_1 *a2)
{
    uint8_t v1;

    v1 = ((uint8_t (*)(FD_ANYARGS))this->vt->vf7)(this);
    if (__builtin_expect(!!(v1 == 255), 0)) {
        a2->f0x2e8_64 = this->vt->vf5(this, 1);
    } else {
        a2->f0x390_8 = v1;
    }
    return;
}
