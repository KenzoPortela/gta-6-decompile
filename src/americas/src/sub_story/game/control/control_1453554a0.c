#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1453554a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/task/ai_140133910.h"
#include "americas/src/sub_story/game/physics/physics_140654190.h"
#include "americas/src/sub_story/game/physics/physics_14517eba0.h"

void sub_1453554a0(struct s_1453554a0_0 *a1)
{
    uint64_t v1, v3, v6, v20, v23, v24, v37, v40, v43;
    struct s_1453554a0_33 *v2;
    void *v4, *v21;
    uint32_t v5, v7, v9, v12, v13, v22, v27, v28, v30, v31, v32, v34, v35, v41;
    bool v8, v10, v15, v19, v29, v33, v39, v42, v44, v47;
    int64_t v11, v14, v16, v17, v18, v36, v38, v45, v46;
    uint16_t v25;
    uint8_t v26;
    uint64_t local_48;

    v1 = *(uint64_u *)&g_149fe5f28;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v2->f0x1440_8 = 1;
        v3 = sub_1400063f0();
        v2->f0x1438_64 = v3;
        v4 = (void *)v2 + 5176;
    } else {
        v4 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        v3 = *(uint64_u *)v4;
    }
    if (v3 == v1) {
        *(uint8_t *)&g_149fe5f30 = *(uint8_t *)&g_149fe5f30 + 1;
    } else {
        v5 = *(uint32_u *)&g_149fe5f10;
        for (;;) {
        continue_b7:
            v6 = v5;
            if ((v5 & 0x10000ff) == 0) {
                v7 = atomic_cas32((uint64_t)&g_149fe5f10, v5, v5 | 0x1000000);
                v8 = v5 == v7;
                if (v8) break;
                v5 = v8 ? v6 : (uint64_t)v7;
            } else {
                v9 = atomic_cas32((uint64_t)&g_149fe5f10, v5, v5 + 0x10000);
                v10 = v5 == v9;
                if (v5 != v9) {
                    v5 = v10 ? v6 : (uint64_t)v9;
                    continue;
                }
                v11 = *(uint64_u *)&g_149fe5f20;
                v12 = ((uint32_t)*(uint64_u *)&g_149fe5f20 >> 7) & 0xffffff;
                v13 = v12;
                while (v13 != 0) {
                    if (v11 < 4294967296) {
                        pause();
                        v11 = *(uint64_u *)&g_149fe5f20;
                    } else {
                        v14 = atomic_cas64((uint64_t)&g_149fe5f20, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
                        v15 = v11 == v14;
                        v16 = v15 ? v11 : v14;
                        if (v11 == v16) {
                            v5 = v6;
                            goto continue_b7;
                        }
                        v11 = v16;
                    }
                    v13 = v13 - 1;
                }
                v17 = *(uint64_u *)&g_149fe5f20;
                do {
                    local_48 = v17;
                    for (; v17 <= 4294967295; v17 = local_48) {
                        if ((uint8_t)sub_140006180(&g_149fe5f20, 1, &local_48) != 0) {
                            v5 = v6;
                            goto continue_b7;
                        }
                    }
                    v18 = atomic_cas64((uint64_t)&g_149fe5f20, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
                    v19 = v17 == v18;
                    v17 = v19 ? v17 : v18;
                } while (local_48 != (uint64_t)v17);
                v5 = v6;
            }
        }
        *(uint8_t *)&g_149fe5f30 = 1;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
            v20 = sub_1400063f0();
            *(uint64_u *)v4 = v20;
        } else {
            v20 = *(uint64_u *)v4;
        }
        *(uint64_u *)&g_149fe5f28 = v20;
    }
    v21 = (void *)a1->f0x50_64;
    v22 = a1->f0x4c_32;
    if (v22 != 0) {
        v23 = (uint64_t)v22 << 1;
        v24 = 0;
        for (;;) {
            v25 = *(uint16_u *)(v21 + v24);
            if (*(uint64_u *)(a1->f0x10_64 + ((uint32_t)v25 << 4)) != 0) {
                sub_140654290(a1, v25);
            }
            v24 = v24 + 2;
            if (v23 == v24) break;
        }
    }
    (void)(atomic_xchg32((uint64_t)&a1->f0x4c_32, 0));
    v26 = *(uint8_t *)&g_149fe5f30;
    *(uint8_t *)&g_149fe5f30 = v26 - 1;
    if (v26 != 1) {
        return;
    }
    *(uint64_u *)&g_149fe5f28 = 0xffffffffffffffff;
    v27 = *(uint32_u *)&g_149fe5f10;
    for (;;) {
        v28 = atomic_cas32((uint64_t)&g_149fe5f10, v27, v27 & 0xfeffffff);
        v29 = v27 == v28;
        v30 = v29 ? (uint64_t)v27 : (uint64_t)v28;
        if (v27 != v28) {
            v27 = v30;
        } else {
            break;
        }
    }
    if ((v30 & 0xff0000) == 0) {
        if ((v30 & 0xff00) == 0) {
            return;
        }
        v31 = *(uint32_u *)&g_149fe5f10;
        for (;;) {
            v32 = atomic_cas32((uint64_t)&g_149fe5f10, v31, v31 & 0xffff00ff);
            v33 = v31 == v32;
            v34 = v33 ? (uint64_t)v31 : (uint64_t)v32;
            if (v31 != v32) {
                v31 = v34;
            } else {
                break;
            }
        }
        v35 = (v34 >> 8) & 0xff;
        if (v35 == 0) {
            return;
        }
        v36 = *(uint64_u *)&g_149fe5f18;
        v37 = (uint64_t)v35 << 32;
        local_48 = v36;
        for (;;) {
            if (v36 < 0) {
                if ((uint8_t)sub_1400062d0(&g_149fe5f18, v35, &local_48) != 0) break;
                v36 = local_48;
            } else {
                v38 = atomic_cas64((uint64_t)&g_149fe5f18, (uint64_t)v36, v36 + v37);
                v39 = v36 == v38;
                v36 = v39 ? v36 : v38;
                if (local_48 == (uint64_t)v36) break;
                local_48 = v36;
            }
        }
    } else {
        v40 = v30 & 0xfeffffff;
        do {
            if (((uint32_t)v40 & 0xff0000) == 0) {
                return;
            }
            v41 = atomic_cas32((uint64_t)&g_149fe5f10, (uint32_t)v40, (uint32_t)(v40 - 0x10000));
            v42 = (uint32_t)v40 == v41;
            v43 = v42 ? (uint64_t)(uint32_t)v40 : (uint64_t)v41;
            v44 = (uint32_t)v40 != v41;
            if (v44) {
                v40 = v43;
            } else {
                v45 = *(uint64_u *)&g_149fe5f20;
                for (;;) {
                    local_48 = v45;
                    for (;;) {
                        if (v45 > -1) {
                            v46 = atomic_cas64((uint64_t)&g_149fe5f20, (uint64_t)v45, (uint64_t)(v45 + 4294967296));
                            v47 = v45 == v46;
                            v45 = v47 ? v45 : v46;
                            if (local_48 == (uint64_t)v45) goto break_b42;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(&g_149fe5f20, 1, &local_48) != 0) goto break_b42;
                        v45 = local_48;
                    }
                }
            }
        break_b42:;
        } while (v44);
    }
    return;
}
