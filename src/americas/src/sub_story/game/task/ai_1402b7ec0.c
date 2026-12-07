#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1402b7ec0.h"
#include "americas/src/sub_story/game/task/ai_1402b7e80.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d49650.h"
#include "americas/src/sub_story/game/audio/audio_144daa220.h"
#include "americas/src/sub_story/game/scene/scene_144efc720.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/physics/physics_1454524e0.h"

int32_t sub_1402b7ec0(uint32_t a1, struct s_1402b7ec0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    uint8_t v1, v2, v60;
    uint64_t v3, v19, v21, v25, v26, v31, v33, v35, v36, v37, v38, v41, v42, v51, v58, v59;
    void *v4, *v5, *v6, *v7, *v13, *v24, *v28, *v29, *v30, *v32, *v34, *v39, *v40, *v43, *v44, *v45, *v46,
        *v52;
    uint32_t v8, v9, v10, v11, v12, v14, v15, v16, v18, v20, v22, v23, v27, v47, v48, v49, v50, v53, v54,
        v55, v56;
    bool v17, v57;
    uint64_t local_260;
    uint64_t local_258;
    uint64_t local_250;
    uint8_t local_248[8];
    uint8_t local_148[264];

    if ((uint16_t)a1 == 0xffff) {
        return 0;
    }
    v1 = a2->f0x1_8;
    v2 = a2->f0x0_8;
    v3 = a1;
    v4 = (void *)sub_144efc9f0(*(uint64_u *)&g_1498d4b30, a1);
    v5 = *(ptr_u *)&g_147bc7f80;
    v6 = (void *)((uint64_t)v5 + 0x11e30c);
    v7 = (void *)((uint64_t)v5 + 0x11e310);
    if (*(uint32_u *)v6 == *(uint32_u *)v7) {
        return 0;
    }
    v8 = a6;
    v9 = v2 + (uint32_t)v1;
    do {
        v10 = *(uint32_u *)((uint64_t)v5 + 0x11e308);
        v11 = v10 - 1;
        do {
            v12 = *(uint32_u *)v6;
            v13 = (void *)((uint64_t)v5 + 0x11e318);
            v14 = v12 + 1;
            v15 = *(uint32_u *)(*(uint64_u *)v13 + ((uint64_t)(v12 & v11) << 2));
            if (v15 != v14) continue;
            v16 = atomic_cas32((uint64_t)v6, v12, v14);
            v17 = v12 == v16;
            v18 = v17 ? (uint64_t)v12 : (uint64_t)v16;
            if (!v17) continue;
            v19 = (uint64_t)(v18 & v11) << 2;
            v20 = *(uint32_u *)(*(uint64_u *)((uint64_t)v5 + 0x11e320) + v19);
            *(uint32_u *)(*(uint64_u *)v13 + v19) = v12 + v10;
            v21 = (uint16_t)v20;
            v22 = (v20 >> 16) + 1;
            v23 = ((uint16_t)v22 != 0 ? v22 << 16 : 0x10000) | (uint16_t)v20;
            if (v23 == 0) {
                return 0;
            }
            v24 = *(ptr_u *)&g_147bc7f80;
            local_250 = v21;
            v25 = v21 * 568;
            v26 = a5;
            v27 = v8 & 0x20;
            v28 = v24 + v25;
            local_258 = (uint64_t)v24;
            local_260 = v25;
            *(uint8_t *)(v28 + 8) = 0;
            v29 = v28 + 12;
            *(uint32_u *)v29 = a1;
            *(uint64_u *)(v28 + 48) = 0xffffffffffffffff;
            *(uint64_u *)(v28 + 40) = 0;
            *(uint32_u *)(v28 + 104) = v9;
            *(uint64_u *)(v28 + 24) = a3;
            *(uint64_u *)(v28 + 56) = a4;
            *(uint64_u *)(v28 + 64) = v26;
            *(uint128_u *)(v28 + 72) = 0;
            v30 = v28 + 96;
            *(ptr_u *)v30 = v4;
            *(uint8_t *)(v28 + 368) = (uint8_t)(v27 >> 5);
            if (v27 != 0) {
                v31 = 0;
            } else {
                v31 = VCALL(v4, 95)(v4, v3, v25, v20);
            }
            v32 = v28 + 392;
            *(uint32_u *)v32 = v31;
            *(uint32_u *)(v28 + 396) = 0;
            *(uint64_u *)(v28 + 384) = 0;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 97))(v4, v3)   == 0) {
                v33 = VCALL(v4, 92)(v4, v3);
            } else {
                VCALL(v4, 99)(v4, local_248, v3);
                v33 = VCALL(v4, 92)(v4, v3)   - 16;
            }
            v34 = v28 + 32;
            *(uint64_u *)v34 = v33;
            if (*(uint32_u *)v32 != 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 97))(v4, *(uint32_u *)v29)   == 0) {
                    *(uint32_u *)(v28 + 400) = ((uint32_t (*)(FD_ANYARGS))VCALL(v4, 93))(v4, *(uint32_u *)v29);
                } else {
                    VCALL(v4, 99)(v4, local_248, *(uint32_u *)v29);
                    *(uint32_u *)(v28 + 400) = (*(uint32_u *)&local_248[4] & 0xfffffff0) + (*(uint32_u *)local_248 & 0x7ffffff0);
                }
            }
            *(uint64_u *)(v28 + 376) = *(uint64_u *)v34;
            if (((int32_t (*)(FD_ANYARGS))VCALL(v4, 59))(v4)   < 8) {
                VCALL(v4, 89)(v4, *(uint32_u *)v29, local_248, 256, 0);
                sub_140643cd0();
                sub_140643cd0();
                sub_141d49b50(local_148, 256, sub_1454524e0(local_248));
                v35 = sub_144fc21d0(local_148, 0);
            } else {
                v35 = VCALL(v4, 86)(v4, *(uint32_u *)v29);
            }
            *(uint32_u *)(v28 + 16) = v35;
            if (v9 == 0) {
                v36 = 0;
            } else {
                v37 = (uint64_t)(v9 << 3) * 3;
                v38 = 0;
                v39 = (void *)(local_260 + local_258 + 120);
                v36 = 0;
                do {
                    v40 = (void *)a2 + v38;
                    *(uint64_u *)(v39 - 8) = *(uint64_u *)(v40 + 24);
                    v41 = *(uint64_u *)(v40 + 32);
                    v38 = v38 + 24;
                    *(uint64_u *)v39 = v41;
                    v36 = v36 + v41;
                    v39 = v39 + 16;
                } while (v37 != v38);
            }
            v42 = *(uint64_u *)v30;
            if (v42 == *(uint64_u *)&g_147bc7fc0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v42, 97))(v42, v3)   == 0) {
                    *(uint64_u *)v34 = v36;
                }
            }
            *(uint64_u *)(v28 + 88) = a2->f0x18_64;
            v43 = *(ptr_u *)&g_147bc7f80;
            v44 = (void *)((uint64_t)v43 + 0x11e338);
            v45 = (void *)((uint64_t)v43 + 0x11e334);
            v46 = (void *)((uint64_t)v43 + 0x11e330);
            v47 = *(uint32_u *)v44 - *(uint32_u *)v45;
            for (;;) {
                v48 = *(uint32_u *)v46;
                if (v47 >= v48) break;
                v49 = v48;
                v50 = v49 - 1;
                v51 = *(uint32_u *)v44;
                for (;;) {
                    v52 = (void *)((uint64_t)v43 + 0x11e340);
                    v53 = *(uint32_u *)(*(uint64_u *)v52 + ((uint64_t)((uint32_t)v51 & v50) << 2));
                    if (v53 != (uint32_t)v51) {
                        v54 = *(uint32_u *)v44;
                        if (v53 < (uint32_t)v51) break;
                        v51 = v54;
                    } else {
                        v55 = v51 + 1;
                        v56 = atomic_cas32((uint64_t)v44, (uint32_t)v51, v55);
                        v57 = (uint32_t)v51 == v56;
                        v51 = v57 ? v51 : (uint64_t)v56;
                        if (v57) {
                            v58 = (uint64_t)((uint32_t)v51 & v50) << 2;
                            *(uint32_u *)(*(uint64_u *)((uint64_t)v43 + 0x11e348) + v58) = v23;
                            v59 = *(uint64_u *)v52 + v58;
                            v60 = atomic_xchg32(v59, v55);
                            ((int32_t (*)(FD_ANYARGS))sub_144daa220)(*(uint64_u *)&g_147bc7f68, 1, v60);
                            return local_250 + 1;
                        }
                    }
                }
                v47 = v54 - *(uint32_u *)v45;
            }
            __trap("bp");
        } while (v14 <= v15);
    } while (*(uint32_u *)v6 != *(uint32_u *)v7);
    return 0;
}
