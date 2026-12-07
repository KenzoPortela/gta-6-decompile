#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451dc3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/audio/audio_142a8ccc0.h"
#include "americas/src/sub_story/game/audio/audio_1451dc740.h"

void *sub_1451dc3c0(struct s_1451dc3c0_0 *a1, uint8_t a2)
{
    uint64_t v1, v3, v7, v19, v21, v22, v24, v27, v30, v40;
    struct s_1451dc3c0_33 *v2, *v23;
    uint32_t v4, v5, v8, v11, v12, v25, v26, v28, v34, v35, v37, v38;
    bool v6, v9, v14, v18, v29, v33, v36, v42;
    int64_t v10, v13, v15, v16, v17, v31, v32, v39, v41;
    struct s_1451dc3c0_34 *v20;
    uint64_t local_48;

    v1 = *(uint64_u *)&g_147bc8568;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v2->f0x1440_8 = 1;
        v3 = sub_1400063f0();
        v2->f0x1438_64 = v3;
    } else {
        v3 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v3 != v1) {
        v4 = *(uint32_u *)&g_147bc8550;
        for (;;) {
        continue_b6:
            if ((v4 & 0x1ff0000) == 0) {
                v5 = atomic_cas32((uint64_t)&g_147bc8550, v4, v4 + 1);
                v6 = v4 == v5;
                if (v6) break;
                v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
            } else {
                v7 = v4;
                v8 = atomic_cas32((uint64_t)&g_147bc8550, v4, v4 + 256);
                v9 = v4 == v8;
                if (v4 != v8) {
                    v4 = v9 ? v7 : (uint64_t)v8;
                    continue;
                }
                v10 = *(uint64_u *)&g_147bc8558;
                v11 = ((uint32_t)*(uint64_u *)&g_147bc8558 >> 7) & 0xffffff;
                v12 = v11;
                while (v12 != 0) {
                    if (v10 < 4294967296) {
                        pause();
                        v10 = *(uint64_u *)&g_147bc8558;
                    } else {
                        v13 = atomic_cas64((uint64_t)&g_147bc8558, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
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
                v16 = *(uint64_u *)&g_147bc8558;
                do {
                    local_48 = v16;
                    for (; v16 <= 4294967295; v16 = local_48) {
                        if ((uint8_t)sub_140006180(&g_147bc8558, 1, &local_48) != 0) {
                            v4 = v7;
                            goto continue_b6;
                        }
                    }
                    v17 = atomic_cas64((uint64_t)&g_147bc8558, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                    v18 = v16 == v17;
                    v16 = v18 ? v16 : v17;
                } while (local_48 != (uint64_t)v16);
                v4 = v7;
            }
        }
    }
    if (a1->f0x18_16 != 0) {
        v19 = 0;
        v20 = NULL;
        for (;;) {
            v21 = v19 << 3;
            if ((uint8_t)sub_1451dc740(*(uint64_u *)(a1->f0x10_64 + v21), a2) != 0) {
                if (v20 == NULL || v20->f0x1e4_8 == 0) {
                    v20 = *(ptr_u *)(a1->f0x10_64 + v21);
                }
            }
            v19 = v19 + 1;
            if (v19 >= a1->f0x18_16) break;
        }
    } else {
        v20 = NULL;
    }
    v22 = *(uint64_u *)&g_147bc8568;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v23 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v23->f0x1440_8 = 1;
        v24 = sub_1400063f0();
        v23->f0x1438_64 = v24;
    } else {
        v24 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v24 == v22) {
        return (void *)v20;
    }
    v25 = atomic_add32((uint64_t)&g_147bc8550, 0xffffffff);
    v26 = v25 - 1;
    if ((uint8_t)v26 != 0) {
        return (void *)v20;
    }
    if ((v26 & 0xff0000) != 0) {
        v27 = v26;
        for (;;) {
            if (((uint32_t)v27 & 0xff0000) == 0) {
                return (void *)v20;
            }
            v28 = atomic_cas32((uint64_t)&g_147bc8550, (uint32_t)v27, (uint32_t)(v27 - 0x10000));
            v29 = (uint32_t)v27 == v28;
            v30 = v29 ? (uint64_t)(uint32_t)v27 : (uint64_t)v28;
            if ((uint32_t)v27 != v28) {
                v27 = v30;
            } else {
                v31 = *(uint64_u *)&g_147bc8560;
                for (;;) {
                    local_48 = v31;
                    for (;;) {
                        if (v31 > -1) {
                            v32 = atomic_cas64((uint64_t)&g_147bc8560, (uint64_t)v31, (uint64_t)(v31 + 4294967296));
                            v33 = v31 == v32;
                            v31 = v33 ? v31 : v32;
                            if (local_48 == (uint64_t)v31) goto break_b51;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(&g_147bc8560, 1, &local_48) != 0) goto break_b51;
                        v31 = local_48;
                    }
                }
            }
        break_b51:
            if (v29) {
                return (void *)v20;
            }
        }
    }
    if ((v26 & 0xff00) == 0) {
        return (void *)v20;
    }
    v34 = *(uint32_u *)&g_147bc8550;
    for (;;) {
        v35 = atomic_cas32((uint64_t)&g_147bc8550, v34, v34 & 0xffff00ff);
        v36 = v34 == v35;
        v37 = v36 ? (uint64_t)v34 : (uint64_t)v35;
        if (v34 != v35) {
            v34 = v37;
        } else {
            break;
        }
    }
    v38 = (v37 >> 8) & 0xff;
    if (v38 == 0) {
        return (void *)v20;
    }
    v39 = *(uint64_u *)&g_147bc8558;
    v40 = (uint64_t)v38 << 32;
    local_48 = v39;
    for (;;) {
        if (v39 < 0) {
            if ((uint8_t)sub_1400062d0(&g_147bc8558, v38, &local_48) != 0) break;
            v39 = local_48;
        } else {
            v41 = atomic_cas64((uint64_t)&g_147bc8558, (uint64_t)v39, v39 + v40);
            v42 = v39 == v41;
            v39 = v42 ? v39 : v41;
            if (local_48 == (uint64_t)v39) break;
            local_48 = v39;
        }
    }
    return (void *)v20;
}
