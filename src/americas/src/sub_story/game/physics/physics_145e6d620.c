#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145e6d620.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/text/text_14101e810.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"

int8_t sub_145e6d620(uint32_t a1)
{
    struct s_145e6d620_32 *v1;
    struct s_145e6d620_33 *v2;
    struct s_145e6d620_34 *v3;
    uint64_t v4;

    v1 = (struct s_145e6d620_32 *)sub_144ef6310(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_145e6d620_33 *)sub_144fce000(v1->f0x14_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_145e6d620_34 *)sub_144fcdfb0(v2->f0x88_32);
    if (v3 != NULL && v3->f0x2b58_32 == 1) {
        v4 = sub_141021260(v3->f0x2ab8_64, v2->f0x40_32);
        if ((uint32_t)v4 == 2 && (v3->f0xb243_8 & 0x10) != 0) {
            return v3->f0xac9c_8;
        }
    }
    return 0;
}
