#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14430ea50.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/network/network_14079f5f0.h"
#include "americas/src/sub_story/game/network/network_140d604b0.h"
#include "americas/src/sub_story/game/animation/animation_143685220.h"

uint64_t sub_14430ea50(uint64_t a1, struct s_14430ea50_1 *a2, uint64_t a3)
{
    struct s_14430ea50_32 *v1;
    uint16_t v2;
    struct s_14430ea50_33 *v3, *v5;
    uint64_t v4, v6;
    void *v7, *v9, *v11, *v14;
    uint32_t v8;
    struct s_14430ea50_34 *v10;
    struct s_14430ea50_35 *v12;
    struct s_14430ea50_36 *v13;
    uint8_t local_38[40];

    v1 = *(ptr_u *)&g_14a952388;
    v2 = v1->f0x88_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_14430ea50_33 *)v1->f0x80_64;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= (uint32_t)a3 ? v6 : ~v6 + v4;
        v5 = (struct s_14430ea50_33 *)(v8 < (uint32_t)a3 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    v9 = (void *)v3 + ((uint32_t)v2 << 4);
    if (v5 == v9 || v5->f0x0_32 != (uint32_t)a3) {
        return 0;
    }
    v10 = (struct s_14430ea50_34 *)v5->f0x8_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 5))(v10, 0xb80c9200, a3, v9)   == 0) {
        return 0;
    }
    *(uint64_u *)local_38 = 0x800000008;
    *(v256_u *)&local_38[8] = v256(0, 0, 0, 0);
    v11 = (void *)sub_143685aa0(v10, a2->f0x20_64, local_38);
    if (v11 != NULL) {
        v12 = (struct s_14430ea50_35 *)sub_140d604b0(v11);
        if (v12 == NULL) {
            return (uint64_t)v11;
        }
        v13 = *(ptr_u *)&g_14a952388;
        v14 = (void *)sub_1400ff260(v13->f0x80_64, v13->f0x88_16, v12->f0x8_32);
        if (v14 != NULL) {
            v11 = (void *)VCALL(v14, 9)(v14, a2->f0x20_64);
            return (uint64_t)v11;
        }
    }
    return 0;
}
