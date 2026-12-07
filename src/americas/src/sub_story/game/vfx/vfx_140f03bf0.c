#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140f03bf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/audio/audio_1406d1e00.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80b90.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

int32_t class_1465c4560__vf4(uint64_t a1, struct s_140f03bf0_1 *a2)
{
    uint64_t v1;
    uint32_t v2;
    struct s_140f03bf0_32 *v3;
    uint32_t local_14;

    v1 = a2->f0x80_64;
    if (sub_144f96a30(v1) == 0) {
        v2 = 0;
    } else {
        local_14 = 0;
        if ((uint8_t)sub_140214b20(v1, &local_14) == 0) {
            v2 = 0;
        } else {
            v3 = (struct s_140f03bf0_32 *)sub_144e6ea00(a2, 0);
            if (v3 == NULL) {
                v2 = 0;
            } else {
                v2 = (uint32_t)sub_140f03c60(v3->f0x9c_32, local_14);
            }
        }
    }
    return v2;
}

int8_t sub_140f03c60(uint32_t a1, uint32_t a2)
{
    struct s_140f03c60_32 *v1;
    struct s_140f03c60_33 *v2;

    v1 = (struct s_140f03c60_32 *)sub_144d9f7c0(a1);
    if (v1 != NULL) {
        if (v1->f0x4a40_32 > a2) {
            v2 = *(ptr_u *)((void *)v1 + (uint64_t)a2 * 184 + 0x4600);
            if (v2 != NULL) {
                return v2->f0x1c1_8;
            }
        }
    }
    return 0;
}
