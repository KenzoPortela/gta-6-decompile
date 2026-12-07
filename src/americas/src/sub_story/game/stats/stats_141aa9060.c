#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141aa9060.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/audio/audio_1411d6060.h"
#include "americas/src/sub_story/game/network/network_143e46560.h"
#include "americas/src/sub_story/game/script/script_144888190.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/animation/animation_145baa760.h"
#include "americas/src/sub_story/game/physics/physics_145f2c560.h"

int32_t sub_141aa9060(struct class_1466fe7f0 *a1, uint8_t a2, void *a3, uint32_t a4, uint8_t a5, uint64_t a6)
{
    uint64_t v1, v2, v3, v6, v13, v14, v16, v22, v26;
    uint32_t v4, v5, v10, v11, v15, v23;
    void *v7, *v8, *v9, *v12, *v17, *v18, *v20;
    struct s_1450fe0a0_0 *v19;
    struct s_14065de60_0 *v21;
    double v24;
    uint128_t v25;
    uint64_t local_8a0;
    uint8_t local_898[64];
    uint8_t local_858[16];
    uint8_t local_848[2048];

    if (a2 == 0) {
        return 0;
    }
    *(ptr_u *)&local_858[8] = local_848;
    *(uint64_u *)local_858 = 64;
    if (a4 != 0) {
        v1 = a4;
        if (a5 == 0) {
            v2 = v1 << 2;
            v3 = 0;
            do {
                v4 = *(uint32_u *)(a3 + v3);
                if (v4 == 0) goto continue_b24;
                v5 = *(uint32_u *)&local_858[4];
                if (v5 != *(uint32_u *)local_858) {
                    v6 = v5;
                } else {
                    sub_144888190(local_858, (v5 < 2 ? 1 : v5 >> 1) + v5);
                    v6 = *(uint32_u *)&local_858[4];
                }
                v7 = *(ptr_u *)&local_858[8];
                *(uint32_u *)&local_858[4] = v6 + 1;
                if (v7 != NULL) {
                    v8 = v7 + ((uint64_t)(uint32_t)v6 << 5);
                    *(uint32_u *)v8 = v4;
                    *(uint128_u *)(v8 + 8) = 0;
                    *(uint64_u *)(v8 + 24) = 0;
                }
            continue_b24:
                v3 = v3 + 4;
            } while (v2 != v3);
        } else {
            v9 = a3 + (v1 << 2);
            do {
                v10 = *(uint32_u *)a3;
                if (v10 == 0) goto continue_b16;
                if ((uint8_t)sub_1411d6060(v10) != 0) {
                    sub_143e4c1a0(local_898);
                    v11 = *(uint32_u *)&local_898[8];
                    if (v11 == 0) goto continue_b16;
                    v12 = *(ptr_u *)local_898;
                    v13 = (uint64_t)v11 << 2;
                    v14 = 0;
                    while (*(uint32_u *)(v12 + v14) != v10) {
                        v14 = v14 + 4;
                        if (v13 == v14) goto continue_b16;
                    }
                }
                v15 = *(uint32_u *)&local_858[4];
                if (v15 != *(uint32_u *)local_858) {
                    v16 = v15;
                } else {
                    sub_144888190(local_858, (v15 < 2 ? 1 : v15 >> 1) + v15);
                    v16 = *(uint32_u *)&local_858[4];
                }
                v17 = *(ptr_u *)&local_858[8];
                *(uint32_u *)&local_858[4] = v16 + 1;
                if (v17 != NULL) {
                    v18 = v17 + ((uint64_t)(uint32_t)v16 << 5);
                    *(uint32_u *)v18 = v10;
                    *(uint128_u *)(v18 + 8) = 0;
                    *(uint64_u *)(v18 + 24) = 0;
                }
            continue_b16:
                a3 = a3 + 4;
            } while (a3 != v9);
        }
    }
    if (*(uint32_u *)&local_858[4] == 0) {
        sub_145f2c560(local_858);
        return 5;
    }
    v19 = (struct s_1450fe0a0_0 *)a6;
    v20 = (void *)a1 + 80;
    if ((uint8_t)sub_14503fa60(v20, 2) == 0) {
        v21 = NULL;
    } else {
        sub_145100600(v20, local_898);
        v21 = *(ptr_u *)local_898;
    }
    v22 = *(uint64_u *)&local_858[8];
    v23 = *(uint32_u *)&local_858[4];
    *(uint64_u *)local_898 = 0;
    *(uint32_u *)&local_898[8] = 0;
    *(uint64_u *)&local_898[32] = 0;
    *(uint32_u *)&local_898[40] = 0;
    *(uint32_u *)&local_898[48] = 0;
    *(uint64_u *)&local_898[56] = 0;
    *(uint64_u *)&local_898[16] = v22;
    *(uint32_u *)&local_898[24] = v23;
    v24 = (double)as_f32((uint32_t)sub_1450fe0a0(v19));
    v25 = sub_140a22eb0(a1);
    v26 = sub_1450fe2d0(insert128(v25, as_u64((double)as_f32((uint32_t)v25)), 0, 64), v24);
    sub_145227d40(a1->f0x48_64, &local_8a0);
    if ((uint8_t)sub_145baa760(local_8a0 + 768, (uint32_t)v26, v21, a1, local_898) != 0) {
        a1->f0xa5_8 = 1;
        if (a1->f0xa4_8 == 0) {
            sub_14065de60(v21, a1);
            a1->f0xa4_8 = 1;
        }
        sub_145f2c560(local_858);
        return 0;
    }
    sub_145f2c560(local_858);
    return 5;
}
