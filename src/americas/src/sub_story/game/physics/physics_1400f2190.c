#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400f2280.h"
#include "americas/src/sub_story/game/peds/peds_140264850.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14407c850.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/audio/audio_144e95360.h"

int8_t sub_1400f2190(struct s_1400f2190_0 *a1, struct s_1400f2190_1 *a2, void *a3)
{
    struct s_1400f2190_32 *v1;
    struct s_1400f2190_33 *v2;
    struct s_1400f2190_1 *v3;
    uint16_t v4;
    void *v5;
    uint64_t v6;

    v1 = (struct s_1400f2190_32 *)a1->f0x0_64;
    v2 = *(ptr_u *)&g_14abcd240;
    v3 = (struct s_1400f2190_1 *)sub_144e95f70(v2->f0x48_32, v2->f0x50_64, v1->f0x0_32);
    if (v3 == NULL) {
        if (a2 == NULL) {
            *(uint64_u *)a3 = 0;
            return 0;
        }
    } else if (a2 == NULL) {
        a2 = v3;
    } else {
        a2 = (uint8_t)sub_144d9f880(v3, a2) != 0 ? v3 : a2;
    }
    v4 = a2->f0x78_16;
    if (((uint8_t)v4 & 0x10) == 0) {
        *(uint64_u *)a3 = 0;
        return 0;
    }
    if ((int8_t)v4 <= -1) {
        __trap("bp");
    }
    if (!((v4 >> 8) & 1)) {
        if ((v1->f0x8_8 & 1) != 0) {
            v5 = (void *)sub_144d9c140(16, v1->f0x18_32);
            *(ptr_u *)a3 = v5;
            memcpy(v5, a1->f0x8_64, *(uint32_u *)(a1->f0x0_64 + 24));
            a1->f0x8_64 = *(uint64_u *)a3;
            sub_14407d560(a1, a2);
            return 1;
        }
    }
    v6 = sub_140264850(a2);
    *(uint64_u *)a3 = v6;
    sub_1400f2280(a1, a2, v6, 0);
    return 1;
}
