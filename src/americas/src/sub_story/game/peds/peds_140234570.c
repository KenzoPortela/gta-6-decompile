#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140234570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_140234570(void *a1, struct s_140234570_1 *a2)
{
    void *v1, *v9, *v16, *v20, *v22, *v26;
    struct s_140234570_33 *v2, *v30, *v36;
    uint32_t v3, v6, v7;
    uint64_t v4, v10, v15, v17, v19, v21, v23, v25, v29, v31, v32, v33, v35, v37;
    uint16_t v5, v11, v27, v34;
    struct s_140234570_34 *v8;
    struct s_140234570_35 *v12;
    uint8_t v13, v14, v24;
    struct s_140234570_36 *v18;
    struct s_140234570_38 *v28;
    uint64_t local_48;

    if ((a2->f0x1c_8 & 8) != 0) {
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(ptr_u *)v1;
        if (v2->f0x12e8_16 != 0) {
            v3 = 0xffffffff;
        } else {
            v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v5 = *(uint16_u *)v4;
            if (v5 != 0) {
                v6 = v5;
            } else {
                sub_1400716e0(&g_14a95deb8);
                v6 = *(uint16_u *)v4;
            }
            v7 = v6 + 1;
            *(uint16_u *)v4 = v7;
            v8 = (struct s_140234570_34 *)a2->f0x38_64;
            if (v8 == NULL) {
                v3 = 0xffffffff;
                v1 = (void *)(uint64_t)v7;
            } else {
                v9 = (void *)*(uint64_t __seg_gs *)0x58;
                v10 = *(uint64_u *)v9 + 4842;
                v11 = *(uint16_u *)v10;
                v12 = *(ptr_u *)(v9 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v13 = v12->f0x8_8;
                v14 = v13;
                if (v11 != 0) {
                    v15 = v8->f0xa8_64;
                    local_48 = (uint64_t)v8;
                    if (v13 == 0) {
                        v14 = 0;
                        v16 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                        v17 = 0;
                        for (;;) {
                            if (v14 == 0) {
                                sub_1455db994();
                                v18 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                v14 = v18->f0x8_8;
                            }
                            if (*(uint64_u *)v16 == v15) break;
                            v19 = *(uint16_u *)v10;
                            v17 = v17 + 1;
                            if (v17 >= v19) goto L_b18;
                            v16 = v16 + 16;
                        }
                    } else {
                        v20 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                        v17 = 0;
                        while (*(uint64_u *)v20 != v15) {
                            v17 = v17 + 1;
                            if (v11 == v17) {
                                *(uint16_u *)v10 = v11 + 1;
                                v19 = v11;
                                goto L_b20;
                            }
                            v20 = v20 + 16;
                        }
                    }
                    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v21 = (uint64_t)v1 + (v17 << 4) + 4856;
                    *(uint16_u *)v21 = *(uint16_u *)v21 + 1;
                    v3 = (uint16_t)v17;
                    goto L_b22;
                }
                v19 = 0;
            L_b18:
                *(uint16_u *)v10 = v19 + 1;
                if (v14 == 0) {
                    sub_1455db994();
                }
            L_b20:
                v22 = (void *)v8->f0xa8_64;
                v23 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v19 << 4);
                *(ptr_u *)(v23 + 4848) = v22;
                *(uint16_u *)(v23 + 4856) = 1;
                v1 = (void *)sub_1400716e0(v22 + 8);
                v3 = (uint16_t)v19;
            }
        }
    L_b22:
        v24 = 1;
        if ((a2->f0x1c_8 & 8) != 0) {
            v1 = (void *)a2->f0x38_64;
            if (v1 != NULL) {
                v1 = (void *)(*(uint64_u *)(v1 + 168) + 48);
                v24 = 0;
            }
        }
        if (v2->f0x12e8_16 == 0) {
            if ((int32_t)v3 >= 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v25 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v3 << 4);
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
                    v32 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                    *(uint16_u *)v32 = *(uint16_u *)v32 - 1;
                }
            }
            v33 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v34 = *(uint16_u *)v33;
            *(uint16_u *)v33 = v34 - 1;
            if (v34 == 1) {
                v35 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v36 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v36->f0x1440_8 = 1;
                    v37 = sub_1400063f0();
                    v36->f0x1438_64 = v37;
                } else {
                    v37 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v37 != v35) {
                    sub_1402c59f0(&g_14a95deb8);
                }
            }
        }
        if (v24 == 0) {
            return v1;
        }
    }
    if (a2->f0x156_8 == 1 || (a2->f0x18_8 & 1) != 0) {
        v1 = a1 + 8;
    } else {
        v1 = a1 + 40;
    }
    return v1;
}
