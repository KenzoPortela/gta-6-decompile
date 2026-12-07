#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143bdcf50.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/system/system_1400e9cb0.h"
#include "americas/src/sub_story/game/system/system_1400e9dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acd830.h"

uint64_t sub_143bdcf50(uint64_t a1)
{
    uint64_t v1, v5, v18, v19, v21, v24, v26, v27, v29, v32, v33, v34, v35, v37, v46, v49, v52;
    uint32_t v2, v3, v6, v8, v10, v17, v23, v38, v39, v40, v41, v43, v44, v50;
    bool v4, v7, v12, v16, v42, v48, v51, v53, v56;
    int64_t v9, v11, v13, v14, v15, v45, v47, v54, v55;
    struct s_143bdcf50_34 *v20;
    void *v22, *v25, *v28, *v36;
    uint16_t v30, v31;
    uint64_t local_48;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2848;
    if (*(uint32_u *)v1 == 0) {
        v2 = *(uint32_u *)&g_14929cf00;
        for (;;) {
            if ((v2 & 0x1ff0000) == 0) {
                v3 = atomic_cas32((uint64_t)&g_14929cf00, v2, v2 + 1);
                v4 = v2 == v3;
                if (v2 == v3) break;
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
            } else {
                v5 = v2;
                v6 = atomic_cas32((uint64_t)&g_14929cf00, v2, v2 + 256);
                v7 = v2 == v6;
                if (v2 != v6) {
                    v2 = v7 ? v5 : (uint64_t)v6;
                    continue;
                }
                v8 = ((uint32_t)*(uint64_u *)&g_14929cf08 >> 7) & 0xffffff;
                v9 = *(uint64_u *)&g_14929cf08;
                v10 = v8;
                while (v10 != 0) {
                    if (v9 < 4294967296) {
                        pause();
                        v9 = *(uint64_u *)&g_14929cf08;
                    } else {
                        v11 = atomic_cas64((uint64_t)&g_14929cf08, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                        v12 = v9 == v11;
                        v13 = v12 ? v9 : v11;
                        if (v9 == v13) goto L_b36;
                        v9 = v13;
                    }
                    v10 = v10 - 1;
                }
                v14 = *(uint64_u *)&g_14929cf08;
                do {
                    local_48 = v14;
                    for (; v14 <= 4294967295; v14 = local_48) {
                        if ((uint8_t)sub_140006180(&g_14929cf08, 1, &local_48) != 0) goto L_b36;
                    }
                    v15 = atomic_cas64((uint64_t)&g_14929cf08, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                    v16 = v14 == v15;
                    v14 = v16 ? v14 : v15;
                } while (local_48 != (uint64_t)v14);
            L_b36:
                v2 = v5;
            }
        }
    }
    v17 = *(uint32_u *)&g_14929ff20;
    if (v17 != 0) {
        v18 = a1 >> 54;
        v19 = 0;
        do {
            v20 = *(ptr_u *)(g_14929d720 + (v19 << 3));
            v21 = v20->f0x0_64;
            v22 = (void *)v20->f0x8_64;
            v23 = v20->f0x10_32;
            v24 = (uint64_t)v23 << 3;
            v25 = (void *)(v21 + v24);
            if (v22 == NULL) {
                if (v23 != 0) {
                    v26 = v23;
                    do {
                        v27 = v26 >> 1;
                        v28 = (void *)(v21 + (v27 << 3));
                        v29 = *(uint64_u *)v28;
                        v26 = v29 >= a1 ? v27 : ~v27 + v26;
                        v21 = v29 < a1 ? (uint64_t)v28 + 8 : v21;
                    } while ((int64_t)v26 > 0);
                }
            } else {
                if (v18 != 1023) {
                    v30 = *(uint16_u *)(v22 + (v18 << 1) + 2);
                } else {
                    v30 = v23;
                }
                v31 = *(uint16_u *)(v22 + (v18 << 1));
                v32 = v21 + ((uint64_t)v31 << 3);
                if (v31 == v30) {
                    v33 = v31;
                } else {
                    v33 = v30;
                    if (v30 > v31) {
                        v34 = v33 - v31;
                        do {
                            v35 = v34 >> 1;
                            v36 = (void *)(v32 + (v35 << 3));
                            v37 = *(uint64_u *)v36;
                            v34 = v37 >= a1 ? v35 : ~v35 + v34;
                            v32 = v37 < a1 ? (uint64_t)v36 + 8 : v32;
                        } while ((int64_t)v34 > 0);
                    }
                }
                v21 = v32 == v21 + (v33 << 3) ? (uint64_t)v25 : v32;
            }
            if (v21 != (uint64_t)v25 && *(uint64_u *)v21 == a1) {
                a1 = *(uint64_u *)(v21 + v24);
                goto L_b38;
            }
            v19 = v19 + 1;
        } while (v19 != v17);
    }
L_b38:
    if (*(uint32_u *)v1 != 0) {
        return a1;
    }
    v38 = atomic_add32((uint64_t)&g_14929cf00, 0xffffffff);
    v39 = v38 - 1;
    if ((uint8_t)v39 != 0) {
        return a1;
    }
    if ((v39 & 0xff0000) == 0) {
        if ((v39 & 0xff00) == 0) {
            return a1;
        }
        v40 = *(uint32_u *)&g_14929cf00;
        for (;;) {
            v41 = atomic_cas32((uint64_t)&g_14929cf00, v40, v40 & 0xffff00ff);
            v42 = v40 == v41;
            v43 = v42 ? (uint64_t)v40 : (uint64_t)v41;
            if (v40 != v41) {
                v40 = v43;
            } else {
                break;
            }
        }
        v44 = (v43 >> 8) & 0xff;
        if (v44 == 0) {
            return a1;
        }
        v45 = *(uint64_u *)&g_14929cf08;
        v46 = (uint64_t)v44 << 32;
        local_48 = v45;
        for (;;) {
            if (v45 < 0) {
                if ((uint8_t)sub_1400062d0(&g_14929cf08, v44, &local_48) != 0) break;
                v45 = local_48;
            } else {
                v47 = atomic_cas64((uint64_t)&g_14929cf08, (uint64_t)v45, v45 + v46);
                v48 = v45 == v47;
                v45 = v48 ? v45 : v47;
                if (local_48 == (uint64_t)v45) break;
                local_48 = v45;
            }
        }
    } else {
        v49 = v39;
        do {
            if (((uint32_t)v49 & 0xff0000) == 0) {
                return a1;
            }
            v50 = atomic_cas32((uint64_t)&g_14929cf00, (uint32_t)v49, (uint32_t)(v49 - 0x10000));
            v51 = (uint32_t)v49 == v50;
            v52 = v51 ? (uint64_t)(uint32_t)v49 : (uint64_t)v50;
            v53 = (uint32_t)v49 != v50;
            if (v53) {
                v49 = v52;
            } else {
                v54 = *(uint64_u *)&g_14929cf10;
                for (;;) {
                    local_48 = v54;
                    for (;;) {
                        if (v54 > -1) {
                            v55 = atomic_cas64((uint64_t)&g_14929cf10, (uint64_t)v54, (uint64_t)(v54 + 4294967296));
                            v56 = v54 == v55;
                            v54 = v56 ? v54 : v55;
                            if (local_48 == (uint64_t)v54) goto break_b53;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(&g_14929cf10, 1, &local_48) != 0) goto break_b53;
                        v54 = local_48;
                    }
                }
            }
        break_b53:;
        } while (v53);
    }
    return a1;
}
