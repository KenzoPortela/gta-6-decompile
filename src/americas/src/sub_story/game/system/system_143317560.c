#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143317560.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/task/ai_140698d00.h"
#include "americas/src/sub_story/game/scene/scene_140a7bec0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa4f70.h"
#include "americas/src/sub_story/game/system/system_140aff870.h"
#include "americas/src/sub_story/game/script/script_140ca3740.h"
#include "americas/src/sub_story/game/network/network_1419124e0.h"
#include "americas/src/sub_story/game/peds/peds_141a7baf0.h"
#include "americas/src/sub_story/game/peds/peds_141ab0690.h"
#include "americas/src/sub_story/game/peds/peds_143306930.h"
#include "americas/src/sub_story/game/system/system_14330f8a0.h"
#include "americas/src/sub_story/game/stats/stats_145059f80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145389480.h"
#include "americas/src/sub_story/game/scene/scene_145458010.h"
#include "americas/src/sub_story/game/network/network_14583c070.h"
#include "americas/src/sub_story/game/task/ai_145d22ac0.h"

uint64_t sub_143317560(struct s_143317560_0 *a1, struct s_143317560_1 *a2)
{
    uint8_t local_10[12];

    *(uint32_u *)&local_10[8] = a2->f0x8_32;
    *(uint64_u *)local_10 = a2->f0x0_64;
    return sub_1433175a0(a1->f0x0_64, local_10, a1->f0x8_64, a1->f0x10_64);
}

