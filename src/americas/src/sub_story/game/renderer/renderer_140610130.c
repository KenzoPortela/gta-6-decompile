#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140610130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140070090.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc280.h"
#include "americas/src/sub_story/game/physics/physics_1420b19a0.h"
#include "americas/src/sub_story/game/renderer/renderer_143f2ea50.h"
#include "americas/src/sub_story/game/audio/audio_144ecec30.h"
#include "americas/src/sub_story/game/task/ai_14501c1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145350d00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140610130(struct s_140610130_0 *a1, uint64_t a2, uint32_t a3, struct s_140610130_3 *a4, uint32_t a5)
{
    uint32_t v1, v3, v6, v16, v20, v27, v29;
    void *v2, *v4, *v7, *v8, *v9, *v11, *v18, *v21, *v22, *v25;
    uint8_t v5, v12, v26;
    uint64_t v10, v15, v19, v28, v31, v32, v33, v36;
    struct s_140610130_35 *v13;
    struct s_140610130_36 *v14;
    struct s_140610130_37 *v17;
    int64_t v23;
    uint16_t v24, v35;
    bool v30;
    struct s_140610130_38 *v34;
    uint8_t local_6d[5];
    uint8_t local_66[14];
    uint8_t local_58[24];

    *(uint32_u *)&local_6d[1] = a3;
    *(uint64_u *)&local_66[6] = a2;
    v1 = a4->f0x8_32;
    v2 = (void *)a4->f0x0_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v3 = v1;
    } else {
        sub_1455db994();
        v3 = a4->f0x8_32;
    }
    v4 = (void *)*(uint64_t __seg_gs *)0x58;
    if (v3 == 0) {
        v5 = 0;
        v6 = v1 - 1;
        v7 = v2;
    } else {
        v8 = (void *)a4->f0x0_64;
        v9 = (void *)a1 + 1088;
        v10 = 0;
        v5 = 0;
        do {
            v7 = v8 + (v10 << 1);
            v11 = v9 + (uint64_t)*(uint16_u *)v7 * 24;
            v12 = *(uint8_t *)v11;
            if (v12 == 2) {
                v5 = v5 | *(uint8_t *)(*(uint64_u *)(v11 + 8) + 10);
            } else if (v12 == 3) {
                v5 = 0;
                v6 = 0;
                goto L_b12;
            }
            v10 = v10 + 1;
        } while (v3 != v10);
        v6 = v1 - 1;
        v7 = v2;
    }
L_b12:
    v13 = *(ptr_u *)&local_66[6];
    v14 = *(ptr_u *)v4;
    *(uint8_t *)local_6d = v5;
    v15 = *(uint32_u *)&local_6d[1];
    v16 = a5;
    v17 = (struct s_140610130_37 *)a1->f0x18_64;
    v18 = (void *)v13->f0x10_64;
    v19 = v15 * 3;
    v20 = *(uint32_u *)(v18 + v15 * 12);
    *(uint32_u *)local_58 = v20;
    *(uint64_u *)&local_58[8] = v20;
    *(uint8_t *)&local_58[4] = 0;
    if ((int32_t)v6 >= 0) {
        v21 = (void *)v14 + 5192;
        v22 = (void *)a1 + 1088;
        *(uint64_u *)&local_58[16] = v19;
        v23 = v6;
        for (;;) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v21 == 0) {
                *(uint8_t *)local_66 = 0;
            }
            *(uint8_t *)&local_66[1] = 0;
            *(uint16_u *)&local_66[2] = 0xffff;
            *(uint8_t *)&local_66[4] = 255;
            v24 = *(uint16_u *)(v7 + (v23 << 1));
            v25 = v22 + (uint64_t)v24 * 24;
            v26 = *(uint8_t *)v25;
            if (v26 == 1) {
                *(uint8_t *)&local_58[4] = 1;
            } else {
                if (v26 == 2) {
                    sub_1420b19a0(v17, *(uint64_u *)&local_66[6], *(uint32_u *)&local_6d[1], *(uint64_u *)(v25 + 8), local_6d);
                    goto L_b25;
                }
                if (v26 == 3) {
                    *(uint8_t *)&local_66[1] = 2;
                }
            }
            *(uint8_t *)local_66 = v5;
            sub_14501c1e0(v17->f0x78_64, v17->f0x80_16, *(uint64_u *)&local_66[6], *(uint32_u *)&local_6d[1], local_66);
        L_b25:
            v27 = a1->f0x3470_32;
            v28 = a1->f0x3474_32;
            for (;;) {
                if ((uint32_t)v28 == v27) break;
                v29 = atomic_cas32((uint64_t)&a1->f0x3474_32, (uint32_t)v28, (uint32_t)(v28 + 1));
                v30 = (uint32_t)v28 == v29;
                v31 = v30 ? v28 : (uint64_t)v29;
                if ((uint32_t)v28 == v29) {
                    *(uint16_u *)((void *)a1 + ((uint64_t)(uint32_t)v31 << 1) + 0x3478) = v24;
                    break;
                }
                v28 = v31;
            }
            if (v23 > 0) {
                v23 = v23 - 1;
            } else {
                break;
            }
        }
        v18 = *(ptr_u *)(*(uint64_u *)&local_66[6] + 16);
        v19 = *(uint64_u *)&local_58[16];
        v16 = a5;
    }
    v32 = v16;
    if (*(uint16_u *)(v18 + (v19 << 2) + 6) != 0 || (a1->f0x397c_32 > v16 && *(uint32_u *)(a1->f0x3980_64 + (v32 << 4) + 4) != 0)) {
        v33 = sub_143f2edb0(a1, *(uint64_u *)&local_66[6], *(uint32_u *)&local_6d[1], local_58);
        if ((int32_t)v33 >= 0) {
            sub_144ecec30(a1, (uint16_t)v33);
            sub_145350d00(a1, *(uint8_t *)(a1->f0x3848_64 + v32 * 3));
            return;
        }
    }
    if (a1->f0x39a5_8 != 1 || v17->f0xfb4_8 != 1) {
        sub_145350d00(a1, *(uint8_t *)(a1->f0x3848_64 + v32 * 3));
        return;
    }
    v34 = *(ptr_u *)(v17->f0xf90_64 + (v32 << 3));
    if (v34 == NULL) {
        sub_145350d00(a1, *(uint8_t *)(a1->f0x3848_64 + v32 * 3));
        return;
    }
    v35 = *(uint16_u *)(v34->f0x40_64 + ((uint64_t)((uint32_t)*(uint64_u *)&local_58[8] & 0x1ffff) << 1));
    if (v35 == 0xffff) {
        sub_145350d00(a1, *(uint8_t *)(a1->f0x3848_64 + v32 * 3));
        return;
    }
    v36 = sub_143f2edb0(a1, v34, v35, local_58);
    if ((int32_t)v36 > -1) {
        sub_144ecec30(a1, (uint16_t)v36);
    }
    sub_145350d00(a1, *(uint8_t *)(a1->f0x3848_64 + v32 * 3));
    return;
}
