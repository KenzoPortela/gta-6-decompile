#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140492e60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/peds/peds_14023a120.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140492e60(struct s_140492e80_1 *a1, void *a2)
{
    sub_140492e80(*(uint64_u *)&g_14a95dee0 + 8, a1, a2); return;
}

void sub_140492e80(struct s_140492e80_0 *a1, struct s_140492e80_1 *a2, void *a3)
{
    uint32_t v1, v2, v4, v45, v49;
    uint64_t v3, v6, v7, v8, v9, v15, v16, v18, v20, v32, v34, v35, v39, v41, v42, v44, v48, v50, v52;
    bool v5;
    void *v10, *v14, *v19, *v36, *v43;
    v256_t v11, v12, v13;
    struct s_140492e80_37 *v17, *v33;
    struct s_140492e80_34 *v21, *v40, *v51;
    struct s_140492e80_41 *v22;
    uint8_t v23, v46;
    struct s_140492e80_42 *v24;
    struct s_140492e80_43 *v25;
    uint16_t v26, v28, v30, v37, v47;
    struct s_140492e80_44 *v27;
    struct s_140492e80_51 *v29;
    struct s_140492e80_38 *v31;
    struct s_140492e80_47 *v38;

    v1 = a2->f0x10_32;
    v2 = a1->f0x118_32;
    v3 = a1->f0x11c_32;
    for (;;) {
        if ((uint32_t)v3 == v2) break;
        v4 = atomic_cas32((uint64_t)&a1->f0x11c_32, (uint32_t)v3, (uint32_t)(v3 + 1));
        v5 = (uint32_t)v3 == v4;
        v6 = v5 ? v3 : (uint64_t)v4;
        if ((uint32_t)v3 == v4) {
            v7 = a1->f0x120_64;
            if (v7 == 0) break;
            v8 = (uint32_t)v6;
            v9 = v7 + ((v8 << 7) + (v8 << 2));
            *(uint32_u *)v9 = v1;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v10 = (void *)(v9 + 4);
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                *(v256_u *)(v9 + 100) = v256(0, 0, 0, 0);
                *(v256_u *)(v9 + 68) = v256(0, 0, 0, 0);
                *(v256_u *)(v9 + 36) = v256(0, 0, 0, 0);
                *(v256_u *)v10 = v256(0, 0, 0, 0);
            }
            v11 = *(v256_u *)a3;
            v12 = *(v256_u *)(a3 + 32);
            v13 = *(v256_u *)(a3 + 64);
            *(v256_u *)(v9 + 100) = *(v256_u *)(a3 + 96);
            *(v256_u *)(v9 + 68) = v13;
            *(v256_u *)(v9 + 36) = v12;
            *(v256_u *)v10 = v11;
            break;
        }
        v3 = v6;
    }
    if (a2->f0x38_64 == 0) {
        a2->f0x1e_8 = a2->f0x1e_8 | 0x10;
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v14 = (void *)*(uint64_t __seg_gs *)0x58;
        v15 = *(uint64_u *)v14 + 4840;
        if (*(uint8_t *)(*(uint64_u *)(v14 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v15 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    }
    if (*(uint16_u *)v15 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v16 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        if (*(uint16_u *)v16 == 0) {
            sub_1400716e0(&g_14a95deb8);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint16_u *)v16 = *(uint16_u *)v16 + 1;
        v17 = (struct s_140492e80_37 *)a2->f0x38_64;
        if (v17 == NULL) {
            v18 = 0xffffffff;
            goto L_b32;
        }
        v19 = (void *)*(uint64_t __seg_gs *)0x58;
        v20 = v17->f0xa8_64;
        v21 = *(ptr_u *)v19;
        v22 = *(ptr_u *)(v19 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v23 = v22->f0x8_8;
        v18 = 0;
        v24 = (void *)v21 + 4848;
        for (;;) {
            if (v23 == 0) {
                sub_1455db994();
                v25 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v23 = v25->f0x8_8;
            }
            v26 = v21->f0x12ea_16;
            if (v18 >= v26) break;
            if (v23 == 0) {
                sub_1455db994();
                v27 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v23 = v27->f0x8_8;
            }
            if (v24->f0x0_64 == v20) {
                v24->f0x8_16 = v24->f0x8_16 + 1;
                goto L_b14;
            }
            v18 = v18 + 1;
            v24 = (void *)v24 + 16;
        }
        if (v23 == 0) {
            sub_1455db994();
            v28 = v21->f0x12ea_16;
            v29 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v21->f0x12ea_16 = (uint32_t)v28 + 1;
            if (v29->f0x8_8 != 0) {
                v30 = v28;
            } else {
                sub_1455db994();
                v30 = v28;
            }
        } else {
            v21->f0x12ea_16 = v26 + 1;
            v30 = v26;
        }
        v31 = (struct s_140492e80_38 *)v17->f0xa8_64;
        v32 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v30 << 4);
        *(ptr_u *)(v32 + 4848) = v31;
        *(uint16_u *)(v32 + 4856) = 1;
        sub_1400716e0((void *)v31 + 8);
        v18 = v30;
    } else {
        v18 = 0xffffffff;
    }
L_b14:
    v33 = (struct s_140492e80_37 *)a2->f0x38_64;
    if (v33 != NULL) {
        v34 = v33->f0xa8_64 + 83;
        *(uint8_t *)v34 = *(uint8_t *)v34 | 4;
    }
L_b32:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint16_u *)v15 != 0) {
        a2->f0x1e_8 = a2->f0x1e_8 | 0x10;
        return;
    }
    if ((int32_t)v18 >= 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v35 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v18 << 4);
        v36 = (void *)(v35 + 4856);
        v37 = *(uint16_u *)v36;
        *(uint16_u *)v36 = v37 - 1;
        if (v37 == 1) {
            v38 = *(ptr_u *)(v35 + 4848);
            v39 = v38->f0x20_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v40 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v40->f0x1440_8 = 1;
                v41 = sub_1400063f0();
                v40->f0x1438_64 = v41;
            } else {
                v41 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v41 != v39) {
                sub_1402c59f0((void *)v38 + 8);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v42 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v42 = *(uint16_u *)v42 - 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v43 = (void *)*(uint64_t __seg_gs *)0x58;
        v44 = *(uint64_u *)v43 + 4976;
        v45 = (uint32_t)*(uint16_u *)v44 - 1;
        v46 = *(uint8_t *)(*(uint64_u *)(v43 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint16_u *)v44 = v45;
        if (v46 != 0) {
            v47 = v45;
        } else {
            sub_1455db994();
            v47 = *(uint16_u *)v44;
        }
    } else {
        v48 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v49 = (uint32_t)*(uint16_u *)v48 - 1;
        *(uint16_u *)v48 = v49;
        v47 = v49;
    }
    if (v47 != 0) {
        a2->f0x1e_8 = a2->f0x1e_8 | 0x10;
        return;
    }
    v50 = *(uint64_u *)&g_14a95ded0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v51 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v51->f0x1440_8 = 1;
        v52 = sub_1400063f0();
        v51->f0x1438_64 = v52;
    } else {
        v52 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v52 != v50) {
        sub_1402c59f0(&g_14a95deb8);
    }
    a2->f0x1e_8 = a2->f0x1e_8 | 0x10;
    return;
}
