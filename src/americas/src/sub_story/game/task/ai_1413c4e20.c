#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1413c4e20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/scene/scene_1405ea970.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/task/ai_140c475e0.h"
#include "americas/src/sub_story/game/task/ai_140eda650.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"
#include "americas/src/sub_story/game/audio/audio_1411595e0.h"
#include "americas/src/sub_story/game/stats/stats_1413c4300.h"
#include "americas/src/sub_story/game/animation/animation_1413c53a0.h"
#include "americas/src/sub_story/game/task/ai_1413c57e0.h"
#include "americas/src/sub_story/game/task/ai_1413c5a70.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/task/ai_1451040e0.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1413c4e20(struct class_146660100 *a1, struct s_1413c4e20_1 *a2, uint32_t a3)
{
    struct s_1413c4e20_33 *v1;
    void *v2, *v8, *v17, *v27;
    uint32_t v3, v4, v5, v6, v10, v12, v15, v16, v18, v25, v26;
    int32_t v7;
    uint128_t v9, v24, v29;
    uint64_t v11, v22;
    struct s_1413c4e20_38 *v13;
    struct s_1413c4e20_34 *v14;
    struct s_1413c4e20_37 *v19;
    uint8_t v20, v21, v28;
    struct s_1413c4e20_39 *v23;
    uint8_t local_1a8[32];
    uint8_t local_17c[15];
    uint32_t local_16c;
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[16];
    uint64_t local_108;
    uint8_t local_f8[160];

    if ((uint8_t)sub_14501bbd0(a1->f0x1a0_32, a1->f0x1f0_8) == 0) {
        sub_140c47c80((void *)a1 + 768); return;
    }
    if ((uint8_t)sub_1413c4a20(a1->f0xd0_32) != 0) {
        sub_140c47c80((void *)a1 + 768); return;
    }
    v1 = (struct s_1413c4e20_33 *)sub_144dd7540(a2->f0x9c_32);
    if (v1 != NULL && (v1->f0x10_8 & 0x20) != 0 && v1->f0x898_64 != 0) {
        sub_140c47c80((void *)a1 + 768); return;
    }
    v2 = (void *)a1 + 768;
    if ((a1->f0x31c_8 & 4) != 0) {
        *(v256_u *)local_1a8 = v256(0, 0, 0, 0);
        if ((uint8_t)sub_1405ea970(v2, &local_16c, local_17c, local_f8, *(uint64_u *)local_1a8, *(uint64_u *)&local_1a8[8], __unset(stack_38), __unset(stack_40)) == 0) {
            return;
        }
        v3 = a1->f0x130_32;
        if (local_16c != 1) {
            v4 = v3 | 0x80;
        } else {
            a1->f0x136_8 = a1->f0x136_8 & 0xdf;
            v4 = v3 & 0xffffff7f;
        }
        a1->f0x130_32 = v4;
        sub_140c47c80(v2);
    } else {
        if ((uint8_t)a3 == 0 && a1->f0x394_8 == 1) {
            if (a1->f0x395_8 != 0) {
                v5 = *(uint32_u *)&g_14abbef40;
                a1->f0x38c_32 = v5;
                a1->f0x395_8 = 0;
                v6 = v5;
                v7 = v5;
            } else {
                v6 = a1->f0x38c_32;
                v7 = *(uint32_u *)&g_14abbef40;
            }
            if ((int32_t)(v6 + a1->f0x390_32) > v7) {
                return;
            }
        }
        v8 = (void *)a1 + 320;
        v9 = sub_1413c6710(a2, v8);
        v10 = a1->f0x1a0_32;
        v11 = (uint64_t)v10 & 0x1ffff;
        v12 = f32_to_i64_trunc(f32_fma(as_f32((uint32_t)v9), 3000.0f, 2000.0f));
        if (v11 != 0x1ffff) {
            v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3));
            if (v13 == NULL) {
                v14 = NULL;
            } else {
                v15 = *(uint32_u *)(v13->f0x28_64 + (v11 << 2));
                if (((v15 >> 17) & 0x3ff) != v10 >> 22) {
                    v14 = NULL;
                } else {
                    v16 = v13->f0x30_32;
                    if ((v15 & v16) != v16) {
                        v14 = NULL;
                    } else {
                        v17 = (void *)v13->f0x0_64;
                        if (v17 == NULL) {
                            v14 = NULL;
                        } else {
                            v14 = v17 + (uint32_t)v11 * v13->f0x8_32;
                            if (*(uint8_t *)((void *)v14 + 48) != 3) {
                                v14 = NULL;
                            }
                        }
                    }
                }
            }
        } else {
            v14 = NULL;
        }
        if ((uint8_t)sub_1408d2170(v14, 0) != 0) {
            v18 = a1->f0x540_32;
            if (v18 == 0x9dfc5cdb) {
                v12 = v12 + 2000;
            } else if (v18 == 0x1e120bf9) {
                v12 = v12 + 1500;
            } else if (v18 == 0x5891fda9) {
                v12 = v12 + 1000;
            }
        }
        a1->f0x38c_32 = *(uint32_u *)&g_14abbef40;
        a1->f0x390_32 = v12;
        a1->f0x394_8 = 1;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint32_u *)&local_17c[11] = 0;
            *(uint64_u *)&local_17c[4] = 0;
        }
        *(uint16_u *)&local_17c[10] = 4097;
        *(uint8_t *)&local_17c[12] = 1;
        *(uint8_t *)&local_17c[6] = 1;
        *(uint32_u *)local_17c = 0x20208004;
        if ((a1->f0xa85_8 & 0x10) == 0) {
            *(uint8_t *)&local_17c[6] = 17;
            *(uint8_t *)&local_17c[8] = 1;
        }
        if (v14 != NULL) {
            v19 = (struct s_1413c4e20_37 *)sub_145238d70(v14->f0x9c_32);
            if (v19 != NULL && v19->f0x58_32 != -1 && v19->f0x5c_32 != 0xffff) {
                v20 = v19->f0x74_8;
                v21 = v20 >> 7;
                goto L_b31;
            }
        }
        sub_141159b80(v8, &local_108);
        local_128 = local_108;
        v22 = sub_145104670(&local_128);
        v23 = (struct s_1413c4e20_39 *)sub_144f0eb80((uint32_t)v22, 0);
        if (v23 == NULL) {
            v24 = sub_1413c53a0(a1, a2, v8, 0, a1->f0x5c0_64, 0);
            sub_141159b80(v8, local_158);
            local_148 = *(uint128_t *)((void *)a2 + 112);
            sub_144dc3790(&local_148, local_168);
            sub_140eda650(local_f8, a2, local_168, local_158);
            *(uint32_u *)&local_f8[48] = v24;
            *(ptr_u *)&local_f8[56] = local_17c;
            v25 = *(uint32_u *)(g_1461647c8 + ((uint64_t)((a1->f0x136_8 & 4) == 0) << 2));
            goto L_b33;
        }
        sub_141159b80(v8, local_118);
        v26 = (uint32_t)sub_1413c57e0(local_118, 50.0f, 5.0f, v23);
        if (v26 == 0xffff) {
            v21 = 0;
        } else {
            v27 = *(ptr_u *)(*(uint64_u *)(v23->f0x98_64 + 16) + ((v26 / 372) << 4));
            if (v27 == NULL) {
                v21 = 0;
            } else {
                v28 = *(uint8_t *)(v27 + (uint64_t)(v26 % 372) * 44 + 8);
                v21 = v28 >> 7;
            }
        }
    L_b31:
        v29 = sub_1413c53a0(a1, a2, v8, 0, a1->f0x5c0_64, 0);
        sub_141159b80(v8, local_158);
        local_138 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_138, local_168);
        sub_140eda650(local_f8, a2, local_168, local_158);
        *(uint32_u *)&local_f8[48] = v29;
        *(ptr_u *)&local_f8[56] = local_17c;
        if (v21 != 0) {
            v25 = 0x3ff33333;
        } else {
            v25 = *(uint32_u *)(g_1461647c8 + ((uint64_t)((a1->f0x136_8 & 4) == 0) << 2));
        }
    L_b33:
        *(uint32_u *)&local_f8[156] = v25;
        sub_140edb250(v2, local_f8);
    }
    return;
}
