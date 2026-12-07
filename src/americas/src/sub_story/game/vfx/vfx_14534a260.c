#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14534a260.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/task/ai_140625e40.h"
#include "americas/src/sub_story/game/system/system_1407833d0.h"
#include "americas/src/sub_story/game/peds/peds_1409b16a0.h"
#include "americas/src/sub_story/game/vfx/vfx_14185c480.h"
#include "americas/src/sub_story/game/vfx/ExplosionVehicleDamageBuffer.h"

void sub_14534a260(uint32_t a1)
{
    uint64_t v1, v2, v4, v8, v21, v23, v32, v35, v38;
    struct s_14534a260_33 *v3, *v22;
    uint32_t v5, v6, v9, v12, v13, v24, v25, v26, v27, v29, v30, v36;
    bool v7, v10, v15, v19, v28, v34, v37, v39, v42;
    int64_t v11, v14, v16, v17, v18, v31, v33, v40, v41;
    struct s_140625e40_0 *v20;
    uint64_t local_40;

    v1 = *(uint64_u *)&g_1476454d0;
    v2 = a1;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v3 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v3->f0x1440_8 = 1;
        v4 = sub_1400063f0();
        v3->f0x1438_64 = v4;
    } else {
        v4 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v4 != v1) {
        v5 = *(uint32_u *)&g_1476454b8;
        for (;;) {
        continue_b6:
            if ((v5 & 0x1ff0000) == 0) {
                v6 = atomic_cas32((uint64_t)&g_1476454b8, v5, v5 + 1);
                v7 = v5 == v6;
                if (v7) break;
                v5 = v7 ? (uint64_t)v5 : (uint64_t)v6;
            } else {
                v8 = v5;
                v9 = atomic_cas32((uint64_t)&g_1476454b8, v5, v5 + 256);
                v10 = v5 == v9;
                if (v5 != v9) {
                    v5 = v10 ? v8 : (uint64_t)v9;
                    continue;
                }
                v11 = *(uint64_u *)&g_1476454c0;
                v12 = ((uint32_t)*(uint64_u *)&g_1476454c0 >> 7) & 0xffffff;
                v13 = v12;
                while (v13 != 0) {
                    if (v11 < 4294967296) {
                        pause();
                        v11 = *(uint64_u *)&g_1476454c0;
                    } else {
                        v14 = atomic_cas64((uint64_t)&g_1476454c0, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
                        v15 = v11 == v14;
                        v16 = v15 ? v11 : v14;
                        if (v11 == v16) {
                            v5 = v8;
                            goto continue_b6;
                        }
                        v11 = v16;
                    }
                    v13 = v13 - 1;
                }
                v17 = *(uint64_u *)&g_1476454c0;
                do {
                    local_40 = v17;
                    for (; v17 <= 4294967295; v17 = local_40) {
                        if ((uint8_t)sub_140006180(&g_1476454c0, 1, &local_40) != 0) {
                            v5 = v8;
                            goto continue_b6;
                        }
                    }
                    v18 = atomic_cas64((uint64_t)&g_1476454c0, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
                    v19 = v17 == v18;
                    v17 = v19 ? v17 : v18;
                } while (local_40 != (uint64_t)v17);
                v5 = v8;
            }
        }
    }
    v20 = *(ptr_u *)(g_147645500 + (v2 << 3));
    if (v20 != NULL) {
        if ((uint8_t)sub_14185c5a0(v20) != 0) {
            sub_140625e40(v20, a1);
        }
    }
    v21 = *(uint64_u *)&g_1476454d0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v22 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v22->f0x1440_8 = 1;
        v23 = sub_1400063f0();
        v22->f0x1438_64 = v23;
    } else {
        v23 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v23 == v21) {
        return;
    }
    v24 = atomic_add32((uint64_t)&g_1476454b8, 0xffffffff);
    v25 = v24 - 1;
    if ((uint8_t)v25 != 0) {
        return;
    }
    if ((v25 & 0xff0000) == 0) {
        if ((v25 & 0xff00) == 0) {
            return;
        }
        v26 = *(uint32_u *)&g_1476454b8;
        for (;;) {
            v27 = atomic_cas32((uint64_t)&g_1476454b8, v26, v26 & 0xffff00ff);
            v28 = v26 == v27;
            v29 = v28 ? (uint64_t)v26 : (uint64_t)v27;
            if (v26 != v27) {
                v26 = v29;
            } else {
                break;
            }
        }
        v30 = (v29 >> 8) & 0xff;
        if (v30 == 0) {
            return;
        }
        v31 = *(uint64_u *)&g_1476454c0;
        v32 = (uint64_t)v30 << 32;
        local_40 = v31;
        for (;;) {
            if (v31 < 0) {
                if ((uint8_t)sub_1400062d0(&g_1476454c0, v30, &local_40) != 0) break;
                v31 = local_40;
            } else {
                v33 = atomic_cas64((uint64_t)&g_1476454c0, (uint64_t)v31, v31 + v32);
                v34 = v31 == v33;
                v31 = v34 ? v31 : v33;
                if (local_40 == (uint64_t)v31) break;
                local_40 = v31;
            }
        }
    } else {
        v35 = v25;
        do {
            if (((uint32_t)v35 & 0xff0000) == 0) {
                return;
            }
            v36 = atomic_cas32((uint64_t)&g_1476454b8, (uint32_t)v35, (uint32_t)(v35 - 0x10000));
            v37 = (uint32_t)v35 == v36;
            v38 = v37 ? (uint64_t)(uint32_t)v35 : (uint64_t)v36;
            v39 = (uint32_t)v35 != v36;
            if (v39) {
                v35 = v38;
            } else {
                v40 = *(uint64_u *)&g_1476454c8;
                for (;;) {
                    local_40 = v40;
                    for (;;) {
                        if (v40 > -1) {
                            v41 = atomic_cas64((uint64_t)&g_1476454c8, (uint64_t)v40, (uint64_t)(v40 + 4294967296));
                            v42 = v40 == v41;
                            v40 = v42 ? v40 : v41;
                            if (local_40 == (uint64_t)v40) goto break_b39;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(&g_1476454c8, 1, &local_40) != 0) goto break_b39;
                        v40 = local_40;
                    }
                }
            }
        break_b39:;
        } while (v39);
    }
    return;
}
