#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140038aa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_140038aa0(uint64_t a1)
{
    struct s_140038aa0_33 *v1;
    uint16_t v2, v12, v15, v18, v36, v40;
    uint64_t v3, v6, v9, v22, v23, v25, v26, v28, v30, v32, v34, v38, v39, v41, v42;
    struct s_140038aa0_35 *v4;
    struct s_140038aa0_36 *v5;
    void *v7, *v8, *v10, *v24, *v27, *v31, *v35;
    uint8_t v11, v13, v20, v21;
    uint32_t v14, v16;
    struct s_140038aa0_37 *v17, *v33;
    struct s_140038aa0_38 *v19;
    struct s_140038aa0_39 *v29;
    struct s_140038aa0_41 *v37;

    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v2 = a1 >> 32;
    for (;;) {
        v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a1 << 4);
        if (*(uint16_u *)(v3 + 8) != (uint16_t)(a1 >> 16)) {
            return 0;
        }
        v4 = *(ptr_u *)v3;
        if (v4 == NULL) {
            return 0;
        }
        v5 = (struct s_140038aa0_36 *)v4->f0x30_64;
        if (v5 != NULL) {
            if (v2 != 0xfffe) {
                v6 = sub_1403dc2f0(v4, v2);
                if ((uint16_t)v6 != 0xfffe) {
                    if ((uint16_t)v6 == 0xffff) {
                        return 0;
                    }
                    v7 = (void *)v5->f0x18_64;
                    if (v7 == NULL) goto L_b15;
                    v8 = (void *)v5->f0x8_64;
                    do {
                        v9 = (uint16_t)v6;
                        v10 = v8 + (v9 << 2);
                        v11 = *(uint8_t *)v10;
                        if (v11 != 255) {
                            if ((*(uint8_t *)(v7 + (uint64_t)v11 * 432 + 429) & 2) != 0) {
                                return 1;
                            }
                        }
                        v12 = *(uint16_u *)(v10 + 2);
                        v6 = v12;
                    } while (v12 != 0xfffe);
                    goto L_b15;
                }
            }
            v9 = v5->f0x18_64;
            v13 = *(uint8_t *)v5->f0x8_64;
            if (((v9 == 0) | (v13 == 255)) == 0) {
                if ((*(uint8_t *)(v9 + (uint64_t)v13 * 432 + 429) & 2) != 0) {
                    return 1;
                }
            }
        }
    L_b15:
        if (v1->f0x12e8_16 != 0) {
            v14 = 0xffffffff;
        } else {
            v15 = v1->f0x1370_16;
            if (v15 != 0) {
                v16 = v15;
            } else {
                sub_1400716e0(&g_14a95deb8);
                v16 = v1->f0x1370_16;
            }
            v1->f0x1370_16 = v16 + 1;
            v17 = (struct s_140038aa0_37 *)v4->f0x38_64;
            if (v17 == NULL) {
                v14 = 0xffffffff;
            } else {
                v18 = v1->f0x12ea_16;
                v19 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v20 = v19->f0x8_8;
                v21 = v20;
                if (v18 == 0) {
                    v22 = 0;
                } else {
                    v23 = v17->f0xa8_64;
                    if (v20 != 0) {
                        v24 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                        v25 = 0;
                        while (*(uint64_u *)v24 != v23) {
                            v25 = v25 + 1;
                            if (v18 == v25) {
                                v1->f0x12ea_16 = v18 + 1;
                                v22 = v18;
                                goto L_b34;
                            }
                            v24 = v24 + 16;
                        }
                        v26 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v25 << 4) + 4856;
                        *(uint16_u *)v26 = *(uint16_u *)v26 + 1;
                        v14 = (uint16_t)v25;
                        goto L_b37;
                    }
                    v21 = 0;
                    v27 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v28 = 0;
                    do {
                        if (v21 == 0) {
                            sub_1455db994();
                            v29 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v21 = v29->f0x8_8;
                        }
                        if (*(uint64_u *)v27 != v23) goto continue_140038cc9;
                        v30 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v28 << 4) + 4856;
                        *(uint16_u *)v30 = *(uint16_u *)v30 + 1;
                        v14 = (uint16_t)v28;
                        goto L_b37;
                    continue_140038cc9:
                        v28 = v28 + 1;
                        v22 = v1->f0x12ea_16;
                        v27 = v27 + 16;
                    } while (v28 < v22);
                }
                v1->f0x12ea_16 = v22 + 1;
                if (v21 == 0) {
                    sub_1455db994();
                }
            L_b34:
                v31 = (void *)v17->f0xa8_64;
                v32 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v22 << 4);
                *(ptr_u *)(v32 + 4848) = v31;
                *(uint16_u *)(v32 + 4856) = 1;
                sub_1400716e0(v31 + 8);
                v14 = (uint16_t)v22;
            }
        }
    L_b37:
        v33 = (struct s_140038aa0_37 *)v4->f0x38_64;
        if (v33 != NULL) {
            a1 = v33->f0xb0_64;
            v2 = a1 >> 32;
        }
        if (v1->f0x12e8_16 != 0) goto continue_b54;
        if ((int32_t)v14 >= 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v34 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v14 << 4);
            v35 = (void *)(v34 + 4856);
            v36 = *(uint16_u *)v35;
            *(uint16_u *)v35 = v36 - 1;
            if (v36 == 1) {
                v37 = *(ptr_u *)(v34 + 4848);
                v38 = v37->f0x20_64;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                    v39 = sub_1400063f0();
                    v1->f0x1438_64 = v39;
                } else {
                    v39 = v1->f0x1438_64;
                }
                if (v39 != v38) {
                    sub_1402c59f0((void *)v37 + 8);
                }
                v1->f0x12ea_16 = v1->f0x12ea_16 - 1;
            }
        }
        v40 = v1->f0x1370_16;
        v1->f0x1370_16 = v40 - 1;
        if (v40 != 1) goto continue_b54;
        v41 = *(uint64_u *)&g_14a95ded0;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
            v42 = sub_1400063f0();
            v1->f0x1438_64 = v42;
        } else {
            v42 = v1->f0x1438_64;
        }
        if (v42 == v41) goto continue_b54;
        sub_1402c59f0(&g_14a95deb8);
    continue_b54:
        if (v33 == NULL) {
            return 0;
        }
    }
}
