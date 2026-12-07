#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a799a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a92b80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a92d20.h"
#include "americas/src/sub_story/game/audio/audio_14156afd0.h"
#include "americas/src/sub_story/game/audio/audio_14576b2e0.h"

int32_t sub_144a799a0(uint32_t a1)
{
    uint32_t v1;
    uint64_t v2, v5;
    struct s_144a799a0_32 *v3;
    int32_t v4;
    struct s_144a799a0_33 *v6;

    v1 = *(uint32_u *)&g_14a17e2d4;
    if (v1 == 0) {
        return v1;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)(g_14a17e2d8 + (v2 << 3));
        v4 = v3->f0x24_32;
        if (v4 < 1) goto continue_144a799eb;
        v5 = 0;
        do {
            v6 = *(ptr_u *)((void *)v3 + (v5 << 3) + 40);
            if (v6 != NULL && v6->f0x14_32 == 4 && v6->f0xc_32 == a1) {
                sub_14576b2e0((uint64_t)v3->f0x4_32 * 1168 + 0x14a172c50, v6);
                sub_140a92c40(v6);
                return sub_140a92fd0();
            }
            v5 = v5 + 1;
        } while ((uint64_t)v4 != v5);
    continue_144a799eb:
        v2 = v2 + 1;
    } while (v2 != v1);
    return v1;
}
