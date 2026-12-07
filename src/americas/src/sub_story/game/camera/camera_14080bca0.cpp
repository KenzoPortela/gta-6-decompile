#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14080bca0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14080bae0.h"
#include "americas/src/sub_story/game/script/script_144f61e40.h"

uint64_t class_1463a0030::vf2(uint32_t a2)
{
    uint64_t v1;
    struct s_14080bca0_32 *v2;
    uint32_t v3, v5;
    void *v4;

    v1 = this->f0x20_64;
    v2 = ((struct s_140003340_34 *)(*(ptr_u *)(v1 + ((uint64_t)a2 << 3))));
    if (v2 == NULL) {
        return v1;
    }
    v3 = v2->f0x10_32;
    v1 = sub_144f61e40((uint8_t)v3);
    if ((uint8_t)v1 == 0) {
        v4 = (void *)this->f0x18_64;
        if (v4 == NULL) {
            v5 = v3;
        } else {
            v1 = VCALL(v4, 6)(v4, this, v2, 0);
            v5 = v2->f0x10_32;
        }
        v2->f0x10_32 = v5 & 0xffffffbf;
    }
    return v1;
}
