#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a48750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/system/system_140c9b750.h"
#include "americas/src/sub_story/game/peds/peds_140e42930.h"
#include "americas/src/sub_story/game/vfx/vfx_141267580.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"

void *sub_141a48750(struct s_141a48750_0 *a1, struct s_141a48750_1 *a2, struct s_141a48750_2 *a3, uint64_t a4, uint8_t a5, uint32_t a6)
{
    struct s_141a48750_32 *v1;
    bool v2, v9, v15, v42, v47, v51;
    void *v3, *v4, *v5, *v18, *v19, *v25, *v28, *v37;
    uint32_t v6, v8, v16, v20, v23, v24, v26, v29, v30, v33, v35, v38, v39, v41, v43, v45;
    uint64_t v7, v11, v12, v13, v14, v17, v27, v31, v36, v40;
    struct s_141a48750_33 *v10;
    uint8_t v21;
    struct s_141a48750_34 *v22;
    struct s_141a48750_35 *v32;
    struct s_141a48750_36 *v34;
    int64_t v44, v46, v48, v49, v50;
    uint8_t local_50[12];
    uint32_t local_44;

    if (a3 == NULL) {
        return NULL;
    }
    if (a3->f0x20_8 < 2) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_149e72050;
    if (v1->f0xc_32 == v1->f0x10_32) {
        return NULL;
    }
    v2 = a2 == NULL;
    if (!v2 && a2->f0x30_8 == 4) {
        v3 = (void *)a2->f0x20_64;
        if (v3 != NULL) {
            a4 = (uint32_t)a4;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 16))(v3, &g_149e714b0)   != 0) {
                v4 = (void *)VCALL(a2, 44)(a2, __noarg, __noarg, a4);
                if (v4 != NULL) {
                    v5 = *(ptr_u *)v4;
                    if (sub_144dd9c70(VTCALL(v5, 44)(v4, v5, __noarg, a4), 0x9828b01f) != 0) {
                        return NULL;
                    }
                }
            }
        }
    }
    *(uint32_u *)&local_50[8] = a4;
    v6 = *(uint32_u *)&g_149e713e8;
    for (;;) {
        v7 = v6;
        if ((v6 & 0x10000ff) == 0) {
            v8 = atomic_cas32((uint64_t)&g_149e713e8, v6, v6 | 0x1000000);
            v9 = v6 == v8;
            if (v6 != v8) {
                v6 = v9 ? v7 : (uint64_t)v8;
                continue;
            }
            v10 = *(ptr_u *)&g_149e72050;
            v11 = v10->f0x20_64;
            for (;;) {
                if ((uint32_t)v11 == 0xfffffe) break;
                v12 = (uint64_t)(uint32_t)v11 << 2;
                v13 = (*(uint32_u *)(v10->f0x28_64 + v12) & 0xffffff) | (v11 & 0xffffffff00000000);
                v14 = atomic_cas64((uint64_t)&v10->f0x20_64, v11, v13);
                v15 = v11 == v14;
                if (v11 == v14) {
                    v16 = atomic_add32((uint64_t)&v10->f0x10_32, 1);
                    v17 = v10->f0x28_64 + v12;
                    *(uint32_u *)v17 = *(uint32_u *)v17 | v10->f0x30_32;
                    v18 = (void *)v10->f0x0_64;
                    if (v18 == NULL) break;
                    v19 = v18 + v10->f0x8_32 * (uint32_t)v11;
                    if (v10->f0x18_64 != 0) {
                        sub_14004c030(v10, v19);
                    }
                    sub_1412690a0(v19);
                    sub_141269160(v19, a3, 2, *(uint32_u *)&local_50[8]);
                    if (v2) {
                        v20 = 0x1ffff;
                    } else {
                        v21 = a2->f0x30_8;
                        v22 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v21 << 3));
                        v23 = (uint32_t)(((uint64_t)a2 - v22->f0x0_64) / v22->f0x8_32) & 0x1ffff;
                        v20 = (((uint32_t)v21 & 0x1f) << 17) | v23 | ((*(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2)) << 5) & 0xffc00000);
                    }
                    v24 = a6;
                    *(uint32_u *)(v19 + 204) = v20;
                    *(uint32_u *)(v19 + 232) = v24;
                    sub_140e42930(v19);
                    v25 = v19 + 260;
                    *(uint8_t *)v25 = (*(uint8_t *)v25 & 0xfd) | (a5 << 1);
                    v26 = a1->f0x71ac_32;
                    if (v26 != a1->f0x71a8_32) {
                        v27 = v26;
                        v28 = (void *)a1->f0x71b0_64;
                    } else {
                        v29 = (v26 > 1 ? v26 >> 1 : 1) + v26;
                        v28 = (void *)sub_144d9c140(8, (uint64_t)v29 << 3);
                        v30 = a1->f0x71ac_32;
                        if (v30 != 0) {
                            memcpy(v28, a1->f0x71b0_64, (uint64_t)v30 << 3);
                        }
                        v31 = a1->f0x71b0_64;
                        if (v31 != 0) {
                            sub_144d9c130(v31);
                        }
                        a1->f0x71b0_64 = (uint64_t)v28;
                        a1->f0x71a8_32 = v29;
                        v27 = a1->f0x71ac_32;
                    }
                    a1->f0x71ac_32 = v27 + 1;
                    *(ptr_u *)(v28 + ((uint64_t)(uint32_t)v27 << 3)) = v19;
                    if ((uint64_t)v19 != a1->f0x7b88_64 && (uint64_t)v19 != a1->f0x7b80_64) {
                        v32 = *(ptr_u *)&g_149e72050;
                        v33 = ((uint64_t)v19 - v32->f0x0_64) / v32->f0x8_32;
                        sub_144e98dd0(&g_149e71490, v33, 1);
                    }
                    v34 = *(ptr_u *)(v19 + 32);
                    if (v34 == NULL) {
                        sub_140465670(&g_149e713e8);
                        return v19;
                    }
                    sub_144dd3330(v34->f0x30_32, &local_44);
                    if (local_44 + 2 < 3) {
                        sub_140465670(&g_149e713e8);
                        return v19;
                    }
                    v35 = a1->f0x71dc_32;
                    if (v35 != a1->f0x71d8_32) {
                        v36 = v35;
                        v37 = (void *)a1->f0x71e0_64;
                    } else {
                        v38 = (v35 > 1 ? v35 >> 1 : 1) + v35;
                        v37 = (void *)sub_144d9c140(8, (uint64_t)v38 << 3);
                        v39 = a1->f0x71dc_32;
                        if (v39 != 0) {
                            memcpy(v37, a1->f0x71e0_64, (uint64_t)v39 << 3);
                        }
                        v40 = a1->f0x71e0_64;
                        if (v40 != 0) {
                            sub_144d9c130(v40);
                        }
                        a1->f0x71e0_64 = (uint64_t)v37;
                        a1->f0x71d8_32 = v38;
                        v36 = a1->f0x71dc_32;
                    }
                    a1->f0x71dc_32 = v36 + 1;
                    *(ptr_u *)(v37 + ((uint64_t)(uint32_t)v36 << 3)) = v19;
                    sub_140465670(&g_149e713e8);
                    return v19;
                }
                v11 = v15 ? v11 : v14;
            }
            __trap("bp");
        }
        v41 = atomic_cas32((uint64_t)&g_149e713e8, v6, v6 + 0x10000);
        v42 = v6 == v41;
        if (v6 != v41) {
            v6 = v42 ? v7 : (uint64_t)v41;
            continue;
        }
        v43 = ((uint32_t)*(uint64_u *)&g_149e713f8 >> 7) & 0xffffff;
        v44 = *(uint64_u *)&g_149e713f8;
        v45 = v43;
        while (v45 != 0) {
            if (v44 < 4294967296) {
                pause();
                v44 = *(uint64_u *)&g_149e713f8;
            } else {
                v46 = atomic_cas64((uint64_t)&g_149e713f8, (uint64_t)v44, (uint64_t)(v44 + -4294967296));
                v47 = v44 == v46;
                v48 = v47 ? v44 : v46;
                if (v44 == v48) goto L_b26;
                v44 = v48;
            }
            v45 = v45 - 1;
        }
        v49 = *(uint64_u *)&g_149e713f8;
        do {
            *(uint64_u *)local_50 = v49;
            for (; v49 <= 4294967295; v49 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180(&g_149e713f8, 1, local_50) != 0) goto L_b26;
            }
            v50 = atomic_cas64((uint64_t)&g_149e713f8, (uint64_t)v49, (uint64_t)(v49 + -4294967296));
            v51 = v49 == v50;
            v49 = v51 ? v49 : v50;
        } while (*(uint64_u *)local_50 != (uint64_t)v49);
    L_b26:
        v6 = v7;
    }
}
