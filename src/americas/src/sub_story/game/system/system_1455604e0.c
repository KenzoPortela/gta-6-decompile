#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1455604e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/system/system_1407833d0.h"
#include "americas/src/sub_story/game/peds/peds_1409b16a0.h"
#include "americas/src/sub_story/game/vfx/ExplosionVehicleDamageBuffer.h"

int8_t sub_1455604e0(uint32_t a1)
{
    uint64_t v1, v3, v7, v19, v20, v38;
    struct s_1455604e0_33 *v2, *v21;
    uint32_t v4, v5, v8, v11, v12, v23, v24, v26, v32, v33, v35, v36;
    bool v6, v9, v14, v18, v27, v31, v34, v40;
    int64_t v10, v13, v15, v16, v17, v22, v25, v28, v29, v30, v37, v39;
    uint64_t local_40;

    v1 = *(uint64_u *)&g_1476454d0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v2->f0x1440_8 = 1;
        v3 = sub_1400063f0();
        v2->f0x1438_64 = v3;
    } else {
        v3 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v3 != v1) {
        v4 = *(uint32_u *)&g_1476454b8;
        for (;;) {
        continue_b6:
            if ((v4 & 0x1ff0000) == 0) {
                v5 = atomic_cas32((uint64_t)&g_1476454b8, v4, v4 + 1);
                v6 = v4 == v5;
                if (v6) break;
                v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
            } else {
                v7 = v4;
                v8 = atomic_cas32((uint64_t)&g_1476454b8, v4, v4 + 256);
                v9 = v4 == v8;
                if (v4 != v8) {
                    v4 = v9 ? v7 : (uint64_t)v8;
                    continue;
                }
                v10 = *(uint64_u *)&g_1476454c0;
                v11 = ((uint32_t)*(uint64_u *)&g_1476454c0 >> 7) & 0xffffff;
                v12 = v11;
                while (v12 != 0) {
                    if (v10 < 4294967296) {
                        pause();
                        v10 = *(uint64_u *)&g_1476454c0;
                    } else {
                        v13 = atomic_cas64((uint64_t)&g_1476454c0, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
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
                v16 = *(uint64_u *)&g_1476454c0;
                do {
                    local_40 = v16;
                    for (; v16 <= 4294967295; v16 = local_40) {
                        if ((uint8_t)sub_140006180(&g_1476454c0, 1, &local_40) != 0) {
                            v4 = v7;
                            goto continue_b6;
                        }
                    }
                    v17 = atomic_cas64((uint64_t)&g_1476454c0, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                    v18 = v16 == v17;
                    v16 = v18 ? v16 : v17;
                } while (local_40 != (uint64_t)v16);
                v4 = v7;
            }
        }
    }
    v19 = *(uint64_u *)(g_147645500 + ((uint64_t)a1 << 3));
    v20 = *(uint64_u *)&g_1476454d0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v21 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v21->f0x1440_8 = 1;
        v22 = sub_1400063f0();
        v21->f0x1438_64 = v22;
    } else {
        v22 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if ((uint64_t)v22 == v20) {
        return v19 != 0;
    }
    v23 = atomic_add32((uint64_t)&g_1476454b8, 0xffffffff);
    v24 = v23 - 1;
    if ((uint8_t)v24 != 0) {
        return v19 != 0;
    }
    if ((v24 & 0xff0000) != 0) {
        v25 = v24;
        for (;;) {
            if (((uint32_t)v25 & 0xff0000) == 0) {
                return v19 != 0;
            }
            v26 = atomic_cas32((uint64_t)&g_1476454b8, (uint32_t)v25, (uint32_t)(v25 - 0x10000));
            v27 = (uint32_t)v25 == v26;
            v28 = v27 ? (uint64_t)(uint32_t)v25 : (uint64_t)v26;
            if ((uint32_t)v25 != v26) {
                v25 = v28;
            } else {
                v29 = *(uint64_u *)&g_1476454c8;
                for (;;) {
                    local_40 = v29;
                    for (;;) {
                        if (v29 > -1) {
                            v30 = atomic_cas64((uint64_t)&g_1476454c8, (uint64_t)v29, (uint64_t)(v29 + 4294967296));
                            v31 = v29 == v30;
                            v29 = v31 ? v29 : v30;
                            if (local_40 == (uint64_t)v29) goto break_b41;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(&g_1476454c8, 1, &local_40) != 0) goto break_b41;
                        v29 = local_40;
                    }
                }
            }
        break_b41:
            if (v27) {
                return v19 != 0;
            }
        }
    }
    if ((v24 & 0xff00) == 0) {
        return v19 != 0;
    }
    v32 = *(uint32_u *)&g_1476454b8;
    for (;;) {
        v33 = atomic_cas32((uint64_t)&g_1476454b8, v32, v32 & 0xffff00ff);
        v34 = v32 == v33;
        v35 = v34 ? (uint64_t)v32 : (uint64_t)v33;
        if (v32 != v33) {
            v32 = v35;
        } else {
            break;
        }
    }
    v36 = (v35 >> 8) & 0xff;
    if (v36 == 0) {
        return v19 != 0;
    }
    v37 = *(uint64_u *)&g_1476454c0;
    v38 = (uint64_t)v36 << 32;
    local_40 = v37;
    for (;;) {
        if (v37 < 0) {
            if ((uint8_t)sub_1400062d0(&g_1476454c0, v36, &local_40) != 0) break;
            v37 = local_40;
        } else {
            v39 = atomic_cas64((uint64_t)&g_1476454c0, (uint64_t)v37, v37 + v38);
            v40 = v37 == v39;
            v37 = v40 ? v37 : v39;
            if (local_40 == (uint64_t)v37) break;
            local_40 = v37;
        }
    }
    return v19 != 0;
}
