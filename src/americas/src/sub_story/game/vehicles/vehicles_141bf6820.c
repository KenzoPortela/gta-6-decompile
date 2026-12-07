#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf6820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/peds/peds_140bd27a0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/script/script_145e56e90.h"

void sub_141bf6820(struct s_141bf6820_0 *a1, struct s_140217560_1 *a2, struct s_141bf6820_2 *a3, uint8_t a4)
{
    struct s_141bf6820_32 *v1;
    uint32_t v2, v3, v5, v6;
    struct s_141bf6820_33 *v4;

    if ((uint8_t)sub_140bd27a0(a2, a3, 0xe8d5b353) == 0) {
        return;
    }
    v1 = (struct s_141bf6820_32 *)sub_144eb3780(a3->f0x9c_32);
    if (v1 != NULL && (v1->f0x14_8 & 0x10) != 0) {
        v2 = 0;
        a1->f0x30_32 = v2;
        return;
    }
    if (a1->f0x44_8 == 1) {
        v3 = a1->f0x60_32;
        if (v3 != 0x1ffff) {
            v4 = *(ptr_u *)&g_14a9b3f48;
            v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v3 & 0x1ffff) << 2));
            if ((v3 ^ v5) <= 0x1ffff) {
                v6 = v4->f0x30_32;
                if ((v5 & v6) == v6 && v4->f0x0_64 != 0) {
                    if (a4 != 0) {
                        v2 = 0x70000000;
                        a1->f0x30_32 = v2;
                        return;
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_145e56e90(a3) == 0) {
        return;
    }
    v2 = 0;
    a1->f0x30_32 = v2;
    return;
}
