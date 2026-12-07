#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403567c0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_144212980.h"
#include "americas/src/sub_story/game/peds/peds_144d9f810.h"

void sub_1403567c0(uint32_t a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    struct s_1403567c0_32 *v1;
    uint64_t v2, v3, v5, v6, v7, v8, v9;
    struct s_1403567c0_33 *v4;
    uint32_t local_44;

    if (a1 == 0) {
        return;
    }
    v1 = (struct s_1403567c0_32 *)a5;
    v2 = (uint64_t)a1 << 3;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(a2 + v3);
        if (v4 == NULL) goto continue_b14;
        if (*(uint32_u *)(VCALL(v4, 16)(v4)   + 8) == a3) {
            if (a4 != 0) {
                VCALL(v4, 26)(v4, &local_44);
                if (local_44 != a4) goto L_b9;
            }
            v5 = v1->f0x0_64;
            v6 = v1->f0x8_64;
            if (v5 == 0) {
                ((fn_t)v6)(v4);
            } else {
                ((fn_t)v6)(v5, v4);
            }
        }
    L_b9:
        if ((uint8_t)sub_144d9f810(VCALL(v4, 16)(v4)) == 0) goto continue_b14;
        v7 = sub_1442147d0(v4, a3, a4);
        if (v7 == 0) goto continue_b14;
        v8 = v1->f0x0_64;
        v9 = v1->f0x8_64;
        if (v8 == 0) {
            ((fn_t)v9)(v7);
        } else {
            ((fn_t)v9)(v8, v7);
        }
    continue_b14:
        v3 = v3 + 8;
    } while (v2 != v3);
    return;
}
