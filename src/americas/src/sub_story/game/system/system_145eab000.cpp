#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145eab000.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/network/network_140c22eb0.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141068dd0.h"
#include "americas/src/sub_story/game/frontend/frontend_14106a360.h"
#include "americas/src/sub_story/game/frontend/frontend_14106a4a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14106a6b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a9ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a9b10.h"
#include "americas/src/sub_story/game/audio/audio_141166950.h"
#include "americas/src/sub_story/game/peds/peds_141c89ea0.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14246b850.h"
#include "americas/src/sub_story/game/frontend/frontend_14246b9b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad1b0.h"
#include "americas/src/sub_story/game/task/ai_1452fb8a0.h"
#include "americas/src/sub_story/game/task/ai_145ca3a70.h"

void sub_145eab000(struct s_145eab000_0 *a1, struct s_145eab000_1 *a2, void *a3, uint8_t a4)
{
    uint32_t v1, v4, v5, v11, v25, v28, v31, v32;
    struct s_145eab000_32 *v2;
    uint64_t v3, v10, v16, v17, v23, v24, v26, v27, v33, v34;
    struct s_145eab000_33 *v6;
    uint8_t v7, v8, v9, v14, v15;
    uint128_t v12, v13, v19, v20, v21, v22;
    float v18;
    v256_t v29, v30;
    uint8_t local_55f;
    uint8_t local_55e;
    uint8_t local_55d;
    uint32_t local_55c;
    uint128_t local_558;
    uint8_t local_548[16];
    uint8_t local_538[16];
    uint8_t local_528[16];
    uint8_t local_518[88];
    uint8_t local_4c0[16];
    uint8_t local_4b0[456];
    uint8_t local_2e8[28];
    uint8_t local_2c8[88];
    uint8_t local_270[16];
    uint8_t local_260[484];

    if ((uint32_t)a1->f0x15d_8 << 8 == 768) {
        return;
    }
    v1 = a1->f0x100_32;
    local_55f = a4;
    v2 = (struct s_145eab000_32 *)sub_144f3a220(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = ((uint64_t)(sub_144f68b80(v2->f0x9c_32)));
    if (v3 == 0) {
        return;
    }
    sub_141c89ea0(&local_55c, a1->f0xb8_32, v1);
    v4 = local_55c;
    if ((uint8_t)sub_141166950(v4, 2) == 0) {
        return;
    }
    v5 = *(uint32_u *)sub_140081740(((void *)(v3)), v4);
    v6 = (struct s_145eab000_33 *)sub_1452fb8a0(v5, 0);
    if ((uint8_t)sub_140bf2a70(v4, v2->f0x9c_32, 0) == 0) {
        if (v6 == NULL) {
            v7 = 0;
            v8 = 1;
            v9 = 0;
            goto L_b15;
        }
        v7 = ((uint8_t (*)(FD_ANYARGS))VCALL(v6, 17))(v6);
    } else {
        v7 = 1;
        if (v6 == NULL) {
            v8 = 1;
            v9 = 0;
            goto L_b15;
        }
    }
    if ((uint8_t)sub_1410a7b00(v6, 0) == 0) {
        return;
    }
    v10 = sub_144fd53c0();
    v11 = v6->f0xb180_32;
    if ((uint32_t)sub_144dc06d0(v11, (uint32_t)v10) <= 0x240c83ff) {
        if ((uint8_t)sub_144e3f230(a1->f0xc4_32, v11) != 0) {
            if ((uint8_t)sub_1451ad1b0(v6) != 0) {
                return;
            }
        }
    }
    ((void (*)(FD_ANYARGS))sub_140f4bc40)(v6,   &v12);
    ((uint64_t (*)(FD_ANYARGS))sub_140c22eb0)(v6,   &v13);
    v14 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a3));
    local_558 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    v15 = ~v14 & 7;
    v16 = v15 == 0 ? (uint64_t)local_538 : (uint64_t)local_528;
    v17 = v15 != 0 ? (uint64_t)a3 : (uint64_t)v6 + 0x2ad0;
    sub_144dc3790(&local_558, ((void *)(v16)));
    v18 = as_f32((uint32_t)v12) * as_f32((uint32_t)v12);
    v19 = v_fsub32x4(*(uint128_t *)v17, *(uint128_u *)v16);
    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v8 = v18 > as_f32((uint32_t)v22);
    v9 = (uint32_t)v_fcmp_ole32x4(insert128(v12, as_u32(v18), 0, 32), v22) & (uint32_t)v_fcmp_olt32x4(v22, insert128(v13, as_u32(as_f32((uint32_t)v13) * as_f32((uint32_t)v13)), 0, 32));
