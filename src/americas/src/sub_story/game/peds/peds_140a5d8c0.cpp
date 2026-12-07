#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140a5d8c0.h"
#include "americas/src/sub_story/game/vfx/vfx_140003910.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1463cf280::vf3()
{
    struct s_140e49880_0 *v1;

    v1 = (struct s_140e49880_0 *)this->f0x20_64;
    if (v1 != NULL) {
        sub_140e49880(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 48);
        this->f0x20_64 = 0;
    }
    return;
}
