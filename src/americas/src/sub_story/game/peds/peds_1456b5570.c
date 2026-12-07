#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456b5570.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/script/script_1408830e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8dc90.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"

void sub_1456b5570(struct class_1466cd2f0 *a1)
{
    struct s_1456b5570_32 *v1;
    struct s_140378550_0 *v2;
    uint8_t v3;
    struct s_1456b5570_34 *v4;
    int32_t v5, v6;
    uint8_t local_40[24];

    v1 = (struct s_1456b5570_32 *)a1->f0x10_64;
    v2 = (struct s_140378550_0 *)sub_1451af120((uint16_t)v1->f0x0_32, v1->f0x50_64);
    if (v2 == NULL) {
        return;
    }
    v3 = a1->f0x40_8;
    if (v3 == 255) {
        v4 = (struct s_1456b5570_34 *)sub_144e24670(*(uint32_u *)(a1->f0x8_64 + 156));
        if ((uint8_t)sub_144eb5740(v4->f0x5d0_16, v4->f0x5d8_16) != 0) {
            sub_140378550(v2);
            *(uint32_u *)&local_40[8] = 0xffffffff;
            *(uint16_u *)&local_40[16] = 0xff00;
            *(uint32_u *)&local_40[20] = 0;
            *(uint32_u *)local_40 = a1->f0x44_32;
            v5 = (uint32_t)sub_144eb6c10((void *)v4 + 1488) - 1;
            v6 = (int32_t)(int16_t)v4->f0x6e8_16 + 4;
            *(uint32_u *)&local_40[4] = *(uint32_u *)((void *)v4 + ((int64_t)(v6 >= v5 ? v5 : v6) << 3) + 1488);
            *(uint32_u *)&local_40[12] = 500;
            a1->f0x40_8 = (uint8_t)sub_140885680(v2, local_40);
        }
    } else if ((uint8_t)sub_140883a50(v2, v3) == 0) {
        sub_140a8dc90(v2, a1->f0x40_8);
        a1->f0x40_8 = 255;
    }
    return;
}
