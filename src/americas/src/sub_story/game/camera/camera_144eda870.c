#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/animation/animation_14312b240.h"

uint64_t sub_144eda870(void *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v3, v7, v39, v44, v53;
    struct s_144eda870_33 *v2, *v40;
    uint32_t v4, v5, v8, v11, v12, v20, v22, v23, v24, v25, v27, v28, v31, v33, v34, v35, v37, v38, v42,
        v43, v45, v49, v50, v52;
    bool v6, v9, v14, v18, v46, v48, v51, v55;
    int64_t v10, v13, v15, v16, v17, v41, v47, v54;
    struct s_144eda870_34 *v19;
    void *v21, *v29, *v32;
    uint128_t v26, v30;
    struct s_144eda870_35 *v36;
    uint64_t local_48;

    v1 = *(uint64_u *)&g_148003030;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v2->f0x1440_8 = 1;
        v3 = sub_1400063f0();
        v2->f0x1438_64 = v3;
    } else {
        v3 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v3 != v1) {
        v4 = *(uint32_u *)&g_148003018;
        for (;;) {
        continue_b6:
            if ((v4 & 0x1ff0000) == 0) {
                v5 = atomic_cas32((uint64_t)&g_148003018, v4, v4 + 1);
                v6 = v4 == v5;
                if (v6) break;
                v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
            } else {
                v7 = v4;
                v8 = atomic_cas32((uint64_t)&g_148003018, v4, v4 + 256);
                v9 = v4 == v8;
                if (v4 != v8) {
                    v4 = v9 ? v7 : (uint64_t)v8;
                    continue;
                }
                v10 = *(uint64_u *)&g_148003020;
                v11 = ((uint32_t)*(uint64_u *)&g_148003020 >> 7) & 0xffffff;
                v12 = v11;
                while (v12 != 0) {
                    if (v10 < 4294967296) {
                        pause();
                        v10 = *(uint64_u *)&g_148003020;
                    } else {
                        v13 = atomic_cas64((uint64_t)&g_148003020, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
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
                v16 = *(uint64_u *)&g_148003020;
                do {
                    local_48 = v16;
                    for (; v16 <= 4294967295; v16 = local_48) {
                        if ((uint8_t)sub_140006180(&g_148003020, 1, &local_48) != 0) {
                            v4 = v7;
                            goto continue_b6;
                        }
                    }
                    v17 = atomic_cas64((uint64_t)&g_148003020, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                    v18 = v16 == v17;
                    v16 = v18 ? v16 : v17;
                } while (local_48 != (uint64_t)v16);
                v4 = v7;
            }
        }
    }
    v19 = *(ptr_u *)&g_14a9ecac8;
    v20 = v19->f0x8_32;
    if (v20 == 0) {
        *(uint64_u *)a1 = 0;
    } else {
        v21 = (void *)v19->f0x10_64;
        v22 = v20 - 1;
        v23 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
        v24 = ((v23 >> 13) ^ v23) * 0xc2b2ae35;
        v25 = (v24 >> 16) ^ v24;
        v26 = (uint8_t)v25 & 0x7f;
        v27 = v25 >> 7;
        for (;;) {
            v28 = v27 & v22;
            v29 = v21 + (uint64_t)v28 * 272;
            v30 = *(uint128_t *)v29;
            v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v31 != 0) {
                v32 = v29 + 16;
                v33 = (uint16_t)v31;
                do {
                    v34 = ctz32(v33);
                    if (*(uint32_u *)(v32 + (v34 << 4)) != a2) goto continue_144edabe0;
                    v35 = (v28 << 4) | v34;
                    if (v35 == -1) {
                        *(uint64_u *)a1 = 0;
                        goto L_b30;
                    }
                    v36 = *(ptr_u *)(v21 + (uint64_t)(v35 >> 4) * 272 + ((v34 & 0xf) << 4) + 24);
                    v37 = v36->f0x48_32;
                    if (a3 == 0) {
                        if ((v37 >> 11) & 1) {
                            *(uint64_u *)a1 = 0;
                            goto L_b30;
                        }
                    } else if ((v37 & 0x1800) != 0) {
                        *(uint64_u *)a1 = 0;
                        goto L_b30;
                    }
                    *(ptr_u *)a1 = v36;
                    goto L_b30;
                continue_144edabe0:
                    v38 = (v33 - 1) & v33;
                    v33 = v38;
                } while (v33 != 0);
            }
            if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) break;
            v27 = v28 + 1;
        }
        *(uint64_u *)a1 = 0;
    }
L_b30:
    v39 = *(uint64_u *)&g_148003030;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v40 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v40->f0x1440_8 = 1;
        v41 = sub_1400063f0();
        v40->f0x1438_64 = v41;
    } else {
        v41 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if ((uint64_t)v41 == v39) {
        return v41;
    }
    v42 = atomic_add32((uint64_t)&g_148003018, 0xffffffff);
    v43 = v42 - 1;
    if ((uint8_t)v43 != 0) {
        return v41;
    }
    if ((v43 & 0xff0000) != 0) {
        v44 = v43;
        for (;;) {
            if (((uint32_t)v44 & 0xff0000) == 0) {
                return v41;
            }
            v45 = atomic_cas32((uint64_t)&g_148003018, (uint32_t)v44, (uint32_t)(v44 - 0x10000));
            v46 = (uint32_t)v44 == v45;
            v41 = v46 ? (uint64_t)(uint32_t)v44 : (uint64_t)v45;
            if ((uint32_t)v44 != v45) {
                v44 = v41;
            } else {
                v41 = *(uint64_u *)&g_148003028;
                for (;;) {
                    local_48 = v41;
                    for (;;) {
                        if (v41 > -1) {
                            v47 = atomic_cas64((uint64_t)&g_148003028, (uint64_t)v41, (uint64_t)(v41 + 4294967296));
                            v48 = v41 == v47;
                            v41 = v48 ? v41 : v47;
                            if (local_48 == (uint64_t)v41) goto break_b55;
                            break;
                        }
                        v41 = sub_1400062d0(&g_148003028, 1, &local_48);
                        if ((uint8_t)v41 != 0) goto break_b55;
                        v41 = local_48;
                    }
                }
            }
        break_b55:
            if (v46) {
                return v41;
            }
        }
    }
    if ((v43 & 0xff00) == 0) {
        return v41;
    }
    v49 = *(uint32_u *)&g_148003018;
    for (;;) {
        v50 = atomic_cas32((uint64_t)&g_148003018, v49, v49 & 0xffff00ff);
        v51 = v49 == v50;
        v41 = v51 ? (uint64_t)v49 : (uint64_t)v50;
        if (v49 != v50) {
            v49 = v41;
        } else {
            break;
        }
    }
    v52 = ((uint32_t)v41 >> 8) & 0xff;
    if (v52 == 0) {
        return v41;
    }
    v41 = *(uint64_u *)&g_148003020;
    v53 = (uint64_t)v52 << 32;
    local_48 = v41;
    for (;;) {
        if (v41 < 0) {
            v41 = sub_1400062d0(&g_148003020, v52, &local_48);
            if ((uint8_t)v41 != 0) break;
            v41 = local_48;
        } else {
            v54 = atomic_cas64((uint64_t)&g_148003020, (uint64_t)v41, v41 + v53);
            v55 = v41 == v54;
            v41 = v55 ? v41 : v54;
            if (local_48 == (uint64_t)v41) break;
            local_48 = v41;
        }
    }
    return v41;
}
