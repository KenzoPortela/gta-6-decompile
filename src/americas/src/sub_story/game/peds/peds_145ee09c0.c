#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ee09c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140295220.h"
#include "americas/src/sub_story/game/audio/audio_140e107d0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

int8_t sub_145ee09c0(uint64_t a1, struct s_145ee09c0_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_145ee09c0_32 *v5;

    if (a2 == NULL) {
        return 1;
    }
    v1 = a2->f0xc_32;
    if (v1 == 0) {
        return 1;
    }
    v2 = (void *)a2->f0x10_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v2 + v4);
        if (v5 == NULL) goto continue_b7;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 0))(v5, 0x24e7293a)   != 0) {
            sub_144ecfdc0(v5);
            return 1;
        }
    continue_b7:
        v4 = v4 + 8;
    } while (v3 != v4);
    return 1;
}
