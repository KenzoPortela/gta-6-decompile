#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145302fd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/physics/physics_144432ff0.h"
#include "americas/src/sub_story/game/script/script_145208280.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145302fd0(struct s_145302fd0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t rbp;
    void *v1, *v4, *v10, *v18, *v28;
    uint64_t v2, v3, v5, v9, v11, v14, v19, v22, v23, v24, v27, v31, v33, v34, v35, v37, v39;
    uint16_t v6, v29, v36;
    uint32_t v7;
    struct s_145302fd0_34 *v8, *v21;
    struct s_145302fd0_40 *v12;
    uint8_t v13;
    struct s_145302fd0_33 *v15, *v32, *v38;
    struct s_145302fd0_41 *v16;
    struct s_145302fd0_42 *v17;
    struct s_145302fd0_0 *v20;
    struct s_145302fd0_35 *v25, *v26;
    struct s_145302fd0_37 *v30;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a5;
    v2 = a3;
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    if (__builtin_expect(!!(*(uint16_u *)v3 == 0), 0)) {
        v4 = (void *)*(uint64_t __seg_gs *)0x58;
        local_50 = 0xffffffff;
        v5 = *(uint64_u *)v4 + 4976;
        v6 = *(uint16_u *)v5;
        if (v6 != 0) {
            v7 = v6;
        } else {
            sub_1400716e0(&g_14a95deb8);
            v7 = *(uint16_u *)v5;
        }
        *(uint16_u *)v5 = v7 + 1;
        v8 = (struct s_145302fd0_34 *)a1->f0x38_64;
        local_48 = (uint64_t)v8;
        if (__builtin_expect(!!(v8 == NULL), 1)) {
            v9 = 0xffffffff;
        } else {
            v10 = (void *)*(uint64_t __seg_gs *)0x58;
            v11 = *(uint64_u *)v10 + 4842;
            v12 = *(ptr_u *)(v10 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v13 = v12->f0x8_8;
            if (*(uint16_u *)v11 == 0) {
                v14 = 0;
            } else {
                rbp = v8->f0xa8_64;
                v15 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                local_50 = 0;
                v16 = (void *)v15 + 4848;
                v9 = 0;
                do {
                    if (v13 == 0) {
                        sub_1455db994();
                        v17 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v13 = v17->f0x8_8;
                    }
                    if (v16->f0x0_64 == rbp) {
                        v16->f0x8_16 = v16->f0x8_16 + 1;
                        goto L_b2;
                    }
                    v14 = *(uint16_u *)v11;
                    v9 = v9 + 1;
                    local_50 = v9;
                    v16 = (void *)v16 + 16;
                } while (v9 < v14);
            }
            *(uint16_u *)v11 = v14 + 1;
            v9 = (uint16_t)v14;
            local_50 = v9;
            if (v13 == 0) {
                sub_1455db994();
            }
            v18 = (void *)v8->f0xa8_64;
            v19 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v14 << 4);
            *(ptr_u *)(v19 + 4848) = v18;
            *(uint16_u *)(v19 + 4856) = 1;
            sub_1400716e0(v18 + 8);
        }
    } else {
        local_50 = 0xffffffff;
        v9 = 0xffffffff;
    }
L_b2:
    v20 = a1;
    v21 = (struct s_145302fd0_34 *)a1->f0x38_64;
    for (;;) {
        v22 = a2;
        v23 = sub_1453033d0(v20, v22, v2, (uint8_t)a4);
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if ((uint8_t)v23 != 0) break;
        if (__builtin_expect(!!(v20 != v1), 0)) {
            v24 = *(uint64_u *)(v20->f0x0_64 + 744);
            if (v24 != (uint64_t)class_14651c380__vf93) {
                if (__builtin_expect(!!(!(v24 != (uint64_t)class_146535930__vf93)), 1)) {
                    v25 = (struct s_145302fd0_35 *)class_146535930__vf93((struct class_146535930 *)v20);
                } else {
                    v25 = (struct s_145302fd0_35 *)((fn_t)v24)(v20);
                }
            } else {
                v25 = (struct s_145302fd0_35 *)class_14651c380__vf93((struct class_14651c380 *)v20);
            }
            if (__builtin_expect(!!(v25 != NULL), 0)) {
                if (__builtin_expect(!!((v25->f0x1c_8 & 8) != 0), 0)) {
                    v26 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v25->f0x38_64 + 168) + 128);
                } else {
                    v26 = v25;
                }
                if ((void *)v26 != a1) {
                    if ((uint8_t)sub_145302fd0(v26, v22, v2, a4, v25)   != 0) break;
                }
            }
        }
        if (v21 == NULL) {
            rbp = 0;
            break;
        }
        v21 = (struct s_145302fd0_34 *)v21->f0xa0_64;
        if (v21 == NULL) {
            rbp = 0;
            break;
        }
        v20 = (struct s_145302fd0_0 *)v21->f0x80_64;
        if (v20 == NULL) {
            rbp = 0;
            break;
        }
    }
    if (*(uint16_u *)v3 != 0) {
        return rbp;
    }
    if (__builtin_expect(!!((int32_t)v9 >= 0), 0)) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v27 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v9 << 4);
        v28 = (void *)(v27 + 4856);
        v29 = *(uint16_u *)v28;
        *(uint16_u *)v28 = v29 - 1;
        if (v29 == 1) {
            v30 = *(ptr_u *)(v27 + 4848);
            v31 = v30->f0x20_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v32 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v32->f0x1440_8 = 1;
                v33 = sub_1400063f0();
                v32->f0x1438_64 = v33;
            } else {
                v33 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v33 != v31) {
                sub_1402c59f0((void *)v30 + 8);
            }
            v34 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v34 = *(uint16_u *)v34 - 1;
        }
    }
    v35 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
    v36 = *(uint16_u *)v35;
    *(uint16_u *)v35 = v36 - 1;
    if (v36 != 1) {
        return rbp;
    }
    v37 = *(uint64_u *)&g_14a95ded0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 1)) {
        v38 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v38->f0x1440_8 = 1;
        v39 = sub_1400063f0();
        v38->f0x1438_64 = v39;
    } else {
        v39 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v39 != v37) {
        sub_1402c59f0(&g_14a95deb8);
    }
    return rbp;
}

int32_t sub_1453033d0(struct s_1453033d0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t rsi;
    uint8_t v1, v3;
    uint32_t v2;

    v1 = a1->f0x156_8;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1 == 1), 1)) {
        return v2;
    }
    v3 = ((uint8_t)a3 ^ 1) | (v1 != 2);
    if (v3 == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 31))(a1, a2, v3)   != 0) {
            return v2;
        }
        a4 = (uint32_t)a4;
    }
    if ((uint8_t)a4 != 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 32))(a1)   != 0) {
            return v2;
        }
    }
    return 0;
}
