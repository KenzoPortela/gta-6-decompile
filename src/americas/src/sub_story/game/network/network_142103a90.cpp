#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142103a90.h"
#include "americas/src/sub_story/game/weapons/weapons_144fce550.h"

int8_t class_1466441e0::vf4()
{
    struct s_142103a90_32 *v1;
    uint8_t v2;

    v1 = (struct s_142103a90_32 *)sub_144fce550();
    if (__builtin_expect(!!(v1->f0x192_8 == 1), 0)) {
        v2 = this->f0x10_32 == (v1->f0xb8_64 == 0);
    } else {
        v2 = 0;
    }
    return v2;
}
