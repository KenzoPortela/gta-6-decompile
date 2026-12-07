#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144690ed0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/peds/peds_140a36830.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a50610.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/task/ai_14192bd30.h"
#include "americas/src/sub_story/game/system/system_141d131f0.h"
#include "americas/src/sub_story/game/network/network_142107db0.h"
#include "americas/src/sub_story/game/peds/peds_142780d00.h"
#include "americas/src/sub_story/game/task/ai_14467ce80.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ee0.h"
#include "americas/src/sub_story/game/task/ai_145255c10.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/task/ai_145311de0.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"

void sub_144690ed0(struct class_14665a4f0 *a1)
{
    uint32_t v1, v14, v15, v17;
    void *v2, *v18;
    uint64_t v3, v27, v30, v34;
    struct s_144690ed0_33 *v4;
    float v5, v13, v25, v37;
    struct s_144690ed0_34 *v6;
    uint128_t v7, v8, v9, v10, v11, v19, v20, v21, v22, v23, v24, v26, v31, v32, v33, v35, v36, v38, v39,
        v40;
    struct s_141097610_0 *v12;
    struct s_144690ed0_37 *v16;
    struct s_144690ed0_38 *v28;
    struct s_144690ed0_39 *v29;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if ((a1->f0xd0_32 & 0x1fc0000) != 0x1c0000) {
        return;
    }
    v1 = *(uint32_u *)(sub_145311de0(a1) + 72);
    v2 = (void *)sub_144f200a0(v1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        if ((uint8_t)sub_140a36830(a1) == 0) {
            v4 = (struct s_144690ed0_33 *)a1->f0x20_64;
            if (((v4 == NULL) | (a1->f0x68_32 == 0)) != 0) {
                return;
            }
            if ((v4->f0xd0_32 & 0x7ff) != 433) {
                return;
            }
            v5 = *(float_u *)&g_14a950590;
            v6 = (struct s_144690ed0_34 *)a1->f0x10_64;
            sub_144ff9ee0(sub_145311de0(a1), &local_68, 0);
            v7 = local_68;
            v8 = v_fsub32x4(v7, *(uint128_u *)((void *)v4 + 368));
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = (uint128_t)as_u32(v5 * v5);
            if ((v_fcmp_uge32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v12 = (struct s_141097610_0 *)sub_145311f50(v6->f0x9c_32);
                if (v12 == NULL) {
                    return;
                }
                v13 = *(float_u *)&g_14a95059c;
                v14 = *(uint32_u *)(sub_145311de0(a1) + 72);
                if (sub_144f200a0(v14) != 0) {
                    v15 = *(uint32_u *)(sub_145311de0(a1) + 72);
                    v16 = (struct s_144690ed0_37 *)sub_144f200a0(v15);
                    if ((~v16->f0xa4_32 & 0x7ffe) != 0) {
                        v17 = v16->f0xa0_32;
                        if ((uint8_t)sub_144d9d7a0((uint16_t)v17, v17 >> 16) != 0) {
                            v13 = f32_min_x86(v13, *(float_u *)&g_14a9505a0);
                        }
                    }
                }
                v18 = (void *)v6 + 112;
                local_b8 = *(uint128_t *)v18;
                sub_144dc3790(&local_b8, &local_78);
                v19 = local_78;
                v20 = v_fsub32x4(v7, v19);
                v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v23 = (uint128_t)as_u32(v13 * v13);
                v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v24, v_shuffle32x4(v23, v23, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v25 = *(float_u *)&g_14a950564;
                    v26 = (uint128_t)as_u32(v25 * v25);
                    if ((v_fcmp_uge32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v24) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v27 = sub_141097610(v12, v2);
                        if (v27 != 0) {
                            v28 = *(ptr_u *)v27;
                            if (v28 != NULL) {
                                v29 = (struct s_144690ed0_39 *)sub_144ed0b20(v28->f0xc_32);
                                if (v29 != NULL && (v29->f0x215_8 & 2) != 0 && (int32_t)v29->f0x208_32 <= 2) {
                                    v30 = sub_1452da260(v6);
                                    if (v30 == 0) goto L_b18;
                                    sub_144ff9ee0(sub_145311de0(a1), &local_88, 0);
                                    local_c8 = *(uint128_t *)v18;
                                    sub_144dc3790(&local_c8, &local_98);
                                    v31 = v_fsub32x4(local_98, local_88);
                                    v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                                    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                                    sub_142786360(v30 + 4256, as_f32(rcpss(rsqrtss((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))))) + -1.0f, *(uint32_u *)&g_14a950b94);
                                    goto L_b18;
                                }
                            }
                        }
                    }
                }
                v34 = sub_14192bd30(v12);
                if ((((uint64_t)v2 == v34) | (v34 == 0)) != 0) {
                    return;
                }
                local_d8 = *(uint128_t *)(v34 + 112);
                sub_144dc3790(&local_d8, &local_a8);
                v35 = v_fsub32x4(v19, local_a8);
                v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
                v37 = *(float_u *)&g_14a950578;
                v38 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                v39 = (uint128_t)as_u32(v37 * v37);
                if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)), v_shuffle32x4(v39, v39, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    return;
                }
            }
        L_b18:
            v40 = sub_145255c10(v6->f0xf8_16, *(uint32_u *)&g_14a95087c, *(uint32_u *)&g_14a95084c);
            sub_142107db0(a1, v40);
            sub_140a42280(a1, 2);
            return;
        }
        a1->f0x9f8_8 = a1->f0x9f8_8 | 1;
        v3 = 19;
    }
    sub_140a42280(a1, v3); return;
}
