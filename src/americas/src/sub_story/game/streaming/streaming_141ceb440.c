#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141ceb440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/vfx/vfx_140064630.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14026db50.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141ceb440(void *a1, struct s_141ceb440_1 *a2)
{
    void *v1, *v7, *v18, *v20, *v21, *v26, *v33;
    uint64_t v2, v3, v5, v6, v19, v25, v29, v31, v32, v34, v38, v40, v42;
    struct s_141ceb440_38 *v4;
    struct s_141ceb440_34 *v8, *v30, *v41;
    struct s_141ceb440_39 *v9;
    uint8_t v10, v36;
    struct s_141ceb440_40 *v11;
    struct s_141ceb440_41 *v12;
    uint16_t v13, v15, v17, v27, v37;
    struct s_141ceb440_42 *v14;
    struct s_141ceb440_49 *v16;
    uint128_t v22, v23, v24;
    struct s_141ceb440_45 *v28;
    uint32_t v35, v39;
    uint64_t local_48;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 4840;
        if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    }
    if (*(uint16_u *)v2 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        if (*(uint16_u *)v3 == 0) {
            sub_1400716e0(&g_14a95deb8);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint16_u *)v3 = *(uint16_u *)v3 + 1;
        v4 = (struct s_141ceb440_38 *)a2->f0x38_64;
        if (v4 == NULL) {
            v5 = 0xffffffff;
        } else {
            local_48 = (uint64_t)v4;
            v6 = v4->f0xa8_64;
            v7 = (void *)*(uint64_t __seg_gs *)0x58;
            v8 = *(ptr_u *)v7;
            v9 = *(ptr_u *)(v7 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v10 = v9->f0x8_8;
            v5 = 0;
            v11 = (void *)v8 + 4848;
            for (;;) {
                if (v10 == 0) {
                    sub_1455db994();
                    v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v10 = v12->f0x8_8;
                }
                v13 = v8->f0x12ea_16;
                if (v5 >= v13) break;
                if (v10 == 0) {
                    sub_1455db994();
                    v14 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v10 = v14->f0x8_8;
                }
                if (v11->f0x0_64 == v6) {
                    v11->f0x8_16 = v11->f0x8_16 + 1;
                    goto L_b5;
                }
                v5 = v5 + 1;
                v11 = (void *)v11 + 16;
            }
            if (v10 == 0) {
                sub_1455db994();
                v15 = v8->f0x12ea_16;
                v16 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v8->f0x12ea_16 = (uint32_t)v15 + 1;
                if (v16->f0x8_8 != 0) {
                    v17 = v15;
                } else {
                    sub_1455db994();
                    v17 = v15;
                }
            } else {
                v8->f0x12ea_16 = v13 + 1;
                v17 = v13;
            }
            v18 = (void *)v4->f0xa8_64;
            v19 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v17 << 4);
            *(ptr_u *)(v19 + 4848) = v18;
            *(uint16_u *)(v19 + 4856) = 1;
            sub_1400716e0(v18 + 8);
            v5 = v17;
        }
    } else {
        v5 = 0xffffffff;
    }
L_b5:
    v20 = (void *)a2->f0x28_64;
    if (v20 == NULL) {
        v21 = (void *)a2->f0x20_64;
        if (v21 == NULL) {
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v22);
            sub_14026db50(a1, a2, (uint32_t)(uint16_t)v22 | 0x10000);
        } else {
            v23 = *(uint128_t *)(v21 + 336);
            *(uint128_t *)a1 = v23;
        }
    } else {
        v24 = *(uint128_t *)(v20 + 160);
        *(uint128_t *)a1 = v24;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint16_u *)v2 != 0) {
        return;
    }
    if ((int32_t)v5 >= 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v25 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v5 << 4);
        v26 = (void *)(v25 + 4856);
        v27 = *(uint16_u *)v26;
        *(uint16_u *)v26 = v27 - 1;
        if (v27 == 1) {
            v28 = *(ptr_u *)(v25 + 4848);
            v29 = v28->f0x20_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v30 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v30->f0x1440_8 = 1;
                v31 = sub_1400063f0();
                v30->f0x1438_64 = v31;
            } else {
                v31 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v31 != v29) {
                sub_1402c59f0((void *)v28 + 8);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v32 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v32 = *(uint16_u *)v32 - 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v33 = (void *)*(uint64_t __seg_gs *)0x58;
        v34 = *(uint64_u *)v33 + 4976;
        v35 = (uint32_t)*(uint16_u *)v34 - 1;
        v36 = *(uint8_t *)(*(uint64_u *)(v33 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint16_u *)v34 = v35;
        if (v36 != 0) {
            v37 = v35;
        } else {
            sub_1455db994();
            v37 = *(uint16_u *)v34;
        }
    } else {
        v38 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v39 = (uint32_t)*(uint16_u *)v38 - 1;
        *(uint16_u *)v38 = v39;
        v37 = v39;
    }
    if (v37 != 0) {
        return;
    }
    v40 = *(uint64_u *)&g_14a95ded0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v41 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v41->f0x1440_8 = 1;
        v42 = sub_1400063f0();
        v41->f0x1438_64 = v42;
    } else {
        v42 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v42 != v40) {
        sub_1402c59f0(&g_14a95deb8); return;
    }
    return;
}
