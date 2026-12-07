#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144887a90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/scene/scene_140344900.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/audio/audio_1405e6330.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/peds/peds_140a34eb0.h"
#include "americas/src/sub_story/game/system/system_140abf6f0.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/task/ai_143c43ac0.h"
#include "americas/src/sub_story/game/task/ai_143c43cb0.h"
#include "americas/src/sub_story/game/script/script_144888190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/animation/animation_145baa760.h"
#include "americas/src/sub_story/game/physics/physics_145f2c560.h"

void sub_144887a90(struct class_1466854c0 *a1, struct s_144887a90_1 *a2, uint128_t a3)
{
    uint64_t v1, v2, v9, v10, v15, v16, v26, v29, v30, v33, v36, v38;
    struct s_144887a90_32 *v3, *v5, *v6;
    struct s_144887a90_33 *v4;
    uint32_t v7, v14, v17, v18, v20, v27, v31, v32, v37, v39;
    void *v8, *v12, *v19, *v23, *v24, *v28, *v34, *v35, *v41;
    struct s_144887a90_34 *v11;
    struct s_140a35080_2 *v13;
    struct class_1466854c0 *v21;
    struct s_144887a90_35 *v22;
    double v25;
    struct s_144887a90_36 *v40;
    uint8_t local_a08[16];
    uint8_t local_9dc[4];
    uint64_t local_9d8;
    uint64_t local_9d0;
    uint8_t local_9c8[32];
    uint8_t local_9a8[256];
    uint8_t local_8a8[64];
    uint8_t local_868[16];
    uint8_t local_858[2048];

    v1 = sub_1450a16e0(a2->f0x9c_32);
    if (v1 == 0) {
        return;
    }
    v2 = sub_140abf950(v1);
    v3 = *(ptr_u *)&g_14ab56d68;
    v4 = (struct s_144887a90_33 *)a1->f0x8_64;
    *(uint8_t *)local_9dc = v2;
    local_9d8 = (uint64_t)a1;
    v5 = (struct s_144887a90_32 *)sub_1405e63c0(v3->f0x10_32, v3->f0x18_64, v4->f0xa0_32);
    *(ptr_u *)&local_9c8[24] = local_9a8;
    v6 = v5 == NULL ? v3 : v5;
    *(uint64_u *)&local_9c8[16] = 64;
    v7 = v6->f0x4_32;
    if (v7 != 0) {
        v8 = (void *)v6->f0x8_64;
        v9 = (uint64_t)v7 << 3;
        v10 = 0;
        do {
            v11 = *(ptr_u *)&g_14ab7f650;
            v12 = v8 + v10;
            v13 = (struct s_140a35080_2 *)sub_1400ff260(v11->f0x2c8_64, v11->f0x2d0_16, *(uint32_u *)(v12 + 4));
            if (v13 == NULL) goto continue_b15;
            *(uint128_u *)local_a08 = 0;
            sub_140100410(local_868, a2, 0, v13, *(uint64_u *)local_a08, *(uint64_u *)&local_a08[8]);
            if (*(uint32_u *)local_868 == 0) {
                a3 = __clobbered_xmm2;
                goto continue_b15;
            }
            v14 = *(uint32_u *)&local_9c8[20];
            if (v14 != *(uint32_u *)&local_9c8[16]) {
                v15 = v14;
                v16 = *(uint64_u *)&local_9c8[24];
            } else {
                v17 = (v14 < 2 ? 1 : v14 >> 1) + v14;
                if (v17 < 65) {
                    v18 = v14;
                    v16 = (uint64_t)local_9a8;
                } else {
                    v16 = sub_144d9c140(4, (uint64_t)v17 << 2);
                    v18 = *(uint32_u *)&local_9c8[20];
                }
                if (v18 != 0) {
                    memcpy(v16, *(uint64_u *)&local_9c8[24], (uint64_t)v18 << 2);
                }
                v19 = *(ptr_u *)&local_9c8[24];
                if (((v19 == NULL) | ((void *)local_9a8 == v19)) == 0) {
                    sub_144d9c130(v19);
                }
                *(uint64_u *)&local_9c8[24] = v16;
                *(uint32_u *)&local_9c8[16] = v17;
                v15 = *(uint32_u *)&local_9c8[20];
            }
            *(uint32_u *)&local_9c8[20] = v15 + 1;
            *(uint32_u *)(v16 + ((uint64_t)(uint32_t)v15 << 2)) = *(uint32_u *)v12;
            a3 = __clobbered_xmm2;
        continue_b15:
            v10 = v10 + 8;
        } while (v9 != v10);
    }
    if (*(uint8_t *)local_9dc == 0) {
        v20 = *(uint32_u *)&local_9c8[20];
        *(uint64_u *)local_9c8 = *(uint64_u *)&local_9c8[24];
        *(uint32_u *)&local_9c8[8] = v20;
        sub_1427ab720(a2, local_9c8, 0, 29);
    } else {
        v21 = (struct class_1466854c0 *)local_9d8;
        v22 = (struct s_144887a90_35 *)v21->f0x48_64;
        sub_14023e330(v22->f0x93c_32, v22->f0x940_64, local_868, v22->f0x9a8_32, 1, 0, 0, 0);
        v23 = *(ptr_u *)local_868;
        v24 = v23 + 768;
        v25 = (double)as_f32((uint32_t)sub_1450fe0a0(v22));
        v26 = sub_1450fe2d0(insert128(a3, as_u64((double)v21->f0x58_f32), 0, 64), v25);
        sub_143c43ac0(v24, (uint32_t)v26, v21);
        v27 = *(uint32_u *)&local_9c8[20];
        if (v27 != 0) {
            v28 = *(ptr_u *)&local_9c8[24];
            local_9d0 = (uint64_t)v23;
            v29 = (uint64_t)v27 << 2;
            *(uint32_u *)local_9dc = v26;
            *(ptr_u *)&local_868[8] = local_858;
            *(uint64_u *)local_868 = 64;
            v30 = 0;
            do {
                v31 = *(uint32_u *)(v28 + v30);
                v32 = *(uint32_u *)&local_868[4];
                if (v32 != *(uint32_u *)local_868) {
                    v33 = v32;
                } else {
                    sub_144888190(local_868, (v32 < 2 ? 1 : v32 >> 1) + v32);
                    v33 = *(uint32_u *)&local_868[4];
                }
                v34 = *(ptr_u *)&local_868[8];
                *(uint32_u *)&local_868[4] = v33 + 1;
                if (v34 != NULL) {
                    v35 = v34 + ((uint64_t)(uint32_t)v33 << 5);
                    *(uint32_u *)v35 = v31;
                    *(uint128_u *)(v35 + 8) = 0;
                    *(uint64_u *)(v35 + 24) = 0;
                }
                v30 = v30 + 4;
            } while (v29 != v30);
            v36 = local_9d8;
            v37 = *(uint32_u *)&local_868[4];
            v38 = *(uint64_u *)&local_868[8];
            v39 = *(uint32_u *)local_9dc;
            *(uint64_u *)local_8a8 = 0;
            *(uint32_u *)&local_8a8[8] = 0;
            *(uint64_u *)&local_8a8[32] = 0;
            *(uint32_u *)&local_8a8[40] = 0;
            *(uint32_u *)&local_8a8[48] = 0;
            *(uint64_u *)&local_8a8[56] = 0;
            *(uint64_u *)&local_8a8[16] = v38;
            *(uint32_u *)&local_8a8[24] = v37;
            if ((uint8_t)sub_145baa760(v24, v39, v36, v36, local_8a8) != 0) {
                v40 = (struct s_144887a90_36 *)local_9d0;
                sub_143c43cb0(v40->f0x30c_32, v40->f0x310_64, v39, v36);
            }
            sub_145f2c560(local_868);
        }
    }
    *(uint32_u *)&local_9c8[20] = 0;
    v41 = *(ptr_u *)&local_9c8[24];
    if (((v41 == NULL) | ((void *)local_9a8 == v41)) == 0) {
        sub_144d9c130(v41);
    }
    return;
}
