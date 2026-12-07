#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143606ac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/system/system_140323f10.h"
#include "americas/src/sub_story/game/audio/audio_140323f60.h"
#include "americas/src/sub_story/game/scene/scene_1409c9560.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2f410.h"
#include "americas/src/sub_story/game/audio/audio_141f878b0.h"
#include "americas/src/sub_story/game/animation/animation_14365de60.h"
#include "americas/src/sub_story/game/network/network_144990920.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_144ef65c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef66b0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_1450e18b0.h"
#include "americas/src/sub_story/game/audio/audio_1451e0c90.h"

int32_t sub_143606ac0(struct s_14004dc20_0 *a1, struct s_143606ac0_1 *a2, void *a3)
{
    struct s_143606ac0_32 *v1;
    struct s_1401ea9a0_0 *v2;
    struct s_143606ac0_33 *v3;
    struct s_1409c9560_2 *v4;
    struct s_143606ac0_35 *v5;
    uint64_t v6, v8;
    struct s_143606ac0_36 *v7, *v10;
    void *v9, *v12, *v17;
    uint32_t v11, v15, v18;
    struct s_140323f60_2 *v13;
    struct s_144ef66b0_0 *v14;
    struct s_143606ac0_34 *v16;
    uint32_t local_144;
    uint8_t local_140[258];

    v1 = (struct s_143606ac0_32 *)sub_144e6ea00(a1, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1401ea9a0_0 *)sub_144f3a1d0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_143606ac0_33 *)sub_1401ea9a0(v2);
    if (v3 == NULL) {
        v4 = (struct s_1409c9560_2 *)sub_141f878b0(v1);
        if (v4 == NULL) {
            return 0;
        }
        *(uint16_u *)local_140 = 0;
        *(uint8_t *)&local_140[2] = 1;
        *(v256_u *)&local_140[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_140[72] = 0;
        *(v256_u *)&local_140[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_140[112] = 0;
        *(v256_u *)&local_140[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[226] = v256(0, 0, 0, 0);
        sub_144ed0120(local_140, 0, v1);
        v5 = *(ptr_u *)&g_14a952388;
        v6 = v5->f0x88_16;
        v7 = (struct s_143606ac0_36 *)v5->f0x80_64;
        do {
            v8 = v6 >> 1;
            v9 = (void *)v7 + (v8 << 4);
            v10 = v9 + 16;
            v11 = *(uint32_u *)v9;
            v6 = v11 > 0x62ed4770 ? v8 : ~v8 + v6;
            v7 = v11 < 0x62ed4771 ? v10 : v7;
        } while ((int64_t)v6 > 0);
        v12 = (void *)v7->f0x8_64;
        sub_14365e920((((uint8_t (*)(FD_ANYARGS))VCALL(v12, 5))(v12, 0xf95606c1, v10, v6)   == 0 ? 0 : (uint64_t)v12) + 80, local_140, a2, 0);
        a2->f0x8_32 = (uint32_t)sub_1450e18b0(v1);
        sub_140323f10(&local_144, v1, v4, 0);
        a2->f0xc_32 = local_144;
        sub_140c2f410(&local_144, v1->f0x9c_32);
        a2->f0x14_32 = local_144;
        sub_144990920(&local_144, v1);
        a2->f0x20_32 = local_144;
    } else {
        a2->f0x38_32 = v3->f0x38_32;
        a2->f0x8_32 = v3->f0x8_32;
        a2->f0xc_32 = v3->f0xc_32;
        a2->f0x10_32 = v3->f0x10_32;
        a2->f0x14_32 = v3->f0x14_32;
        a2->f0x20_32 = v3->f0x20_32;
        v13 = (struct s_140323f60_2 *)sub_1451e0c90(v1);
        if (v13 != NULL) {
            sub_140323f60(local_140, v1, v13);
            a2->f0x18_32 = *(uint32_u *)local_140;
        }
        v14 = (struct s_144ef66b0_0 *)v1->f0x20_64;
        v15 = v1->f0x9c_32;
        v16 = (struct s_143606ac0_34 *)sub_144ef65c0(v14, v15, 0, 1, 0);
        if (v16 == NULL) {
            return 0;
        }
        v17 = (void *)v16->f0x10_64;
        if (*(int8_t *)(v17 + 849) < 0 || (*(uint8_t *)(v17 + 840) & 0x10) != 0 || (*(uint8_t *)(v17 + 844) & 0x20) != 0) {
            sub_1409c9560(local_140, v1, v16, sub_144ef65c0(v14, v15, 1, 1, 0));
            v18 = *(uint32_u *)local_140;
            if (v18 == 0) {
                return 1;
            }
            a2->f0xc_32 = v18;
            return 1;
        }
        *(uint8_t *)a3 = 1;
    }
    return 1;
}
