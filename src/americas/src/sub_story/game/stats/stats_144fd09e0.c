#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_144fd09e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/stats/stats_14054bd00.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/system/system_144e9e0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd0d70.h"

int32_t sub_144fd09e0(struct s_144fd09e0_0 *a1, void *a2)
{
    uint32_t v1, v2, v4, v6, v7, v8, v11, v12, v14, v16, v19, v20, v21, v22, v24, v25, v26, v27, v29,
        v35, v36, v38, v39, v44, v47, v48;
    uint64_t v3, v28, v31, v41;
    bool v5, v10, v30, v34, v37, v43, v45, v50, v54;
    void *v9, *v17;
    uint128_t v13, v18;
    uint8_t v15, v23;
    int64_t v32, v33, v40, v42, v46, v49, v51, v52, v53;
    uint64_t local_48;
    uint32_t local_3c;

    sub_144fd0d70(a1->f0x58_32, a1->f0x84_8, &local_3c);
    v1 = local_3c;
    v2 = *(uint32_u *)&g_14abce0d8;
    for (;;) {
    continue_b2:
        v3 = v2;
        if ((v2 & 0x1ff0000) == 0) {
            v4 = atomic_cas32((uint64_t)&g_14abce0d8, v2, v2 + 1);
            v5 = v2 == v4;
            if (!v5) {
                v2 = v5 ? v3 : (uint64_t)v4;
                continue;
            }
            v6 = *(uint32_u *)&g_14abce0f0;
            if (v6 == 0) {
                sub_144e3af50(a2);
                v7 = 0;
            } else {
                v8 = v1 & 0xfffffff;
                v9 = *(ptr_u *)&g_14abce0f8;
                v10 = v8 != 0xfffffff;
                v11 = v10 ? v8 : 0xffffffff;
                v12 = v6 - 1;
                v13 = (uint8_t)v11 & 0x7f;
                v14 = v11 >> 7;
                v15 = (uint8_t)(uint64_t)&local_48;
                for (;;) {
                    v16 = v14 & v12;
                    v17 = v9 + (uint64_t)v16 * 144;
                    v18 = *(uint128_t *)v17;
                    v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v19 != 0) {
                        v20 = (uint16_t)v19;
                        for (;;) {
                            v21 = ctz32(v20);
                            v22 = *(uint32_u *)(v17 + ((uint64_t)v21 << 3) + 16) & 0xfffffff;
                            v23 = v8 == v22;
                            if (v22 == 0xfffffff) {
                                v15 = v8 == 0xfffffff;
                                v3 = (v3 & 0xffffffffffffff00) | v23;
                            } else {
                                v3 = (v3 & 0xffffffffffffff00) | (v23 & v10);
                                v15 = v3;
                            }
                            if (v15 != 0) {
                                v24 = (v16 << 4) | v21;
                                if (v24 == -1) {
                                    sub_144e3af50(a2);
                                    v7 = 0;
                                    goto L_b30;
                                }
                                ((void * (*)(FD_ANYARGS))sub_144e9e0a0)(a2, v9 + (uint64_t)(v24 >> 4) * 144 + ((uint64_t)(v21 & 0xf) << 3) + 20, 255);
                                v7 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
                                goto L_b30;
                            }
                            v25 = (v20 - 1) & v20;
                            if (v25 == 0) break;
                            v20 = v25;
                        }
                    }
                    if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) break;
                    v14 = v16 + 1;
                }
                sub_144e3af50(a2);
                v7 = 0;
            }
        L_b30:
            v26 = atomic_add32((uint64_t)&g_14abce0d8, 0xffffffff);
            v27 = v26 - 1;
            if ((uint8_t)v27 != 0) {
                return v7;
            }
            if ((v27 & 0xff0000) != 0) {
                v28 = v27;
                for (;;) {
                    if (((uint32_t)v28 & 0xff0000) == 0) {
                        return v7;
                    }
                    v29 = atomic_cas32((uint64_t)&g_14abce0d8, (uint32_t)v28, (uint32_t)(v28 - 0x10000));
                    v30 = (uint32_t)v28 == v29;
                    v31 = v30 ? (uint64_t)(uint32_t)v28 : (uint64_t)v29;
                    if ((uint32_t)v28 != v29) {
                        v28 = v31;
                    } else {
                        v32 = *(uint64_u *)&g_14abce0e8;
                        for (;;) {
                            local_48 = v32;
                            for (;;) {
                                if (v32 > -1) {
                                    v33 = atomic_cas64((uint64_t)&g_14abce0e8, (uint64_t)v32, (uint64_t)(v32 + 4294967296));
                                    v34 = v32 == v33;
                                    v32 = v34 ? v32 : v33;
                                    if (local_48 == (uint64_t)v32) goto break_b47;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(&g_14abce0e8, 1, &local_48) != 0) goto break_b47;
                                v32 = local_48;
                            }
                        }
                    }
                break_b47:
                    if (v30) {
                        return v7;
                    }
                }
            }
            if ((v27 & 0xff00) == 0) {
                return v7;
            }
            v35 = *(uint32_u *)&g_14abce0d8;
            for (;;) {
                v36 = atomic_cas32((uint64_t)&g_14abce0d8, v35, v35 & 0xffff00ff);
                v37 = v35 == v36;
                v38 = v37 ? (uint64_t)v35 : (uint64_t)v36;
                if (v35 != v36) {
                    v35 = v38;
                } else {
                    break;
                }
            }
            v39 = (v38 >> 8) & 0xff;
            if (v39 == 0) {
                return v7;
            }
            v40 = *(uint64_u *)&g_14abce0e0;
            v41 = (uint64_t)v39 << 32;
            local_48 = v40;
            for (;;) {
                if (v40 < 0) {
                    if ((uint8_t)sub_1400062d0(&g_14abce0e0, v39, &local_48) != 0) break;
                    v40 = local_48;
                } else {
                    v42 = atomic_cas64((uint64_t)&g_14abce0e0, (uint64_t)v40, v40 + v41);
                    v43 = v40 == v42;
                    v40 = v43 ? v40 : v42;
                    if (local_48 == (uint64_t)v40) break;
                    local_48 = v40;
                }
            }
            return v7;
        }
        v44 = atomic_cas32((uint64_t)&g_14abce0d8, v2, v2 + 256);
        v45 = v2 == v44;
        if (v2 != v44) {
            v2 = v45 ? v3 : (uint64_t)v44;
            continue;
        }
        v46 = *(uint64_u *)&g_14abce0e0;
        v47 = ((uint32_t)*(uint64_u *)&g_14abce0e0 >> 7) & 0xffffff;
        v48 = v47;
        while (v48 != 0) {
            if (v46 < 4294967296) {
                pause();
                v46 = *(uint64_u *)&g_14abce0e0;
            } else {
                v49 = atomic_cas64((uint64_t)&g_14abce0e0, (uint64_t)v46, (uint64_t)(v46 + -4294967296));
                v50 = v46 == v49;
                v51 = v50 ? v46 : v49;
                if (v46 == v51) {
                    v2 = v3;
                    goto continue_b2;
                }
                v46 = v51;
            }
            v48 = v48 - 1;
        }
        v52 = *(uint64_u *)&g_14abce0e0;
        do {
            local_48 = v52;
            for (; v52 <= 4294967295; v52 = local_48) {
                if ((uint8_t)sub_140006180(&g_14abce0e0, 1, &local_48) != 0) {
                    v2 = v3;
                    goto continue_b2;
                }
            }
            v53 = atomic_cas64((uint64_t)&g_14abce0e0, (uint64_t)v52, (uint64_t)(v52 + -4294967296));
            v54 = v52 == v53;
            v52 = v54 ? v52 : v53;
        } while (local_48 != (uint64_t)v52);
        v2 = v3;
    }
}
