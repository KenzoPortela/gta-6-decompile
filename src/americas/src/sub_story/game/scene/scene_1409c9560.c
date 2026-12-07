#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1409c9560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/vfx/vfx_141f86a50.h"
#include "americas/src/sub_story/game/animation/animation_1436627c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_1450e18b0.h"

void sub_1409c9560(void *a1, struct s_1450e18b0_0 *a2, struct s_1409c9560_2 *a3, struct s_1409c9560_3 *a4)
{
    struct s_1409c9560_32 *v1;
    uint16_t v2;
    struct s_1409c9560_33 *v3, *v5;
    uint64_t v4, v6;
    void *v7, *v9, *v11;
    uint32_t v8, v10;
    struct s_1409c9560_34 *v12;
    uint8_t local_164[28];
    uint8_t local_148[258];

    v1 = *(ptr_u *)&g_14a952388;
    v2 = v1->f0xa0_16;
    if (v2 == 0) {
        *(uint32_u *)a1 = 0;
        return;
    }
    v3 = (struct s_1409c9560_33 *)v1->f0x98_64;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 > 0x733b91ad ? v6 : ~v6 + v4;
        v5 = (struct s_1409c9560_33 *)(v8 < 0x733b91ae ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 == (uint64_t)v3 + ((uint32_t)v2 << 4) || v5->f0x0_32 != 0x733b91ae) {
        *(uint32_u *)a1 = 0;
        return;
    }
    v9 = (void *)v5->f0x8_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 5))(v9, 0xd80cbfa9)   == 0) {
        *(uint32_u *)a1 = 0;
        return;
    }
    *(uint64_u *)local_164 = 0x500000005;
    *(uint128_u *)&local_164[8] = 0;
    *(uint16_u *)local_148 = 0;
    *(uint8_t *)&local_148[2] = 1;
    *(uint32_u *)&local_164[24] = 0;
    *(uint16_u *)&local_148[72] = 0;
    *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_148[112] = 0;
    *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_148, 0, a2);
    sub_143663280(v9 + 80, local_148, local_164, 0);
    *(uint32_u *)&local_164[8] = (uint32_t)sub_1450e18b0(a2);
    *(uint32_u *)&local_164[12] = a3->f0x20_32;
    if (a4 == NULL) {
        v10 = 0;
    } else {
        v10 = a4->f0x20_32;
    }
    *(uint32_u *)&local_164[24] = v10;
    v11 = (void *)sub_1436633a0(v9, local_164);
    if (v11 != NULL) {
        v12 = (struct s_1409c9560_34 *)sub_141f86a50(v11);
        if (v12 != NULL) {
            *(uint32_u *)a1 = v12->f0x8_32;
            return;
        }
    }
    *(uint32_u *)a1 = 0;
    return;
}
