#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145171f20.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/animation/animation_14312b240.h"

int32_t sub_145171f20(uint32_t a1)
{
    uint64_t v1, v3, v7, v38, v40, v43, v46, v56;
    struct s_145171f20_33 *v2, *v39;
    uint32_t v4, v5, v8, v11, v12, v20, v21, v23, v24, v25, v26, v28, v29, v32, v34, v35, v36, v37, v41,
        v42, v44, v50, v51, v53, v54;
    bool v6, v9, v14, v18, v45, v49, v52, v58;
    int64_t v10, v13, v15, v16, v17, v47, v48, v55, v57;
    struct s_145171f20_34 *v19;
    void *v22, *v30, *v33;
    uint128_t v27, v31;
    uint64_t local_40;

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
                    local_40 = v16;
                    for (; v16 <= 4294967295; v16 = local_40) {
                        if ((uint8_t)sub_140006180(&g_148003020, 1, &local_40) != 0) {
                            v4 = v7;
                            goto continue_b6;
                        }
                    }
                    v17 = atomic_cas64((uint64_t)&g_148003020, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                    v18 = v16 == v17;
                    v16 = v18 ? v16 : v17;
                } while (local_40 != (uint64_t)v16);
                v4 = v7;
            }
        }
    }
    v19 = *(ptr_u *)&g_14a9ecac8;
    v20 = v19->f0x8_32;
    if (v20 == 0) {
        v21 = 0;
    } else {
        v22 = (void *)v19->f0x10_64;
        v23 = v20 - 1;
        v24 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v25 = ((v24 >> 13) ^ v24) * 0xc2b2ae35;
        v26 = (v25 >> 16) ^ v25;
        v27 = (uint8_t)v26 & 0x7f;
        v28 = v26 >> 7;
        for (;;) {
            v29 = v28 & v23;
            v30 = v22 + (uint64_t)v29 * 272;
            v31 = *(uint128_t *)v30;
            v32 = movemask8x16(v_eq8x16(v31, v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v32 != 0) {
                v33 = v30 + 16;
                v34 = (uint16_t)v32;
                do {
                    v35 = ctz32(v34);
                    if (*(uint32_u *)(v33 + (v35 << 4)) != a1) goto continue_145172267;
                    v36 = (v29 << 4) | v35;
                    if (v36 == -1) {
                        v21 = 0;
                        goto L_b28;
                    }
                    v21 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)((*(uint8_t *)(*(uint64_u *)(v22 + (uint64_t)(v36 >> 4) * 272 + ((v35 & 0xf) << 4) + 24) + 73) & 0x18) == 0);
                    goto L_b28;
                continue_145172267:
                    v37 = (v34 - 1) & v34;
                    v34 = v37;
                } while (v34 != 0);
            }
            if (movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0)) != 0) break;
            v28 = v29 + 1;
        }
        v21 = 0;
    }
L_b28:
    v38 = *(uint64_u *)&g_148003030;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v39 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v39->f0x1440_8 = 1;
        v40 = sub_1400063f0();
        v39->f0x1438_64 = v40;
    } else {
        v40 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v40 == v38) {
        return v21;
    }
    v41 = atomic_add32((uint64_t)&g_148003018, 0xffffffff);
    v42 = v41 - 1;
    if ((uint8_t)v42 != 0) {
        return v21;
    }
    if ((v42 & 0xff0000) != 0) {
        v43 = v42;
        for (;;) {
            if (((uint32_t)v43 & 0xff0000) == 0) {
                return v21;
            }
            v44 = atomic_cas32((uint64_t)&g_148003018, (uint32_t)v43, (uint32_t)(v43 - 0x10000));
            v45 = (uint32_t)v43 == v44;
            v46 = v45 ? (uint64_t)(uint32_t)v43 : (uint64_t)v44;
            if ((uint32_t)v43 != v44) {
                v43 = v46;
            } else {
                v47 = *(uint64_u *)&g_148003028;
                for (;;) {
                    local_40 = v47;
                    for (;;) {
                        if (v47 > -1) {
                            v48 = atomic_cas64((uint64_t)&g_148003028, (uint64_t)v47, (uint64_t)(v47 + 4294967296));
                            v49 = v47 == v48;
                            v47 = v49 ? v47 : v48;
                            if (local_40 == (uint64_t)v47) goto break_b52;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(&g_148003028, 1, &local_40) != 0) goto break_b52;
                        v47 = local_40;
                    }
                }
            }
        break_b52:
            if (v45) {
                return v21;
            }
        }
    }
    if ((v42 & 0xff00) == 0) {
        return v21;
    }
    v50 = *(uint32_u *)&g_148003018;
    for (;;) {
        v51 = atomic_cas32((uint64_t)&g_148003018, v50, v50 & 0xffff00ff);
        v52 = v50 == v51;
        v53 = v52 ? (uint64_t)v50 : (uint64_t)v51;
        if (v50 != v51) {
            v50 = v53;
        } else {
            break;
        }
    }
    v54 = (v53 >> 8) & 0xff;
    if (v54 == 0) {
        return v21;
    }
    v55 = *(uint64_u *)&g_148003020;
    v56 = (uint64_t)v54 << 32;
    local_40 = v55;
    for (;;) {
        if (v55 < 0) {
            if ((uint8_t)sub_1400062d0(&g_148003020, v54, &local_40) != 0) break;
            v55 = local_40;
        } else {
            v57 = atomic_cas64((uint64_t)&g_148003020, (uint64_t)v55, v55 + v56);
            v58 = v55 == v57;
            v55 = v58 ? v55 : v57;
            if (local_40 == (uint64_t)v55) break;
            local_40 = v55;
        }
    }
    return v21;
}
