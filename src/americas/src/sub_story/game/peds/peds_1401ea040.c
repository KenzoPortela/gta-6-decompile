#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401ea040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/vfx/vfx_140064630.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/system/system_14390e240.h"
#include "americas/src/sub_story/game/physics/physics_1450a7260.h"
#include "americas/src/sub_story/game/peds/peds_1450a7300.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145411a60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1401ea040(struct s_1450a7300_0 *a1, struct s_1401ea040_1 *a2, uint32_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1, v12, v35, v42;
    struct s_1401ea040_33 *v2;
    void *v3, *v9, *v20, *v25, *v32, *v49;
    uint64_t v4, v5, v7, v8, v21, v24, v28, v30, v31, v33, v37, v39, v41;
    struct s_1401ea040_45 *v6;
    struct s_1401ea040_34 *v10, *v29, *v40;
    struct s_1401ea040_46 *v11;
    struct s_1401ea040_47 *v13;
    struct s_1401ea040_48 *v14;
    uint16_t v15, v17, v19, v26, v36;
    struct s_1401ea040_49 *v16;
    struct s_1401ea040_55 *v18;
    struct s_1401ea040_36 *v22;
    struct s_1401ea040_37 *v23;
    struct s_1401ea040_40 *v27;
    uint32_t v34, v38;
    struct s_1401ea040_51 *v43;
    struct s_1401ea040_52 *v44;
    struct s_1401ea040_53 *v45;
    struct s_1450a7300_1 *v46;
    struct s_1401ea040_54 *v47;
    struct s_1450a7300_1 *v48;
    uint8_t local_6a;
    uint8_t local_69;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[24];

    local_60 = (uint64_t)a2;
    v1 = a3;
    v2 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    local_69 = a4;
    if (v2->f0x8_8 == 0) {
        sub_1455db994();
        v3 = (void *)*(uint64_t __seg_gs *)0x58;
        v4 = *(uint64_u *)v3 + 4840;
        if (*(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    }
    if (*(uint16_u *)v4 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        if (*(uint16_u *)v5 == 0) {
            sub_1400716e0(&g_14a95deb8);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint16_u *)v5 = *(uint16_u *)v5 + 1;
        v6 = (struct s_1401ea040_45 *)a2->f0x38_64;
        if (v6 == NULL) {
            v7 = 0xffffffff;
        } else {
            local_6a = a3;
            local_68 = (uint64_t)v6;
            v8 = v6->f0xa8_64;
            v9 = (void *)*(uint64_t __seg_gs *)0x58;
            v10 = *(ptr_u *)v9;
            v11 = *(ptr_u *)(v9 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v12 = v11->f0x8_8;
            v7 = 0;
            v13 = (void *)v10 + 4848;
            for (;;) {
                if (v12 == 0) {
                    sub_1455db994();
                    v14 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v12 = v14->f0x8_8;
                }
                v15 = v10->f0x12ea_16;
                if (v7 >= v15) break;
                if (v12 == 0) {
                    sub_1455db994();
                    v16 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v12 = v16->f0x8_8;
                }
                if (v13->f0x0_64 == v8) {
                    v13->f0x8_16 = v13->f0x8_16 + 1;
                    v1 = local_6a;
                    goto L_b5;
                }
                v7 = v7 + 1;
                v13 = (void *)v13 + 16;
            }
            if (v12 == 0) {
                sub_1455db994();
                v17 = v10->f0x12ea_16;
                v18 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v10->f0x12ea_16 = (uint32_t)v17 + 1;
                if (v18->f0x8_8 != 0) {
                    v19 = v17;
                } else {
                    sub_1455db994();
                    v19 = v17;
                }
            } else {
                v10->f0x12ea_16 = v15 + 1;
                v19 = v15;
            }
            v1 = local_6a;
            v20 = *(ptr_u *)(local_68 + 168);
            v21 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v19 << 4);
            *(ptr_u *)(v21 + 4848) = v20;
            *(uint16_u *)(v21 + 4856) = 1;
            sub_1400716e0(v20 + 8);
            v7 = v19;
        }
    } else {
        v7 = 0xffffffff;
    }
L_b5:
    sub_145411a60(local_58, a2);
    v22 = *(ptr_u *)&local_58[16];
    if (v22 != NULL) {
        v23 = (struct s_1401ea040_37 *)v22->f0x90_64;
        if (v23 != NULL) {
            if (v1 == 0) {
                do {
                    if ((v23->f0xce_8 & 4) == 0) {
                        sub_1450a7300(a1, v23->f0x80_64);
                    }
                    v23 = (struct s_1401ea040_37 *)v23->f0x98_64;
                } while (v23 != NULL);
            } else {
                do {
                    sub_1450a7300(a1, v23->f0x80_64);
                    v23 = (struct s_1401ea040_37 *)v23->f0x98_64;
                } while (v23 != NULL);
            }
        }
    }
    sub_140735f40(local_58);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint16_u *)v4 == 0) {
        if ((int32_t)v7 >= 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v24 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v7 << 4);
            v25 = (void *)(v24 + 4856);
            v26 = *(uint16_u *)v25;
            *(uint16_u *)v25 = v26 - 1;
            if (v26 == 1) {
                v27 = *(ptr_u *)(v24 + 4848);
                v28 = v27->f0x20_64;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v29 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v29->f0x1440_8 = 1;
                    v30 = sub_1400063f0();
                    v29->f0x1438_64 = v30;
                } else {
                    v30 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v30 != v28) {
                    sub_1402c59f0((void *)v27 + 8);
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v31 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                *(uint16_u *)v31 = *(uint16_u *)v31 - 1;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v32 = (void *)*(uint64_t __seg_gs *)0x58;
            v33 = *(uint64_u *)v32 + 4976;
            v34 = (uint32_t)*(uint16_u *)v33 - 1;
            v35 = *(uint8_t *)(*(uint64_u *)(v32 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint16_u *)v33 = v34;
            if (v35 != 0) {
                v36 = v34;
            } else {
                sub_1455db994();
                v36 = *(uint16_u *)v33;
            }
        } else {
            v37 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v38 = (uint32_t)*(uint16_u *)v37 - 1;
            *(uint16_u *)v37 = v38;
            v36 = v38;
        }
        if (v36 == 0) {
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
    v42 = a5;
    if (local_69 != 0) {
        v43 = (struct s_1401ea040_51 *)a2->f0x48_64;
        if (((v43 == NULL) | ((a2->f0x154_8 & 1) == 0)) == 0) {
            v44 = (struct s_1401ea040_52 *)sub_1450ed6c0(v43->f0x9c_32);
            if (v44 != NULL) {
                v45 = (struct s_1401ea040_53 *)v44->f0x18_64;
                if (v45 != NULL) {
                    v46 = (struct s_1450a7300_1 *)v45->f0x38_64;
                    if (v46 != NULL) {
                        sub_1450a7300(a1, v46);
                    }
                }
                v47 = (struct s_1401ea040_54 *)v44->f0x20_64;
                if (v47 != NULL) {
                    v48 = (struct s_1450a7300_1 *)v47->f0x38_64;
                    if (v48 != NULL) {
                        sub_1450a7300(a1, v48);
                    }
                }
            }
        }
    }
    v49 = (void *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0);
    *(ptr_u *)local_58 = a1;
    *(uint8_t *)&local_58[8] = v1;
    *(uint8_t *)&local_58[9] = v42;
    *(ptr_u *)&local_58[16] = &local_60;
    sub_14390ef20(v49, a2, local_58);
    return;
}
