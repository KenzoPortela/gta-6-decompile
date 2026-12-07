#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1409a44e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/system/system_14030b630.h"
#include "americas/src/sub_story/game/task/ai_1409a4840.h"
#include "americas/src/sub_story/game/task/ai_1409a4960.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1490.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e341e0.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/audio/audio_144e7de50.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

void sub_1409a44e0(struct s_1409a44e0_0 *a1)
{
    uint8_t v1, v5;
    struct s_1409a44e0_34 *v2;
    uint64_t v3, v9, v11;
    void *v4, *v12, *v19;
    struct s_1409a44e0_32 *v6, *v8, *v10;
    struct s_14030b6b0_0 *v7;
    struct s_1409a4960_1 *v13;
    struct s_1409a44e0_37 *v14;
    struct s_1409a44e0_36 *v15, *v18;
    struct s_1409a44e0_33 *v16;
    struct s_1409a44e0_35 *v17;
    uint8_t local_80[24];
    uint128_t local_68;
    uint8_t local_58[32];

    if (a1 != NULL) {
        v1 = a1->f0x30_8;
        if (v1 == 3) {
            v2 = (struct s_1409a44e0_34 *)sub_1450bb780(a1->f0x9c_32);
            if (v2 != NULL) {
                sub_144dd13d0(v2->f0x8_64); return;
            }
        } else {
            if (v1 == 2) {
                if (a1->f0xfa_8 == 8) {
                    return;
                }
                v3 = sub_144dd1490(a1->f0x20_64, a1->f0x38_64);
                if (v3 != 0) {
                    v4 = (void *)sub_144dd1490(a1->f0x20_64, a1->f0x38_64);
                    VCALL(v4, 6)(v4); return;
                }
                v5 = a1->f0x30_8;
            } else {
                v5 = v1;
            }
            v6 = (struct s_1409a44e0_32 *)a1->f0x20_64;
            *(uint64_u *)local_80 = 0x100000000;
            *(uint64_u *)&local_80[8] = 0x42c800003f800000;
            *(uint64_u *)&local_80[16] = 0x3f80000000000000;
            if (v5 == 4) {
                if (sub_144e7de50(a1, 0xffffffff) == 0) {
                    *(uint128_t *)local_58 = 0;
                    v7 = (struct s_14030b6b0_0 *)sub_144ddb100(0);
                    v8 = (struct s_1409a44e0_32 *)a1->f0x20_64;
                    if (v8 == NULL) {
                        v9 = 0;
                    } else {
                        v9 = v8->f0x60_64;
                    }
                    if ((uint8_t)sub_14030b680(v7, v9, local_58, 0xffffffff) != 0) {
                        if ((uint8_t)sub_144dd33e0(*(uint64_u *)local_58, *(uint64_u *)&local_58[8], 2, 0) != 0) {
                            v10 = (struct s_1409a44e0_32 *)a1->f0x20_64;
                            if (v10 != NULL) {
                                v11 = v10->f0x60_64;
                                if (v11 != 0) {
                                    if (sub_140258b20(sub_144ddb100(0), v11, 2) != 0) {
                                        if (sub_144dd1490(a1->f0x20_64, a1->f0x38_64) != 0) {
                                            v12 = (void *)sub_144dd1490(a1->f0x20_64, a1->f0x38_64);
                                            VCALL(v12, 6)(v12);
                                            return;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (v6 != NULL) {
                v13 = (struct s_1409a4960_1 *)sub_144e7de50(a1, 0xffffffff);
                sub_1409a4960(local_80, v13, a1);
                if (*(uint32_u *)local_80 != 41) {
                    VCALL(a1, 70)(a1, local_58);
                    local_68 = v_fsub32x4(*(uint128_t *)&local_58[16], *(uint128_u *)local_58);
                    if ((uint8_t)sub_1409a4810(a1) != 0) {
                        v14 = (struct s_1409a44e0_37 *)v6->f0x8_64;
                        if (v14 != NULL) {
                            v15 = (struct s_1409a44e0_36 *)v14->f0x20_64;
                            if (v15 != NULL && v15->f0x10_8 == 6) {
                                local_68 = v_fsub32x4(*(uint128_t *)((void *)v15 + 32), *(uint128_u *)((void *)v15 + 48));
                                goto L_1409a4673;
                            }
                        }
                    }
                    if (sub_144e4c850(v6->f0x58_32, v6->f0x84_8) != 0) {
                        v16 = (struct s_1409a44e0_33 *)a1->f0x38_64;
                        if (v16 != NULL) {
                            v17 = (struct s_1409a44e0_35 *)v16->f0x8_64;
                            if (v17 != NULL) {
                                v18 = (struct s_1409a44e0_36 *)v17->f0x20_64;
                                if (v18 != NULL) {
                                    local_68 = v_fsub32x4(*(uint128_t *)((void *)v18 + 32), *(uint128_u *)((void *)v18 + 48));
                                }
                            }
                        }
                    }
                L_1409a4673:
                    sub_1409a4840(local_80, &local_68);
                    if (v13 != NULL) {
                        if (*(uint32_u *)local_80 != 41) {
                            return;
                        }
                    }
                }
            }
            if (sub_144dd1490(a1->f0x20_64, a1->f0x38_64) != 0) {
                v19 = (void *)sub_144dd1490(a1->f0x20_64, a1->f0x38_64);
                VCALL(v19, 6)(v19);
            }
        }
    }
    return;
}

int32_t sub_1409a4810(struct s_144e258f0_0 *a1)
{
    struct s_1409a4810_32 *v1;

    v1 = (struct s_1409a4810_32 *)sub_144e258f0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144e34620(v1->f0x170_64);
}
