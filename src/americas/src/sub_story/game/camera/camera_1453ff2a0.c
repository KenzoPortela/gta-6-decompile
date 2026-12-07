#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1453ff2a0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/script/script_1400c6d90.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/physics/physics_14086dc80.h"
#include "americas/src/sub_story/game/audio/audio_1414dc920.h"
#include "americas/src/sub_story/game/task/ai_1433d6ab0.h"
#include "americas/src/sub_story/game/camera/camera_144f8c4b0.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/camera/camera_1453ff470.h"
#include "americas/src/sub_story/game/renderer/renderer_14551cc70.h"

void sub_1453ff2a0(struct s_1453ff2a0_0 *a1)
{
    uint32_t v1, v3, v4, v10, v13, v20;
    uint128_t v2, v16, v17, v18, v19;
    void *v5, *v8, *v14;
    uint64_t v6, v7;
    struct s_1453ff2a0_32 *v9;
    struct s_1453ff2a0_33 *v11;
    struct s_1453ff2a0_35 *v12;
    struct s_1453ff2a0_34 *v15;
    uint128_t local_78;
    uint128_t local_68;

    if (a1->f0x24_32 == 0) {
        return;
    }
    sub_144f8c5c0(&local_68);
    v1 = a1->f0x24_32;
    if (v1 == 0) {
        return;
    }
    v2 = local_68;
    v3 = 0;
    v4 = v1;
    do {
        v5 = (void *)a1->f0x28_64;
        v6 = v3;
        v7 = v6 << 3;
        v8 = v5 + v7;
        v9 = *(ptr_u *)v8;
        if (v9 == NULL) {
            v10 = v4 - 1;
            if (v10 != v3) {
                *(uint64_u *)v8 = *(uint64_u *)(v5 + ((uint64_t)v10 << 3));
                v6 = a1->f0x24_32 - 1;
            }
            a1->f0x24_32 = v6;
            v3 = v3 - 1;
            v4 = v6;
        } else {
            v9->f0x38_32 = 0;
            v11 = (struct s_1453ff2a0_33 *)v9->f0x0_64;
            if (v11 == NULL) {
                sub_1414dce60(v9);
                v12 = *(ptr_u *)&g_14875e8c8;
                sub_14551cc70(v12, v9);
                if (v12->f0x18_64 != 0) {
                    sub_140189080(v12, v9);
                }
                v13 = a1->f0x24_32 - 1;
                if (v13 != v3) {
                    v14 = (void *)a1->f0x28_64;
                    *(uint64_u *)(v14 + v7) = *(uint64_u *)(v14 + ((uint64_t)v13 << 3));
                    v6 = a1->f0x24_32 - 1;
                }
                a1->f0x24_32 = v6;
                v3 = v3 - 1;
                v4 = v6;
            } else {
                sub_144f92060(v11, &local_78);
                if (v9->f0x30_8 == 0) {
                    v9->f0x38_32 = 7;
                } else {
                    v15 = (struct s_1453ff2a0_34 *)v9->f0x50_64;
                    if (v15 != NULL && v15->f0x10_64 != (uint64_t)v9) {
                        v9->f0x38_32 = 9;
                    } else {
                        if ((uint8_t)sub_1453ff470(v11->f0x70_32) == 0) {
                            v16 = v9->f0x34_32;
                            v17 = v_fsub32x4(local_78, v2);
                            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)), v_shuffle32x4(v16, v16, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                v9->f0x38_32 = 8;
                                goto L_b10;
                            }
                        }
                        if (v9->f0x60_32 == -1) {
                            sub_14086dc80(a1, v9);
                        }
                    }
                }
            L_b10:
                if (v9->f0x60_32 != -1) {
                    if (v9->f0x38_32 != 0) {
                        sub_1414dcea0(v9);
                    } else {
                        v9->f0x38_32 = 11;
                    }
                }
                v4 = a1->f0x24_32;
            }
        }
        v20 = v3 + 1;
        v3 = v20;
    } while (v3 < v4);
    return;
}