L_b15:
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_518))->ctor();
    *(ptr_u *)local_518 = (void *)&g_1466e56c0;
    *(uint32_u *)&local_2e8[24] = 0x1ffff;
    v23 = sub_1410a9b10(v2);
    if (v8 == 0) {
        if (((v7 | v9) & 1) == 0) {
            sub_1423696d0(a1);
            goto L_b22;
        }
        local_55d = 0;
        local_55e = 0;
        sub_145ca3a70(v2->f0x9c_32, &local_55d, ((uint64_t)(&local_55e)));
        sub_14246b9b0(((struct class_1466e56c0 *)(local_2c8)), (uint32_t)v23, v2, a1->f0xc0_32, local_55d, local_55e);
        v24 = (uint64_t)local_2c8;
    } else {
        if (a2 == NULL) {
            v25 = a1->f0xc0_32;
        } else {
            v26 = VCALL(a2, 3)(a2);
            v27 = VCALL(a1, 3)(a1);
            if ((((int32_t)v26 > (int32_t)v27) & (local_55f ^ 1)) != 0) {
                ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_518))->dtor();
                return;
            }
            v28 = a1->f0xc0_32;
            if (a2->f0xc0_32 == v28) {
                ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_518))->dtor();
                return;
            }
            v25 = v28;
        }
        VCALL(a1, 4)(a1, local_548);
        sub_14246b850(((struct class_1466e56c0 *)(local_2c8)), (uint32_t)v23, local_548, v25);
        v24 = (uint64_t)local_2c8;
    }
    v29 = *(v256_u *)(v24 + 28);
    v30 = *(v256_u *)(v24 + 56);
    v31 = *(uint32_u *)(v24 + 24);
    *(uint128_u *)&local_518[8] = *(uint128_u *)(v24 + 8);
    *(uint32_u *)&local_518[24] = v31;
    *(v256_u *)&local_518[28] = v29;
    *(v256_u *)&local_518[56] = v30;
    sub_14106a4a0(((struct s_140003fc0_0 *)(local_4c0)), ((struct s_1400095e0_32 *)(local_270)));
    sub_14106a360(((struct s_14106a360_0 *)(local_4b0)), ((struct s_14106a360_0 *)(local_260)));
    sub_14106a6b0(((struct s_140003fc0_0 *)(local_2e8)), ((struct s_1400095e0_32 *)(v24 + 560)));
    v32 = *(uint32_u *)&local_260[480];
    *(uint64_u *)&local_2e8[16] = *(uint64_u *)&local_260[472];
    *(uint32_u *)&local_2e8[24] = v32;
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)v24))->dtor();
L_b22:
    if ((uint32_t)sub_1410a9ae0(((struct class_1466e56c0 *)(local_518))) != 0) {
        v33 = *(uint64_u *)&g_146df5b88;
        v34 = (uint64_t)(uint32_t)v33 * 0x5cdcfaa7 + (v33 >> 32);
        *(uint64_u *)&g_146df5b88 = v34;
        *(uint32_u *)&local_518[76] = f32_to_i32_trunc((float)(int32_t)((uint32_t)v34 & 0x7fff) * 0.030517578f) + 1000;
        sub_140365c60(((struct s_14019a870_32 *)(local_518)));
    }
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_518))->dtor();
    return;
}
