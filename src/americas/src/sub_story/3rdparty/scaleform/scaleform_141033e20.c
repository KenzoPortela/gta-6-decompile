#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141033e20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14023cb90.h"
#include "americas/src/sub_story/game/task/ai_1402ba4e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404c8390.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/audio/audio_1407bba20.h"
#include "americas/src/sub_story/game/script/script_14088c190.h"
#include "americas/src/sub_story/game/physics/physics_1409fde00.h"
#include "americas/src/sub_story/game/vfx/vfx_140b44ec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

int8_t sub_141033e20(struct s_141033e20_0 *a1, float a2)
{
    struct s_141033e20_32 *v1;
    uint64_t v2, v7, v10;
    uint8_t v3, v4;
    uint128_t v5, v9;
    struct s_141034040_1 *v6;
    uint32_t v8;
    uint64_t local_78;
    uint8_t local_70[16];

    v1 = (struct s_141033e20_32 *)sub_144db7b80(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = sub_14088c190(a1, sub_140b44ec0(a1));
        if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
            v3 = 1;
            v4 = 0;
        } else {
            sub_1407bc5d0(local_70);
            sub_144fd9dd0(&local_78, sub_14023cb90());
            sub_1407bc650(a1, local_70);
            sub_144fd9d80(local_78);
            ((void (*)(FD_ANYARGS))sub_1402ba570)(a1,   &v5);
            v6 = *(ptr_u *)&local_70[8];
            v7 = sub_141034040(*(uint32_u *)&local_70[4], v6, as_f32((uint32_t)v5) + a2);
            v8 = ((uint64_t)&local_78 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v7 != -1);
            if ((uint32_t)v7 == -1) {
                v4 = (uint8_t)(uint64_t)local_70;
            } else {
                v4 = (int32_t)sub_1409fde00((uint32_t)v7) > 2;
            }
            *(uint32_u *)&local_70[4] = 0;
            if (v6 != NULL) {
                sub_144d9c130(v6);
            }
            v3 = v8;
        }
    } else {
        ((struct s_144e3fa80_16 * (*)(FD_ANYARGS))sub_144e3fa80)(v1->f0x20_64,   &v9);
        v10 = sub_141033f30(a1, insert128(v9, as_u32(as_f32((uint32_t)v9) + a2), 0, 32));
        v3 = 1;
        v4 = (int32_t)v10 > 2;
    }
    return v3 & v4;
}

int32_t sub_141033f30(struct s_141033f30_0 *a1, uint128_t a2)
{
    uint64_t v1, v4, v5;
    struct s_141033f30_32 *v2;
    struct s_141034040_1 *v3;
    uint64_t local_78;
    uint8_t local_70[16];

    if ((uint8_t)sub_141034010(a2) == 0) {
        v1 = 5;
    } else {
        v2 = (struct s_141033f30_32 *)sub_14062dba0(a1->f0x9c_32);
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            sub_1407bc5d0(local_70);
            sub_144fd9dd0(&local_78, sub_14023cb90());
            sub_1407bc650(a1, local_70);
            sub_144fd9d80(local_78);
            v3 = *(ptr_u *)&local_70[8];
            v4 = sub_141034040(*(uint32_u *)&local_70[4], v3, a2);
            *(uint32_u *)&local_70[4] = 0;
            if (v3 != NULL) {
                sub_144d9c130(v3);
            }
            v5 = (uint32_t)v4;
        } else {
            v5 = sub_141034040(v2->f0x4_32, v2->f0x8_64, a2);
        }
        if (__builtin_expect(!!((uint32_t)v5 == -1), 0)) {
            v1 = 0;
        } else {
            v1 = sub_1409fde00((uint32_t)v5);
        }
    }
    return v1;
}

uint64_t sub_141034010(uint128_t a1)
{
    int32_t v1;

    v1 = v_fcmp_olt32x4(0, a1) & v_fcmp_uge32x4(a1, 0x38d1b717);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int32_t sub_141034040(uint64_t a1, struct s_141034040_1 *a2, uint128_t a3)
{
    uint64_t v1, v2, v4;
    uint32_t v3, v6, v7, v9;
    uint8_t v5;
    float v8, v10;

    if (__builtin_expect(!!((uint32_t)a1 == 0), 0)) {
        return 0xffffffff;
    }
    v1 = (uint32_t)(a1 - 1);
    v2 = (uint32_t)a1;
    v3 = *(uint32_u *)((void *)a2 + ((v1 << 6) + (v1 << 2)));
    v4 = (v2 << 6) + (v2 << 2);
    do {
        v5 = rol8(a2->f0x3f_8, 1);
        v6 = ror32(a2->f0x10_32, 18);
        v7 = ror32(a2->f0x20_32, 17);
        v8 = as_f32(~ror32(rol32(a2->f0x1c_32 ^ v7, (uint8_t)(((uint8_t)v7 & 0xf) + 5)), 16)) * as_f32(~ror32(rol32(a2->f0xc_32 ^ v6, (uint8_t)(((uint8_t)v6 & 0xf) + 3)), 16));
        if ((rol8(a2->f0x3e_8 ^ v5, (uint8_t)((v5 & 3) + 1)) & 0x10) == 0) {
            v9 = ror32(a2->f0x18_32, 17);
            v8 = f32_min_x86(v8, as_f32(~rol32(ror32(a2->f0x14_32 ^ v9, 16), (uint8_t)(((uint8_t)v9 & 0xf) + 4))));
        }
        v10 = as_f32((uint32_t)a3) - v8;
        a3 = insert128(a3, as_u32(v10), 0, 32);
        if (0.0f >= v10) {
            return a2->f0x0_32;
        }
        a2 = (void *)a2 + 68;
        v4 = v4 - 68;
    } while (v4 != 0);
    return v3;
}
