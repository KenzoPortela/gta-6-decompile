#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14471e590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405de930.h"
#include "americas/src/sub_story/game/audio/audio_140669640.h"
#include "americas/src/sub_story/game/audio/audio_1406d91a0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/audio/audio_141cc17b0.h"
#include "americas/src/sub_story/game/physics/physics_142f56750.h"
#include "americas/src/sub_story/game/task/ai_143546380.h"
#include "americas/src/sub_story/game/peds/peds_14471ec70.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/physics/physics_1459fcd30.h"

void sub_14471e590(struct class_14666e300 *a1)
{
    struct s_14471e590_32 *v1;
    struct s_14471e590_33 *v2;
    uint64_t v3, v5, v7, v9, v17, v18;
    uint32_t v4, v8, v10, v16;
    uint128_t v6, v12, v13, v14, v15;
    struct s_14529f360_0 *v11;
    uint128_t local_478;
    uint128_t local_468;
    uint128_t local_458;
    uint128_t local_448;
    uint8_t local_438[16];
    uint8_t local_3a8[48];

    v1 = (struct s_14471e590_32 *)a1->f0x10_64;
    v2 = (struct s_14471e590_33 *)sub_141cc1ab0(v1);
    if (v2 == NULL) {
        return;
    }
    if (sub_144e58980(v1->f0x9c_32) != 0) {
        return;
    }
    sub_141772a00(v2);
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2)   != 4) {
        return;
    }
    v3 = sub_1459fcf60(v2->f0x88_32, v1);
    if (v3 == 0) {
        v4 = v2->f0x88_32;
        if ((a1->f0x1f8_8 & 4) != 0) {
            v5 = ((uint64_t)(sub_142f56750(v4)));
            if (v5 != 0) {
                local_458 = *(uint128_t *)(v5 + 112);
                sub_144dc3790(&local_458, local_3a8);
                v6 = *(uint128_t *)local_3a8;
                goto L_b15;
            }
        }
        v7 = ((uint64_t)(sub_144fcdfb0(v4)));
        if (v7 == 0) {
            return;
        }
        v6 = *(uint128_t *)(v7 + 0x2ad0);
    } else {
        v8 = ((int64_t)(v3 - *(uint64_u *)&g_14ab83ed0) >> 4) * 1495681951922396077;
        if (((v8 == -1) | (v8 >= *(uint64_u *)&g_14ab83ef0)) == 0) {
            v9 = ((uint32_t)*(uint16_u *)(*(uint64_u *)&g_14ab83ee8 + ((uint64_t)v8 << 1)) << 16) | (v8 & 0x3fff);
        } else {
            v10 = ((int64_t)(v3 - *(uint64_u *)&g_14ab83f00) >> 4) * -8737931403336103397;
            if (((v10 == -1) | (v10 >= *(uint64_u *)&g_14ab83f20)) != 0) {
                v9 = 0x3fff;
            } else {
                v9 = ((uint32_t)*(uint16_u *)(*(uint64_u *)&g_14ab83f18 + ((uint64_t)v10 << 1)) << 16) + (uint64_t)(v10 & 0x3fff) + 0x4000;
            }
        }
        sub_1447203a0(a1, v9);
        v6 = *(uint128_t *)(v3 + 32);
    }
L_b15:
    local_468 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_468, &local_478);
    v11 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v11 != NULL) {
        v12 = v_fsub32x4(v6, local_478);
        local_448 = v6;
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_select32x4(insert128(0x42c80000, (uint32_t)-(int32_t)(100.0f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)))), 0, 32), u128(0x4000000040000000, 0x4000000040000000), u128(0x3fc000003fc00000, 0x3fc000003fc00000));
        *(uint32_u *)local_438 = v15;
        *(uint64_u *)&local_438[8] = 0x500000000;
        sub_1409c7a60(((struct s_140341340_1 *)(local_438)), v15);
        *(uint32_u *)&local_438[4] = 0x3f000000;
        ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->ctor_13(5, ((struct s_140007b80_0 *)(local_438)), &local_448, 0x40400000);
        sub_140f20540(v11, ((struct class_1461bf888 *)(local_438)), ((struct class_14641c458 *)(local_3a8)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 312)), ((struct class_1461bf888 *)(local_438)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->dtor();
    }
    v16 = v1->f0x9c_32;
    v17 = ((uint64_t)(sub_1450e1520(v16)));
    if (v17 != 0) {
        v18 = sub_1406d91a0(v16, 0x60ec506);
        if (v18 != 0) {
            *(uint32_u *)&local_3a8[8] = 0;
            *(uint8_t *)&local_3a8[12] = 0;
            *(uint16_u *)&local_3a8[13] = 257;
            *(uint64_u *)local_3a8 = 0x300000000;
            *(uint32_u *)&local_3a8[15] = 0;
            *(uint16_u *)&local_3a8[19] = 0;
            *(uint128_u *)&local_3a8[24] = 0;
            *(uint64_u *)&local_3a8[40] = 0;
            sub_140a4ab00(((void *)(v17 + 16)), ((void *)(v18 + 32)), 0, ((struct s_140532b80_3 *)(local_3a8)));
        }
    }
    return;
}
