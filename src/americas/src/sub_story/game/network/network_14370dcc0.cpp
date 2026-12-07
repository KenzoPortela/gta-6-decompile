#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14370dcc0.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/audio/audio_142043dc0.h"
#include "americas/src/sub_story/game/vfx/vfx_14370dc30.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1464fddf0::vf4(struct s_14370dcc0_1 *a2)
{
    struct s_14370dcc0_32 *v1;
    struct s_14370dcc0_33 *v2;
    uint64_t v3;

    if (sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32) == 0) {
        return 0;
    }
    v1 = (struct s_14370dcc0_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return 0;
    }
    if (VCALL(v1, 58)(v1)   != 0 && v1->f0x10_32 == 283) {
        v2 = (struct s_14370dcc0_33 *)sub_140f371e0(v1->f0xd0_32);
        if (v2 != NULL && v2->f0x2b58_32 == 1) {
            v3 = sub_140377170(v2->f0xb240_64);
            if ((uint8_t)v3 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
