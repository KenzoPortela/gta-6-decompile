#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1421071c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/camera/camera_140b29440.h"
#include "americas/src/sub_story/game/audio/audio_141436dc0.h"
#include "americas/src/sub_story/game/peds/peds_141436f60.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"

int32_t sub_1421071c0(struct s_140b29440_0 *a1)
{
    struct s_1421071c0_32 *v1;
    uint32_t v2, v3, v7;
    uint64_t v4;
    struct s_1421071c0_34 *v5;
    struct s_1421071c0_35 *v6;
    uint64_t local_c38;
    uint32_t local_c30;
    uint128_t local_c28;
    uint8_t local_c18[12];
    uint8_t local_c08[16];
    uint8_t local_6e8[1680];

    sub_144ee9d60(local_c08, a1);
    sub_1451f54f0(local_6e8, local_c08, 0);
    *(ptr_u *)local_c08 = local_6e8;
    *(uint64_u *)&local_c08[8] = 0;
    sub_14033c5e0(local_c08);
    v1 = *(ptr_u *)local_c08;
    if (v1 == NULL) {
        v2 = 0;
        sub_1451f5410(local_6e8);
        return v2;
    }
    do {
        sub_144e3ba40(v1->f0x658_64, &local_c30);
        sub_144e3ba40(v1->f0x650_64, &local_c38);
        v3 = local_c30;
        v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v3 << 4);
        if (*(uint16_u *)(v4 + 8) != (uint16_t)(v3 >> 16)) goto continue_b7;
        v5 = *(ptr_u *)v4;
        if (v5 == NULL) goto continue_b7;
        v6 = (struct s_1421071c0_35 *)v5->f0x48_64;
        if (((v6 == NULL) | ((v5->f0x154_8 & 1) == 0)) != 0 || v6->f0x30_8 != 2) goto continue_b7;
        v7 = v1->f0x674_32;
        local_c28 = *(uint128_t *)((void *)v1 + 1424);
        sub_140aa8120(&local_c28, v7, local_c18);
        if ((uint8_t)sub_141436f60(local_c38, *(uint32_u *)&local_c18[8], 0.6f) == 0) goto continue_b7;
        if ((uint8_t)sub_140b29440(a1, v6) != 0) {
            v2 = ((uint64_t)&local_c30 & 0xffffffffffffff00) | 1;
            sub_1451f5410(local_6e8);
            return v2;
        }
    continue_b7:
        sub_14033c5e0(local_c08);
        v1 = *(ptr_u *)local_c08;
    } while (v1 != NULL);
    v2 = 0;
    sub_1451f5410(local_6e8);
    return v2;
}
