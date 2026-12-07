#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acefe0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/system/system_140c9b750.h"
#include "americas/src/sub_story/game/physics/physics_1416d4ed0.h"
#include "americas/src/sub_story/game/network/network_141a48750.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"

void sub_141acefe0(struct s_141acefe0_0 *a1, struct s_141acefe0_1 *a2)
{
    uint32_t v1, v3, v7, v17, v21, v23, v25, v35, v37, v38, v39, v41, v44, v46, v48;
    uint64_t v2, v9, v10, v11, v12, v14, v19, v20, v22, v27, v28, v29, v30, v32, v36, v40, v42;
    bool v4, v43, v45, v50, v54;
    struct s_141acefe0_32 *v5;
    void *v6, *v8, *v13, *v15, *v24, *v26, *v31, *v33;
    struct s_141acefe0_33 *v16;
    uint8_t v18;
    struct s_141acefe0_34 *v34;
    int64_t v47, v49, v51, v52, v53;
    uint64_t local_48;
    uint32_t local_3c;

    if (a2 == NULL) {
        return;
    }
    v1 = *(uint32_u *)&g_149e713e8;
    for (;;) {
        v2 = v1;
        if ((v1 & 0x10000ff) == 0) {
            v3 = atomic_cas32((uint64_t)&g_149e713e8, v1, v1 | 0x1000000);
            v4 = v1 == v3;
            if (v1 != v3) {
                v1 = v4 ? v2 : (uint64_t)v3;
                continue;
            }
            v5 = (struct s_141acefe0_32 *)a2->f0x20_64;
            if (v5 != NULL) {
                sub_144dd3330(v5->f0x30_32, &local_3c);
                if (local_3c + 2 > 2) {
                    v6 = (void *)a1->f0x71e0_64;
                    v7 = a1->f0x71dc_32;
                    if (v7 == 0) {
                        v8 = v6;
                    } else {
                        v9 = (uint64_t)v7 << 3;
                        v10 = v9 - 8;
                        v11 = 0;
                        for (;;) {
                            v8 = v6 + v11;
                            if (*(uint64_u *)v8 == (uint64_t)a2) break;
                            v11 = v11 + 8;
                            if (v9 == v11) goto L_b20;
                        }
                        if (v10 != v11) {
                            v12 = v11 + 8;
                            do {
                                v13 = *(ptr_u *)(v6 + v12);
                                if (v13 != a2) {
                                    *(ptr_u *)v8 = v13;
                                    v8 = v8 + 8;
                                }
                                v12 = v12 + 8;
                            } while (v9 != v12);
                        }
                    }
                    v14 = (uint64_t)v7 << 3;
                    v15 = v6 + v14;
                    if (v8 != v15) {
                        memmove(v8, v15, v14 + a1->f0x71e0_64 - (uint64_t)v15);
                        a1->f0x71dc_32 = a1->f0x71dc_32 - (uint32_t)(((uint64_t)v15 - (uint64_t)v8) >> 3);
                    }
                }
            }
        L_b20:
            if (a1->f0x7b88_64 != (uint64_t)a2 && a1->f0x7b80_64 != (uint64_t)a2) {
                v16 = *(ptr_u *)&g_149e72050;
                v17 = ((uint64_t)a2 - v16->f0x0_64) / v16->f0x8_32;
                v18 = (uint8_t)v17 & 0x1f;
                v19 = (v17 >> 3) & 0x1ffc;
                v20 = *(uint64_u *)&g_149e714a0 + v19;
                v21 = atomic_or32(v20, shl32(1, v18));
                sub_144e98dd0(&g_149e71490, v17, 2);
                v22 = *(uint64_u *)&g_149e714a0 + v19;
                v23 = atomic_and32(v22, rol32(0xfffffffe, v18));
            }
            v24 = (void *)a1->f0x71b0_64;
            v25 = a1->f0x71ac_32;
            if (v25 == 0) {
                v26 = v24;
            } else {
                v27 = (uint64_t)v25 << 3;
                v28 = v27 - 8;
                v29 = 0;
                for (;;) {
                    v26 = v24 + v29;
                    if (*(uint64_u *)v26 == (uint64_t)a2) break;
                    v29 = v29 + 8;
                    if (v27 == v29) goto L_b36;
                }
                if (v28 != v29) {
                    v30 = v29 + 8;
                    do {
                        v31 = *(ptr_u *)(v24 + v30);
                        if (v31 != a2) {
                            *(ptr_u *)v26 = v31;
                            v26 = v26 + 8;
                        }
                        v30 = v30 + 8;
                    } while (v27 != v30);
                }
            }
            v32 = (uint64_t)v25 << 3;
            v33 = v24 + v32;
            if (v26 != v33) {
                memmove(v26, v33, v32 + a1->f0x71b0_64 - (uint64_t)v33);
                a1->f0x71ac_32 = a1->f0x71ac_32 - (uint32_t)(((uint64_t)v33 - (uint64_t)v26) >> 3);
            }
        L_b36:
            sub_1416d4ed0(a2);
            v34 = *(ptr_u *)&g_149e72050;
            v35 = ((uint64_t)a2 - v34->f0x0_64) / v34->f0x8_32;
            v36 = v34->f0x20_64;
            v37 = ((*(uint32_u *)(v34->f0x28_64 + ((uint64_t)v35 << 2)) & 0x7f000000) | v35) + 0x1000000;
            v38 = (v37 & 0x7f000000) != 0 ? v37 : (v35 & 0xffffff) | 0x1000000;
            v39 = atomic_add32((uint64_t)&v34->f0x10_32, 0xffffffff);
            v40 = v38 & 0xffffff;
            v41 = v38 & 0x7f000000;
            for (;;) {
                *(uint32_u *)(v34->f0x28_64 + (v40 << 2)) = ((uint32_t)v36 & 0xffffff) | v41;
                v42 = atomic_cas64((uint64_t)&v34->f0x20_64, v36, (v36 & 0xffffffff00000000) + v40 + 0x100000000);
                v43 = v36 == v42;
                if (v36 != v42) {
                    v36 = v43 ? v36 : v42;
                } else {
                    break;
                }
            }
            if (v34->f0x18_64 != 0) {
                sub_140189080(v34, a2);
            }
            sub_140465670(&g_149e713e8); return;
        }
        v44 = atomic_cas32((uint64_t)&g_149e713e8, v1, v1 + 0x10000);
        v45 = v1 == v44;
        if (v1 != v44) {
            v1 = v45 ? v2 : (uint64_t)v44;
            continue;
        }
        v46 = ((uint32_t)*(uint64_u *)&g_149e713f8 >> 7) & 0xffffff;
        if (v46 != 0) {
            v47 = *(uint64_u *)&g_149e713f8;
            v48 = v46;
            for (;;) {
                if (v47 < 4294967296) {
                    pause();
                    v47 = *(uint64_u *)&g_149e713f8;
                } else {
                    v49 = atomic_cas64((uint64_t)&g_149e713f8, (uint64_t)v47, (uint64_t)(v47 + -4294967296));
                    v50 = v47 == v49;
                    v51 = v50 ? v47 : v49;
                    if (v47 == v51) goto L_b18;
                    v47 = v51;
                }
                if (v48 == 1) break;
                v48 = v48 - 1;
            }
        }
        v52 = *(uint64_u *)&g_149e713f8;
        do {
            local_48 = v52;
            for (; v52 <= 4294967295; v52 = local_48) {
                if ((uint8_t)sub_140006180(&g_149e713f8, 1, &local_48) != 0) goto L_b18;
            }
            v53 = atomic_cas64((uint64_t)&g_149e713f8, (uint64_t)v52, (uint64_t)(v52 + -4294967296));
            v54 = v52 == v53;
            v52 = v54 ? v52 : v53;
        } while (local_48 != (uint64_t)v52);
    L_b18:
        v1 = v2;
    }
}
