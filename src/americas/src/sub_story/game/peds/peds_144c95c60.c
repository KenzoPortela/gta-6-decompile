#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144c95c60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/stats/stats_141aa9060.h"
#include "americas/src/sub_story/game/peds/peds_141d8e300.h"
#include "americas/src/sub_story/game/script/script_144888190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/animation/animation_145baa760.h"
#include "americas/src/sub_story/game/physics/physics_145f2c560.h"

int32_t sub_144c95c60(struct class_1466fe7f0 *a1, struct s_141d8e3b0_1 *a2, uint8_t a3, void *a4)
{
    uint32_t v1, v5, v6, v10, v14, v15, v18, v19, v28, v30, v34;
    void *v2, *v8, *v9, *v11, *v20, *v23, *v35;
    uint64_t v3, v4, v7, v12, v13, v16, v17, v21, v24, v27, v29, v33, v36;
    struct class_1466fe7f0 *v22;
    struct s_1450fe0a0_0 *v25;
    struct s_14065de60_0 *v26;
    double v31;
    uint128_t v32;
    uint64_t local_ce0;
    uint64_t local_cd8;
    uint8_t local_cd0[64];
    uint64_t local_c90;
    uint8_t local_c88[12];
    uint8_t local_c78[16];
    uint8_t local_c68[1024];
    uint8_t local_868[16];
    uint8_t local_858[2048];

    if (a3 != 0) {
        local_ce0 = (uint64_t)a4;
        local_cd8 = (uint64_t)a1;
        *(ptr_u *)&local_868[8] = local_858;
        *(uint64_u *)local_868 = 64;
        sub_141d8e300(local_c78);
        v1 = *(uint32_u *)&local_c78[8];
        if (v1 != 0) {
            v2 = *(ptr_u *)local_c78;
            v3 = (uint64_t)v1 << 2;
            v4 = 0;
            do {
                v5 = *(uint32_u *)(v2 + v4);
                v6 = *(uint32_u *)&local_868[4];
                if (v6 != *(uint32_u *)local_868) {
                    v7 = v6;
                } else {
                    sub_144888190(local_868, (v6 < 2 ? 1 : v6 >> 1) + v6);
                    v7 = *(uint32_u *)&local_868[4];
                }
                v8 = *(ptr_u *)&local_868[8];
                *(uint32_u *)&local_868[4] = v7 + 1;
                if (v8 != NULL) {
                    v9 = v8 + ((uint64_t)(uint32_t)v7 << 5);
                    *(uint32_u *)v9 = v5;
                    *(uint128_u *)(v9 + 8) = 0;
                    *(uint64_u *)(v9 + 24) = 0;
                }
                v4 = v4 + 4;
            } while (v3 != v4);
        }
        *(ptr_u *)&local_c78[8] = local_c68;
        *(uint64_u *)local_c78 = 64;
        sub_141d8e3b0(local_cd0, a2);
        v10 = *(uint32_u *)&local_cd0[8];
        if (v10 != 0) {
            v11 = *(ptr_u *)local_cd0;
            v12 = (uint64_t)v10 << 2;
            v13 = 0;
            do {
                v14 = *(uint32_u *)(v11 + v13);
                v15 = *(uint32_u *)&local_c78[4];
                if (v15 != *(uint32_u *)local_c78) {
                    v16 = v15;
                    v17 = *(uint64_u *)&local_c78[8];
                } else {
                    v18 = (v15 < 2 ? 1 : v15 >> 1) + v15;
                    if (v18 < 65) {
                        v19 = v15;
                        v17 = (uint64_t)local_c68;
                    } else {
                        v17 = sub_144d9c140(8, (uint64_t)v18 << 4);
                        v19 = *(uint32_u *)&local_c78[4];
                    }
                    v20 = *(ptr_u *)&local_c78[8];
                    if (v19 != 0) {
                        memcpy(v17, v20, (uint64_t)v19 << 4);
                        v20 = *(ptr_u *)&local_c78[8];
                    }
                    if (((v20 == NULL) | ((void *)local_c68 == v20)) == 0) {
                        sub_144d9c130(v20);
                    }
                    *(uint64_u *)&local_c78[8] = v17;
                    *(uint32_u *)local_c78 = v18;
                    v16 = *(uint32_u *)&local_c78[4];
                }
                *(uint32_u *)&local_c78[4] = v16 + 1;
                if (v17 != 0) {
                    v21 = v17 + ((uint64_t)(uint32_t)v16 << 4);
                    *(uint32_u *)v21 = v14;
                    *(uint32_u *)(v21 + 4) = 0x44e21c90;
                    *(uint64_u *)(v21 + 8) = 0;
                }
                v13 = v13 + 4;
            } while (v12 != v13);
        }
        v22 = (struct class_1466fe7f0 *)local_cd8;
        v23 = (void *)v22 + 80;
        v24 = sub_14503fa60(v23, 2);
        v25 = (struct s_1450fe0a0_0 *)local_ce0;
        if ((uint8_t)v24 == 0) {
            v26 = NULL;
        } else {
            sub_145100600(v23, local_cd0);
            v26 = *(ptr_u *)local_cd0;
        }
        v27 = *(uint64_u *)&local_c78[8];
        v28 = *(uint32_u *)&local_c78[4];
        *(uint64_u *)&local_cd0[32] = 0;
        *(uint32_u *)&local_cd0[40] = 0;
        *(uint32_u *)&local_cd0[48] = 0;
        *(uint64_u *)&local_cd0[56] = 0;
        v29 = *(uint64_u *)&local_868[8];
        *(uint64_u *)local_cd0 = v27;
        *(uint32_u *)&local_cd0[8] = v28;
        v30 = *(uint32_u *)&local_868[4];
        *(uint64_u *)&local_cd0[16] = v29;
        *(uint32_u *)&local_cd0[24] = v30;
        v31 = (double)as_f32((uint32_t)sub_1450fe0a0(v25));
        v32 = sub_140a22eb0(v22);
        v33 = sub_1450fe2d0(insert128(v32, as_u64((double)as_f32((uint32_t)v32)), 0, 64), v31);
        sub_145227d40(v22->f0x48_64, &local_c90);
        if ((uint8_t)sub_145baa760(local_c90 + 768, (uint32_t)v33, v26, v22, local_cd0) == 0) {
            v34 = 5;
        } else {
            v22->f0xa5_8 = 1;
            if (v22->f0xa4_8 != 0) {
                v34 = 0;
            } else {
                sub_14065de60(v26, v22);
                v22->f0xa4_8 = 1;
                v34 = 0;
            }
        }
        *(uint32_u *)&local_c78[4] = 0;
        v35 = *(ptr_u *)&local_c78[8];
        if (((v35 == NULL) | ((void *)local_c68 == v35)) == 0) {
            sub_144d9c130(v35);
        }
        sub_145f2c560(local_868);
        v36 = v34;
    } else {
        sub_141d8e300(local_c88);
        v36 = sub_141aa9060(a1, 0, *(uint64_u *)local_c88, *(uint32_u *)&local_c88[8], 0, a4);
    }
    return v36;
}