uint64_t sub_1433175a0(struct s_141ab0690_0 *a1, struct s_1433175a0_1 *a2, uint64_t a3, uint64_t a4)
{
    void *v1;
    uint32_t v2, v27;
    uint64_t v3, v6, v11, v14, v16, v19, v20, v23, v24, v25, v26, v29, v30, v31, v32, v33;
    int32_t v4;
    int64_t v5, v13, v17, v21, v28;
    uint128_t v7;
    bool v8, v15;
    float v9;
    uint8_t v10, v12, v18;
    uint16_t v22;
    struct s_145458010_0 *v34;
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint8_t local_b8[12];
    uint8_t local_a8[12];
    uint8_t local_98[12];
    uint8_t local_88[12];
    uint8_t local_78[12];
    uint8_t local_68[12];
    uint8_t local_58[12];
    uint8_t local_48[12];
    uint8_t local_38[12];

    v1 = (void *)a1 + 8;
    v2 = (uint32_t)(uint8_t)sub_145059f80(v1, a2) - 1;
    if (v2 > 8) {
        return v2;
    }
    switch ((uint64_t)v2) {
    case 0:
        *(uint32_u *)&local_38[8] = a2->f0x8_32;
        *(uint64_u *)local_38 = a2->f0x0_64;
        v3 = sub_140ca3740(v1, local_38);
        *(uint32_u *)local_c0 = v3;
        if (a3 == 0) goto L_b44;
        v4 = v3 + a3;
        v5 = -a3;
        *(uint32_u *)local_c0 = v4;
        v6 = v5 < 0 ? a3 : (uint64_t)v5;
        if ((int64_t)a3 >= 0) {
            if (v6 <= 0x7fffffff && v4 >= (int32_t)v3) goto L_b44;
            *(uint32_u *)local_c0 = 0x7fffffff;
            goto L_b44;
        }
        if (v6 <= 0x7fffffff && a3 >= 0xffffffff80000000 && v4 <= (int32_t)v3) goto L_b44;
        *(uint32_u *)local_c0 = 0x80000000;
        goto L_b44;
    case 1:
        *(uint32_u *)&local_58[8] = a2->f0x8_32;
        *(uint64_u *)local_58 = a2->f0x0_64;
        ((uint64_t (*)(FD_ANYARGS))sub_140affa10)(v1, local_58,   &v7);
        *(uint32_u *)local_c0 = v7;
        v8 = (int64_t)a3 < 0;
        if (a3 == 0) goto L_b44;
        v9 = as_f32((uint32_t)v7) + (float)(int64_t)a3;
        *(float_u *)local_c0 = v9;
        if (v8) {
            *(uint32_u *)local_c0 = 0x800000;
            goto L_b44;
        }
        if (!(as_f32((uint32_t)v7) > v9)) goto L_b44;
        *(uint32_u *)local_c0 = 0x7f7fffff;
        goto L_b44;
    case 2:
        return *(int32_u *)(g_146756eb0 + ((uint64_t)v2 << 2)) + (uint64_t)g_146756eb0;
    case 3:
        *(uint32_u *)&local_a8[8] = a2->f0x8_32;
        *(uint64_u *)local_a8 = a2->f0x0_64;
        v10 = (uint8_t)sub_1419124e0(v1, local_a8);
        *(uint8_t *)local_c0 = v10;
        if (a3 == 0) goto L_14331787b;
        v11 = -(uint64_t)v10;
        v12 = v11 != a3;
        *(uint8_t *)local_c0 = v12;
        v13 = -a3;
        v14 = v13 < 0 ? a3 : (uint64_t)v13;
        if ((int64_t)a3 < 0) {
            v15 = v11 == a3;
            if (v14 > 1 || (v10 | v15) == 0) goto L_1433179bc;
            goto L_14331787b;
        }
        if (v14 <= 1 && (v12 | (v10 ^ 1)) != 0) goto L_14331787b;
        *(uint8_t *)local_c0 = 1;
        goto L_14331787b;
    case 4:
        *(uint32_u *)&local_68[8] = a2->f0x8_32;
        *(uint64_u *)local_68 = a2->f0x0_64;
        v16 = sub_14583c070(v1, local_68);
        *(uint8_t *)local_c0 = v16;
        if (a3 == 0) goto L_14331787b;
        v17 = -a3;
        v18 = v16 + a3;
        *(uint8_t *)local_c0 = v18;
        v19 = v17 < 0 ? a3 : (uint64_t)v17;
        if ((int64_t)a3 < 0) {
            if (v19 > 255 || v18 > (uint8_t)v16) goto L_1433179bc;
            goto L_14331787b;
        }
        if (v19 <= 255 && v18 >= (uint8_t)v16) goto L_14331787b;
        *(uint8_t *)local_c0 = 255;
        goto L_14331787b;
    case 5:
        *(uint32_u *)&local_78[8] = a2->f0x8_32;
        *(uint64_u *)local_78 = a2->f0x0_64;
        v20 = sub_143307bc0(v1, local_78);
        *(uint16_u *)local_c0 = v20;
        if (a3 != 0) {
            v21 = -a3;
            v22 = v20 + a3;
            *(uint16_u *)local_c0 = v22;
            v23 = v21 < 0 ? a3 : (uint64_t)v21;
            if ((int64_t)a3 < 0) {
                if (v23 > 0xffff || v22 > (uint16_t)v20) {
                    *(uint16_u *)local_c0 = 0;
                }
            } else if (v23 > 0xffff || v22 < (uint16_t)v20) {
                *(uint16_u *)local_c0 = 0xffff;
            }
        }
        local_c8 = a4;
        v24 = (uint64_t)local_c0;
        v25 = 2;
        goto L_b48;
    case 6:
        *(uint32_u *)&local_88[8] = a2->f0x8_32;
        *(uint64_u *)local_88 = a2->f0x0_64;
        v26 = sub_140aa4f70(v1, local_88);
        *(uint32_u *)local_c0 = v26;
        if (a3 == 0) goto L_b44;
        v27 = v26 + a3;
        v28 = -a3;
        *(uint32_u *)local_c0 = v27;
        v29 = v28 < 0 ? a3 : (uint64_t)v28;
        if ((int64_t)a3 < 0) {
            if (v29 >> 32 == 0 && v27 <= (uint32_t)v26) goto L_b44;
            *(uint32_u *)local_c0 = 0;
            goto L_b44;
        }
        if (v29 >> 32 == 0 && v27 >= (uint32_t)v26) goto L_b44;
        *(uint32_u *)local_c0 = 0xffffffff;
        goto L_b44;
    case 7:
        *(uint32_u *)&local_98[8] = a2->f0x8_32;
        *(uint64_u *)local_98 = a2->f0x0_64;
        v30 = sub_140698ee0(v1, local_98);
        *(uint64_u *)local_c0 = v30;
        if (a3 != 0) {
            v31 = v30 + a3;
            *(uint64_u *)local_c0 = v31;
            if ((int64_t)a3 < 0) {
                if (v31 > v30) {
                    *(uint64_u *)local_c0 = 0;
                }
            } else if (v31 < v30) {
                *(uint64_u *)local_c0 = 0xffffffffffffffff;
            }
        }
        local_c8 = a4;
        v24 = (uint64_t)local_c0;
        break;
    case 8:
        *(uint32_u *)&local_48[8] = a2->f0x8_32;
        *(uint64_u *)local_48 = a2->f0x0_64;
        v32 = sub_143307b70(v1, local_48) + a3;
        local_c8 = a4;
        *(uint64_u *)local_c0 = v32;
        v24 = (uint64_t)local_c0;
        break;
    default:
        __unreachable();
    }
    v25 = 8;
    goto L_b48;
L_1433179bc:
    *(uint8_t *)local_c0 = 0;
L_14331787b:
    local_c8 = a4;
    v24 = (uint64_t)local_c0;
    v25 = 1;
    goto L_b48;
L_b44:
    local_c8 = a4;
    v24 = (uint64_t)local_c0;
    v25 = 4;
L_b48:
    v33 = sub_145389480(a1, a2, v24, v25, local_c8);
    if ((uint8_t)v33 != 0) {
        v34 = *(ptr_u *)&g_1492e0470;
        *(uint64_u *)local_b8 = a2->f0x0_64;
        *(uint32_u *)&local_b8[8] = a2->f0x8_32;
        v33 = sub_145d22ac0(v34, local_b8, a3);
    }
    return v33;
}
