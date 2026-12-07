#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145561e60.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/script/script_140196a70.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/audio/audio_14259c850.h"
#include "americas/src/sub_story/game/peds/peds_14526a650.h"

void class_1461ae0e0::sub_145561e60(struct s_14005d3e0_41 *a2)
{
    uint64_t v1, v3, v7, v22, v23, v28, v30, v32, v35, v38, v48;
    struct s_145561e60_33 *v2, *v31;
    uint32_t v4, v5, v8, v11, v12, v21, v33, v34, v36, v42, v43, v45, v46;
    bool v6, v9, v14, v18, v37, v41, v44, v50;
    int64_t v10, v13, v15, v16, v17, v39, v40, v47, v49;
    uint16_t v19, v26;
    void *v20, *v24, *v25, *v29;
    struct s_14526a650_0 *v27;
    uint64_t local_48;

    v1 = *(uint64_u *)&g_14764b518;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v2 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v2->f0x1440_8 = 1;
        v3 = sub_1400063f0();
        v2->f0x1438_64 = v3;
    } else {
        v3 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v3 != v1) {
        v4 = *(uint32_u *)&g_14764b500;
        for (;;) {
        continue_b6:
            if ((v4 & 0x1ff0000) == 0) {
                v5 = atomic_cas32((uint64_t)&g_14764b500, v4, v4 + 1);
                v6 = v4 == v5;
                if (v6) break;
                v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
            } else {
                v7 = v4;
                v8 = atomic_cas32((uint64_t)&g_14764b500, v4, v4 + 256);
                v9 = v4 == v8;
                if (v4 != v8) {
                    v4 = v9 ? v7 : (uint64_t)v8;
                    continue;
                }
                v10 = *(uint64_u *)&g_14764b508;
                v11 = ((uint32_t)*(uint64_u *)&g_14764b508 >> 7) & 0xffffff;
                v12 = v11;
                while (v12 != 0) {
                    if (v10 < 4294967296) {
                        pause();
                        v10 = *(uint64_u *)&g_14764b508;
                    } else {
                        v13 = atomic_cas64((uint64_t)&g_14764b508, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                        v14 = v10 == v13;
                        v15 = v14 ? v10 : v13;
                        if (v10 == v15) {
                            v4 = v7;
                            goto continue_b6;
                        }
                        v10 = v15;
                    }
                    v12 = v12 - 1;
                }
                v16 = *(uint64_u *)&g_14764b508;
                do {
                    local_48 = v16;
                    for (; v16 <= 4294967295; v16 = local_48) {
                        if ((uint8_t)sub_140006180(&g_14764b508, 1, &local_48) != 0) {
                            v4 = v7;
                            goto continue_b6;
                        }
                    }
                    v17 = atomic_cas64((uint64_t)&g_14764b508, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                    v18 = v16 == v17;
                    v16 = v18 ? v16 : v17;
                } while (local_48 != (uint64_t)v16);
                v4 = v7;
            }
        }
    }
    v19 = a2->f0xc_16;
    if (v19 != 0xffff) {
        v20 = *(ptr_u *)&g_14ab73aa0;
        v21 = v19;
        do {
            if (v20 != NULL) {
                v22 = (uint64_t)v21 * 6;
                v23 = v22 + (uint64_t)g_149e585d0;
                v24 = *(ptr_u *)(((char *)(v20)) + (uint64_t)*(uint8_t *)(g_149e585d2 + v22) * 0x8ad0 + 0x8ab8);
                if (v24 == NULL) continue;
                v25 = ((char *)(v24)) + *(uint16_u *)v23 * *(uint32_u *)&g_14ab73a88;
                v26 = *(uint16_u *)(((char *)(v25)) + 212);
                if (v26 == 0xffff) {
                    v27 = NULL;
                    v28 = 0;
                } else {
                    v29 = *(ptr_u *)(((char *)(v20)) + (uint64_t)*(uint8_t *)(((char *)(v25)) + 126) * 0x8ad0 + 0x8ac0);
                    if (v29 == NULL) {
                        v27 = NULL;
                        v28 = 0;
                    } else {
                        v27 = ((struct s_14526a650_0 *)(((char *)(v29)) + v26 * *(uint32_u *)&g_14ab73a8c));
                        if ((*(uint8_t *)(((char *)((void *)v27)) + 1594) & 0x40) != 0) {
                            v28 = 0;
                        } else {
                            v28 = *(uint64_u *)(((char *)((void *)v27)) + 808);
                        }
                    }
                }
                if (v28 == (uint64_t)this) {
                    sub_14526a650(v27);
                    v20 = *(ptr_u *)&g_14ab73aa0;
                }
                v21 = *(uint16_u *)(g_149e585d4 + v22);
            }
        } while (v21 != 0xffff);
    }
    v30 = *(uint64_u *)&g_14764b518;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v31 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v31->f0x1440_8 = 1;
        v32 = sub_1400063f0();
        v31->f0x1438_64 = v32;
    } else {
        v32 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v32 == v30) {
        return;
    }
    v33 = atomic_add32((uint64_t)&g_14764b500, 0xffffffff);
    v34 = v33 - 1;
    if ((uint8_t)v34 != 0) {
        return;
    }
    if ((v34 & 0xff0000) != 0) {
        v35 = v34;
        for (;;) {
            if (((uint32_t)v35 & 0xff0000) == 0) {
                return;
            }
            v36 = atomic_cas32((uint64_t)&g_14764b500, (uint32_t)v35, (uint32_t)(v35 - 0x10000));
            v37 = (uint32_t)v35 == v36;
            v38 = v37 ? (uint64_t)(uint32_t)v35 : (uint64_t)v36;
            if ((uint32_t)v35 != v36) {
                v35 = v38;
            } else {
                v39 = *(uint64_u *)&g_14764b510;
                for (;;) {
                    local_48 = v39;
                    for (;;) {
                        if (v39 > -1) {
                            v40 = atomic_cas64((uint64_t)&g_14764b510, (uint64_t)v39, (uint64_t)(v39 + 4294967296));
                            v41 = v39 == v40;
                            v39 = v41 ? v39 : v40;
                            if (local_48 == (uint64_t)v39) goto break_b56;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(&g_14764b510, 1, &local_48) != 0) goto break_b56;
                        v39 = local_48;
                    }
                }
            }
        break_b56:
            if (v37) {
                return;
            }
        }
    }
    if ((v34 & 0xff00) == 0) {
        return;
    }
    v42 = *(uint32_u *)&g_14764b500;
    for (;;) {
        v43 = atomic_cas32((uint64_t)&g_14764b500, v42, v42 & 0xffff00ff);
        v44 = v42 == v43;
        v45 = v44 ? (uint64_t)v42 : (uint64_t)v43;
        if (v42 != v43) {
            v42 = v45;
        } else {
            break;
        }
    }
    v46 = (v45 >> 8) & 0xff;
    if (v46 == 0) {
        return;
    }
    v47 = *(uint64_u *)&g_14764b508;
    v48 = (uint64_t)v46 << 32;
    local_48 = v47;
    for (;;) {
        if (v47 < 0) {
            if ((uint8_t)sub_1400062d0(&g_14764b508, v46, &local_48) != 0) break;
            v47 = local_48;
        } else {
            v49 = atomic_cas64((uint64_t)&g_14764b508, (uint64_t)v47, v47 + v48);
            v50 = v47 == v49;
            v47 = v50 ? v47 : v49;
            if (local_48 == (uint64_t)v47) break;
            local_48 = v47;
        }
    }
    return;
}
