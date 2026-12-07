#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1436b4cc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_14088add0.h"
#include "americas/src/sub_story/game/network/network_14191d850.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/peds/peds_1458966c0.h"

uint64_t class_1464afea0__vf63(uint64_t a1, struct s_1436b4cc0_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint128_t v3;

    v1 = a2->f0x9c_32;
    v2 = sub_145049640(v1);
    if (v2 == 0) {
        return v2;
    }
    if ((uint8_t)sub_14506d5a0(v1) != 0) {
        sub_145896810(a2);
    }
    ((void (*)(FD_ANYARGS))sub_14088b860)(a2,   &v3);
    return sub_14191d9b0(a2, v3, 0);
}
