#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420afef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140051960.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/script/script_1409cb220.h"
#include "americas/src/sub_story/game/animation/animation_1411113e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141408600.h"
#include "americas/src/sub_story/game/peds/peds_141434990.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/text/text_144fc0590.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"

int32_t sub_1420afef0(struct s_1420afef0_0 *a1)
{
    struct s_1420afef0_32 *v1;
    struct s_1420afef0_33 *v2;
    uint32_t v3, v4, v7, v10, v13, v14, v15, v18;
    uint64_t v5, v11, v12;
    struct s_1420afef0_34 *v6;
    void *v8, *v16, *v17;
    struct s_1420afef0_35 *v9;
    struct s_1420afef0_36 *v19;
    struct s_1420afef0_37 *v20;
    struct s_1420afef0_38 *v21;
    struct s_1420afef0_40 *v22;
    uint8_t v23;
    struct s_1420afef0_41 *v24;
    struct s_144ffa120_0 *v25;
    struct s_1420afef0_39 *v26;
    struct s_1420afef0_42 *v27;
    uint128_t v28, v29, v30;
    float v31;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_1420afef0_32 *)sub_144efb270(a1->f0x9c_32);
    if (v1 == NULL) {
        return 17;
    }
    v2 = (struct s_1420afef0_33 *)sub_140083360(v1->f0x178_32);
    if (v2 == NULL) {
        return 17;
    }
    if ((v2->f0x216_8 & 1) != 0) {
        v3 = 18;
    } else {
        v4 = v2->f0x18c_32;
        if (v4 == 1) {
            if ((uint8_t)sub_1414087e0(v2->f0xf0_64, v2->f0xf8_16, a1, 17) == 0) {
                return 21;
            }
            if ((uint8_t)sub_1414087e0(v2->f0xf0_64, v2->f0xf8_16, a1, 18) == 0) {
                return 20;
            }
            v5 = sub_1408e7d50(v2->f0x184_32);
            if (v5 == 0) {
                return 22;
            }
            v6 = (struct s_1420afef0_34 *)sub_141111d50(v5);
            v7 = v6->f0x4_32;
            if (v7 == 0) {
                return 22;
            }
            v8 = (void *)v6->f0x8_64;
            v9 = *(ptr_u *)&g_14abb6918;
            v10 = a1->f0xa4_32;
            v11 = (uint64_t)v7 << 3;
            local_7c = a1->f0xa0_32;
            v12 = 0;
            do {
                v13 = *(uint32_u *)(v8 + v12);
                if (v13 == 0x1ffff) goto continue_1420b0059;
                v14 = v13 & 0x1ffff;
                v15 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v14 << 2));
                if ((~v15 & v9->f0x30_32) != 0 || (v15 & 0x7fe0000) != (v13 & 0xfffe0000)) goto continue_1420b0059;
                v16 = (void *)v9->f0x0_64;
                if (v16 == NULL) goto continue_1420b0059;
                v17 = v16 + v14 * v9->f0x8_32;
                if ((uint8_t)sub_141147dc0(local_7c, v10, *(uint32_u *)(v17 + 160), *(uint32_u *)(v17 + 164)) == 0) goto continue_1420b0059;
                v18 = a1->f0x9c_32;
                v19 = (struct s_1420afef0_36 *)sub_144da6540(v18);
                if (v19 != NULL) {
                    v20 = (struct s_1420afef0_37 *)v19->f0x10c8_64;
                    if (v20 != NULL) {
                        v21 = (struct s_1420afef0_38 *)sub_1409cb7e0(v20->f0xfc0_32, v20->f0x1010_8);
                        if (v21 != NULL) goto L_b30;
                    }
                }
                v22 = (struct s_1420afef0_40 *)sub_144da6540(v18);
                if (v22 == NULL) {
                    v23 = 0;
                    goto L_b37;
                }
                v24 = (struct s_1420afef0_41 *)v22->f0x10b0_64;
                if (v24 == NULL) {
                    v23 = 0;
                    goto L_b37;
                }
                v21 = (struct s_1420afef0_38 *)sub_1400519f0(v24->f0xf80_64);
                if (v21 == NULL) {
                    v23 = 0;
                    goto L_b37;
                }
            L_b30:
                v25 = (struct s_144ffa120_0 *)sub_144f20050(v21->f0x9c_32);
                if (v25 == NULL) {
                    v23 = 0;
                } else {
                    v26 = (struct s_1420afef0_39 *)sub_144ffa120(v25, a1);
                    if (v26 == NULL) {
                        v23 = 0;
                    } else {
                        v23 = (uint8_t)sub_144fd5390(v26->f0x50_32);
                    }
                }
            L_b37:
                v27 = (struct s_1420afef0_42 *)sub_144fc0590(a1->f0x9c_32);
                if (v27 == NULL) goto L_b19;
                if ((v23 | (v27->f0x247_8 ^ 1)) == 0) {
                    return 23;
                }
                goto L_b19;
            continue_1420b0059:
                v12 = v12 + 8;
            } while (v11 != v12);
            return 22;
        }
        if (v4 == 5) {
            if (as_f32((uint32_t)sub_1414350d0(v2, 5)) > 5.0f) {
                return 24;
            }
        } else if (v4 == 6) {
            return 25;
        }
    L_b19:
        local_58 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_58, &local_68);
        if ((uint8_t)sub_141408820(v2->f0x1d8_64) != 0) {
            v28 = v_fsub32x4(local_68, local_78);
            v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
            if (1.1920929e-7f >= v31 || 0.010000001f > v31) {
                return 0;
            }
        }
        v3 = 26;
    }
    return v3;
}
