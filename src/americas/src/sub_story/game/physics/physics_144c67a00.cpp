#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144c67a00.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"

struct s_144c67a00_16 *class_146705830::vf7()
{
    struct s_144c67a00_16 *v1;

    v1 = ((struct s_144c67a00_16 *)(*(ptr_u *)(this->f0x8_64 + 56)));
    if (v1 == NULL) {
        return v1;
    }
    if (v1->f0x5c_32 != 0 || v1->f0x6c_32 != 0 || v1->f0x3c_32 != 0 || v1->f0x80_64 != 0 || v1->f0x78_64 != 0) {
        this->f0x92_8 = this->f0x92_8 | 1;
    }
    return v1;
}
