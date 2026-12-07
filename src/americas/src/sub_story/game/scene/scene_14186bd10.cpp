#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14186bd10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e80b0.h"
#include "americas/src/sub_story/game/scene/scene_140a85660.h"
#include "americas/src/sub_story/game/physics/physics_140c52380.h"
#include "americas/src/sub_story/game/task/ai_14162a150.h"
#include "americas/src/sub_story/game/scene/scene_14296bbb0.h"
#include "americas/src/sub_story/game/scene/scene_14296bc10.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_14506e3e0.h"

struct class_14653e240 *class_1462f7170::vf84()
{
    struct s_14186bd40_0 *v1;

    v1 = (struct s_14186bd40_0 *)sub_144e63d10(this->f0x9c_32);
    if (v1 != NULL) {
        return ((struct class_14653e240 *)(sub_14186bd40(v1)));
    }
    return v1;
}

uint64_t sub_14186bd40(struct s_14186bd40_0 *a1)
{
    uint64_t v1, v11, v12, v14, v17, v19, v20, v22, v24, v25, v29, v32;
    struct s_14186bd40_32 *v2;
    uint32_t v3, v13, v15, v30;
    uint128_t v4, v5, v6, v7, v8, v9, v10;
    struct s_14186bd40_33 *v16;
    uint8_t v18, v27, v28, v31;
    struct s_14186bd40_35 *v21;
    bool v23, v26;
    struct s_14186bd40_36 *v33;
    uint8_t local_7c[4];
    uint8_t local_78[64];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = ((struct s_14002cd70_0 *)(*(ptr_u *)(v1 + 56)));
    if (v2 == NULL) {
        return v1;
    }
    v3 = v2->f0x155_8;
    if (((v3 - 11 < 6) | ((v3 & 0xfffffffe) == 2)) != 0) {
        return v1;
    }
    v4 = *(uint128_t *)(v1 + 112);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
    v7 = v_shuffle32x4(0, *(uint128_u *)(v1 + 80), 4, 5, 6, 3);
    v8 = v_shuffle32x4(0, *(uint128_u *)(v1 + 96), 4, 5, 6, 3);
    *(uint128_t *)local_78 = *(uint128_t *)(v1 + 64);
    v9 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v10 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v9, v9), v6));
    v11 = v_truncsats32to16x4(v_ftosi_rtz32x4(v10));
    *(uint128_t *)&local_78[48] = v_shuffle32x4(v_shuffle32x4(v6, v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), v6), 4, 5, 2, 3), ((uint128_t)v11 << 64) | v11, 0, 1, 2, 4);
    *(uint128_t *)&local_78[16] = v7;
    *(uint128_t *)&local_78[32] = v8;
    sub_14506e3e0(v2, local_78);
    v1 = sub_14162a150(a1, 1);
    if (v2->f0x10_32 != 0) {
        return v1;
    }
    v12 = a1->f0x8_64 & 0xfffffffffffffff0;
    v13 = *(uint32_u *)(v12 + 52);
    if ((v13 >> 19) & 1 && (v13 & 0x60000) == 0 && (*(uint8_t *)(v12 + 49) & 0x43) == 2) {
        *(uint64_u *)local_78 = 0;
        *(uint64_u *)&local_78[8] = 0xffffffff00000000;
        *(uint16_u *)&local_78[16] = 4;
        sub_1402e0b20(local_7c, v2, ((uint64_t)(local_78)));
    } else {
        sub_140a85660(local_78, v2);
    }
    v14 = a1->f0x8_64 & 0xfffffffffffffff0;
    v15 = *(uint32_u *)(v14 + 156);
    v16 = (struct s_14186bd40_33 *)sub_144fa1860(v15);
    v17 = sub_144ef6280(v15);
    v18 = *(uint8_t *)(v14 + 49);
    v1 = sub_144e238f0(v15);
    if ((a1->f0x239_8 & 2) != 0) {
        v19 = 0;
        v20 = 0;
    } else if ((v18 & 4) != 0) {
        v19 = 0;
        v20 = 0;
    } else {
        v21 = ((struct s_140038650_32 *)(*(ptr_u *)(a1->f0x860_64 + 8)));
        v22 = v21->f0x30_64;
        v23 = v17 == 0;
        if (!v23) {
            if ((*(uint8_t *)(v17 + 34) & 8) != 0 || (*(uint8_t *)(v17 + 174) & 8) != 0) {
                v22 = v22 | 0x200000000;
            }
        }
        v24 = (uint8_t)v1 == 0 ? v22 : v22 | 0x20000000000;
        v25 = (v18 & 2) != 0 ? v24 : (uint64_t)((uint32_t)v24 & 0x230000);
        v1 = *(uint8_t *)&g_149fd6618 == 0 ? v25 : v25 | 0x400000;
        v26 = v16 == NULL;
        if (v26) {
            v27 = 0;
            v28 = 0;
        } else {
            v29 = v16->f0xe48_64;
            v27 = ((uint32_t)v29 >> 11) & 1;
            v28 = (uint32_t)(v29 >> 35) & 1;
        }
        v30 = a1->f0x220_32;
        if (!v23) {
            if ((*(uint8_t *)(v17 + 46) & 0x10) != 0) {
                v31 = 0;
            } else {
                v31 = (*(uint8_t *)(v17 + 186) & 0x10) == 0;
            }
            v1 = v28 == 0 ? ((v30 & 0x2000) != 0 ? v1 : (v27 != 0 ? v1 : (v31 != 0 ? v1 : (((uint8_t)v1 & 8) == 0 ? v1 : v1 | 0x400000000)))) : v1;
        }
        v32 = v21->f0x28_64;
        if (!v26) {
            v1 = v28 == 0 ? ((int8_t)v16->f0xe48_8 > -1 ? v1 : v1 | 0x400000000) : v1;
        }
        v20 = (v30 >> 16) & 1 ? v1 & 0xffffffffffbfffff : v1;
        if ((v32 >> 11) & 1) {
            v33 = (struct s_14186bd40_36 *)sub_144f03110(v15);
            if (v33 != NULL) {
                v1 = sub_14296bbb0(v33->f0x50_32);
                if ((uint8_t)v1 != 0) goto L_b30;
                v33 = (struct s_14186bd40_36 *)sub_14296bc10(v33->f0x4c_32);
                if ((uint8_t)(uint64_t)v33 != 0) {
                    v1 = (uint64_t)v33;
                    goto L_b30;
                }
            }
            v20 = v20 & 0xfffffffbffffffff;
            v1 = (uint64_t)v33;
        }
    L_b30:
        v19 = ((uint32_t)v20 & 0x210002) == 0 ? v32 : v32 | 0x100000000000;
    }
    v2->f0xf8_64 = v19;
    if ((v2->f0x19_8 & 0x10) == 0) {
        v2->f0x100_64 = v20;
    }
    return v1;
}
