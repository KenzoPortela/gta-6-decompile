#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1429622a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/audio/audio_140047d40.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/physics/physics_14507cd50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_1429622a0(struct s_1429622a0_0 *a1, struct s_1429622a0_1 *a2)
{
    uint32_t v1, v30, v32;
    void *v2, *v9, *v19, *v25, *v33;
    struct s_1429622a0_33 *v3;
    uint64_t v4, v6, v10, v20, v24, v28, v29;
    struct s_1429622a0_34 *v5;
    struct s_1429622a0_39 *v7, *v22;
    uint8_t v8, v12, v31;
    struct s_1429622a0_40 *v11;
    struct s_1429622a0_41 *v13;
    struct s_1429622a0_42 *v14;
    uint16_t v15, v16, v18, v26;
    struct s_1429622a0_44 *v17;
    struct s_1429622a0_43 *v21;
    struct s_1429622a0_45 *v23;
    struct s_1429622a0_47 *v27;

    v1 = a1->f0x44_32;
    if (v1 == 0) {
        return 1;
    }
    v2 = (void *)a1->f0x48_64;
    v3 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v4 = (uint64_t)v1 * 288 + (uint64_t)v2;
    do {
        v5 = (struct s_1429622a0_34 *)sub_14507deb0(*(uint64_u *)(v2 + 48));
        if (v5 == NULL) goto continue_b60;
        if ((void *)v5 == a2) {
            return 0;
        }
        if (v5->f0x38_64 == 0) goto continue_b60;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
        if (v3->f0x12e8_16 != 0) {
            v6 = 0xffffffff;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (v3->f0x1370_16 == 0) {
                sub_1400716e0(&g_14a95deb8);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v3->f0x1370_16 = v3->f0x1370_16 + 1;
            v7 = (struct s_1429622a0_39 *)v5->f0x38_64;
            if (v7 == NULL) {
                v6 = 0xffffffff;
                v8 = 0;
                goto L_b36;
            }
            v9 = (void *)*(uint64_t __seg_gs *)0x58;
            v10 = v7->f0xa8_64;
            v11 = *(ptr_u *)(v9 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v12 = v11->f0x8_8;
            v6 = 0;
            v13 = (struct s_1429622a0_41 *)(*(uint64_u *)v9 + 4848);
            for (;;) {
                if (v12 == 0) {
                    sub_1455db994();
                    v14 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v12 = v14->f0x8_8;
                }
                v15 = v3->f0x12ea_16;
                if (v6 >= v15) {
                    if (v12 == 0) {
                        sub_1455db994();
                        v16 = v3->f0x12ea_16;
                        v17 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v3->f0x12ea_16 = (uint32_t)v16 + 1;
                        if (v17->f0x8_8 != 0) {
                            v18 = v16;
                        } else {
                            sub_1455db994();
                            v18 = v16;
                        }
                    } else {
                        v3->f0x12ea_16 = v15 + 1;
                        v18 = v15;
                    }
                    v19 = (void *)v7->f0xa8_64;
                    v20 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v18 << 4);
                    *(ptr_u *)(v20 + 4848) = v19;
                    *(uint16_u *)(v20 + 4856) = 1;
                    sub_1400716e0(v19 + 8);
                    v6 = v18;
                    break;
                }
                if (v12 == 0) {
                    sub_1455db994();
                    v21 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v12 = v21->f0x8_8;
                }
                if (v13->f0x0_64 == v10) {
                    v13->f0x8_16 = v13->f0x8_16 + 1;
                    break;
                }
                v6 = v6 + 1;
                v13 = (void *)v13 + 16;
            }
        }
        v22 = (struct s_1429622a0_39 *)v5->f0x38_64;
        if (v22 == NULL) {
            v8 = 0;
        } else {
            v23 = (struct s_1429622a0_45 *)a2->f0x38_64;
            if (v23 == NULL) {
                v8 = 0;
            } else {
                v8 = v22->f0xa8_64 == v23->f0xa8_64;
            }
        }
    L_b36:
        v5 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        if (v5->f0x8_8 == 0) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(  &v5);
        }
        if (v3->f0x12e8_16 == 0) {
            if ((int32_t)v6 >= 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v24 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v6 << 4);
                v25 = (void *)(v24 + 4856);
                v26 = *(uint16_u *)v25;
                *(uint16_u *)v25 = v26 - 1;
                if (v26 == 1) {
                    v27 = *(ptr_u *)(v24 + 4848);
                    v28 = v27->f0x20_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                        v29 = sub_1400063f0();
                        v3->f0x1438_64 = v29;
                    } else {
                        v29 = v3->f0x1438_64;
                    }
                    if (v29 != v28) {
                        sub_1402c59f0((void *)v27 + 8);
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v3->f0x12ea_16 = v3->f0x12ea_16 - 1;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v30 = (uint32_t)v3->f0x1370_16 - 1;
                v31 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                v3->f0x1370_16 = v30;
                if (v31 != 0) {
                    v5 = (struct s_1429622a0_34 *)(uint64_t)v30;
                } else {
                    sub_1455db994();
                    v5 = (struct s_1429622a0_34 *)(uint64_t)v3->f0x1370_16;
                }
            } else {
                v32 = (uint32_t)v3->f0x1370_16 - 1;
                v3->f0x1370_16 = v32;
                v5 = (struct s_1429622a0_34 *)(uint64_t)v32;
            }
            if ((uint16_t)(uint64_t)v5 == 0) {
                v33 = *(ptr_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                    v5 = (struct s_1429622a0_34 *)sub_1400063f0();
                    v3->f0x1438_64 = (uint64_t)v5;
                } else {
                    v5 = (struct s_1429622a0_34 *)v3->f0x1438_64;
                }
                if (v5 != v33) {
                    ((uint64_t (*)(FD_ANYARGS))sub_1402c59f0)(&g_14a95deb8,   &v5);
                }
            }
        }
        if (v8 == 0) goto continue_b60;
        return 0;
    continue_b60:
        v2 = v2 + 288;
    } while ((uint64_t)v2 != v4);
    return 1;
}
