#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140234c80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/physics/physics_144441fb0.h"
#include "americas/src/sub_story/game/script/script_1454adc70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_140234c80(struct s_140234c80_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    struct s_140234c80_32 *rdi;
    uint32_t v1, v3, v6, v27;
    uint64_t v2, v4, v8, v13, v15, v17, v19, v21, v22, v24, v25, v28, v29, v33, v35, v36, v37, v39, v41;
    uint16_t v5, v9, v31, v38;
    void *v7, *v14, *v20, *v23, *v30;
    struct s_140234c80_35 *v10;
    uint8_t v11, v12;
    struct s_140234c80_32 *v16, *v26;
    struct s_140234c80_36 *v18;
    struct s_140234c80_38 *v32;
    struct s_140234c80_34 *v34, *v40;
    uint8_t local_4a;
    uint8_t local_49;
    uint64_t local_48;

    v1 = a4;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    if (*(uint16_u *)v2 != 0) {
        v3 = 0xffffffff;
    } else {
        v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v5 = *(uint16_u *)v4;
        if (v5 != 0) {
            v6 = v5;
        } else {
            sub_1400716e0(&g_14a95deb8);
            v6 = *(uint16_u *)v4;
            a2 = (uint32_t)a2;
        }
        *(uint16_u *)v4 = v6 + 1;
        rdi = (struct s_140234c80_32 *)a1->f0x38_64;
        if (rdi == NULL) {
            v3 = 0xffffffff;
        } else {
            v7 = (void *)*(uint64_t __seg_gs *)0x58;
            local_49 = a2;
            v8 = *(uint64_u *)v7 + 4842;
            v9 = *(uint16_u *)v8;
            v10 = *(ptr_u *)(v7 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v11 = v10->f0x8_8;
            v12 = v11;
            if (v9 != 0) {
                v13 = rdi->f0xa8_64;
                local_4a = a4;
                if (v11 == 0) {
                    v14 = (void *)*(uint64_t __seg_gs *)0x58;
                    local_48 = (uint64_t)rdi;
                    v12 = 0;
                    v15 = a2;
                    v16 = (struct s_140234c80_32 *)(*(uint64_u *)v14 + 4848);
                    v17 = 0;
                    for (;;) {
                        if (v12 == 0) {
                            sub_1455db994();
                            v18 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v12 = v18->f0x8_8;
                            v15 = __clobbered_rdx;
                        }
                        if (v16->f0x0_64 == v13) {
                            rdi = v16;
                            break;
                        }
                        v19 = *(uint16_u *)v8;
                        v17 = v17 + 1;
                        if (v17 >= v19) {
                            v1 = (v17 & 0xffffffffffffff00) | (uint8_t)a4;
                            goto L_b17;
                        }
                        v16 = (void *)v16 + 16;
                    }
                } else {
                    v20 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v17 = 0;
                    while (*(uint64_u *)v20 != v13) {
                        v17 = v17 + 1;
                        if (v9 == v17) {
                            *(uint16_u *)v8 = v9 + 1;
                            v19 = v9;
                            v1 = (v17 & 0xffffffffffffff00) | (uint8_t)a4;
                            goto L_b19;
                        }
                        v20 = v20 + 16;
                    }
                    v15 = a2;
                }
                v21 = v17 << 4;
                v22 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + v21 + 4856;
                *(uint16_u *)v22 = *(uint16_u *)v22 + 1;
                v1 = (v21 & 0xffffffffffffff00) | (uint8_t)a4;
                v3 = (uint16_t)v17;
                a2 = (v15 & 0xffffffffffffff00) | (uint8_t)a2;
                goto L_b22;
            }
            v19 = 0;
        L_b17:
            *(uint16_u *)v8 = v19 + 1;
            if (v12 == 0) {
                sub_1455db994();
            }
        L_b19:
            v23 = (void *)rdi->f0xa8_64;
            v24 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v19 << 4);
            *(ptr_u *)(v24 + 4848) = v23;
            *(uint16_u *)(v24 + 4856) = 1;
            sub_1400716e0(v23 + 8);
            v25 = __clobbered_rdx;
            v3 = (uint16_t)v19;
            a2 = (v25 & 0xffffffffffffff00) | (uint8_t)a2;
        }
    }
L_b22:
    v26 = (struct s_140234c80_32 *)a1->f0x38_64;
    if (v26 == NULL) {
        v27 = 0;
        v28 = 0;
    } else if ((uint8_t)sub_144441fb0(v26, a2, a3) == 0) {
        v27 = 0;
        v28 = 0;
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_1402c4ea0)(a1,   &v28);
        v27 = ((uint64_t)rdi & 0xffffffffffffff00) | 1;
    }
    if (*(uint16_u *)v2 == 0) {
        if ((int32_t)v3 >= 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v29 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v3 << 4);
            v30 = (void *)(v29 + 4856);
            v31 = *(uint16_u *)v30;
            *(uint16_u *)v30 = v31 - 1;
            if (v31 == 1) {
                v32 = *(ptr_u *)(v29 + 4848);
                v33 = v32->f0x20_64;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v34 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v34->f0x1440_8 = 1;
                    v35 = sub_1400063f0();
                    v34->f0x1438_64 = v35;
                    v1 = v1;
                } else {
                    v35 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v35 != v33) {
                    sub_1402c59f0((void *)v32 + 8);
                }
                v36 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                *(uint16_u *)v36 = *(uint16_u *)v36 - 1;
            }
        }
        v37 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v38 = *(uint16_u *)v37;
        *(uint16_u *)v37 = v38 - 1;
        if (v38 == 1) {
            v39 = *(uint64_u *)&g_14a95ded0;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v40 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v40->f0x1440_8 = 1;
                v41 = sub_1400063f0();
                v40->f0x1438_64 = v41;
            } else {
                v41 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v41 != v39) {
                sub_1402c59f0(&g_14a95deb8);
            }
        }
    }
    if ((uint8_t)v27 != 0) {
        sub_1454adc70(v28, v1);
    }
    return v27;
}
