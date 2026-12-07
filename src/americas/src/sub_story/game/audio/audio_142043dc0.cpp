#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142043dc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1464fdd90::vf4(struct s_142043dc0_1 *a2)
{
    struct s_140d14300_0 *v1;
    struct s_142043dc0_32 *v2;
    struct s_140d14300_1 *v3;
    uint32_t v4;
    struct s_142043dc0_33 *v5;
    uint64_t v6;
    uint8_t local_28[16];

    v1 = (struct s_140d14300_0 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142043dc0_32 *)a2->f0x50_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_140d14300_1 *)VCALL(v2, 58)(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v2->f0x10_32;
    if (v4 != 283) {
        if (v4 != 497) {
            return 0;
        }
        v5 = (struct s_142043dc0_33 *)sub_140f371e0(v2->f0xd0_32);
    } else {
        v5 = (struct s_142043dc0_33 *)sub_140f371e0(v2->f0xd0_32);
    }
    if (v5 != NULL && v5->f0x2b58_32 == 1) {
        v6 = sub_140d14300(v1, v3, ((struct s_140d14300_2 *)(v5)), ((struct s_140d13720_2 *)(local_28)));
        if ((uint8_t)v6 != 0) {
            return 1;
        }
    }
    return 0;
}
