#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145815b90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f8170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141495030.h"
#include "americas/src/sub_story/game/frontend/frontend_1416a24f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722c00.h"
#include "americas/src/sub_story/game/camera/camera_14383f8d0.h"
#include "americas/src/sub_story/game/weapons/weapons_144223330.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_1450e1670.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"

void sub_145815b90(struct class_14666aed0 *a1)
{
    struct s_145815b90_33 *v1;
    uint32_t v2, v4, v7;
    struct s_14000b830_0 *v3;
    uint64_t v5;
    struct s_145305070_0 *v6;

    v1 = (struct s_145815b90_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x128_32;
    if (*(uint8_t *)(sub_1450fb340(v2) + 48) != 2) {
        return;
    }
    v3 = (struct s_14000b830_0 *)sub_1450fb340(v2);
    v4 = a1->f0x158_32;
    v5 = sub_1450e1670(sub_1450fb340(v2), v4, 13);
    if ((uint8_t)sub_141722c00(v3, (uint32_t)v5, 0) != 0) {
        v6 = (struct s_145305070_0 *)sub_1450fb340(v2);
        v7 = a1->f0x164_32;
        if ((uint8_t)sub_1413f8170(v6, v7) != 0) {
            if ((uint8_t)sub_143847520(sub_1450fb340(v2), v7) == 0) {
                v1->f0x56a_8 = v1->f0x56a_8 | 8;
                return;
            }
        }
        if ((uint8_t)sub_1416a24f0(sub_1450fb340(v2), v7, v4, 3) != 0) {
            v1->f0x56a_8 = v1->f0x56a_8 | 8;
        }
    } else {
        v1->f0x56a_8 = v1->f0x56a_8 & 0xf7;
    }
    return;
}
