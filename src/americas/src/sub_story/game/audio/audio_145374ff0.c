#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145374ff0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/network/network_1416ef290.h"
#include "americas/src/sub_story/game/physics/physics_144fd7840.h"
#include "americas/src/sub_story/game/physics/physics_145154160.h"

int32_t sub_145374ff0(uint8_t a1)
{
    struct s_144fd8570_0 *v1;
    uint64_t v2, v3;

    if ((a1 & 1) != 0) {
        v1 = *(ptr_u *)&g_1484d5f40;
        if (v1 != NULL) {
            if ((uint8_t)sub_144fd8570(v1, 0) != 0) {
                return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
            }
        }
        v2 = (uint32_t)sub_145154160();
        return sub_144fd8550(v2);
    }
    v3 = sub_145154160();
    if ((uint8_t)sub_144fd8550((uint32_t)v3) != 0) {
        v2 = 0;
        return sub_144fd8550(v2);
    }
    return 0;
}
