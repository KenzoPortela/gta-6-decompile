#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f3fa20.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/physics/physics_140129b80.h"
#include "americas/src/sub_story/game/physics/physics_140129ba0.h"
#include "americas/src/sub_story/game/audio/audio_144e682e0.h"
#include "americas/src/sub_story/game/audio/audio_144edd980.h"
#include "americas/src/sub_story/game/physics/physics_144fda820.h"
#include "americas/src/sub_story/game/task/ai_14500dc40.h"
#include "americas/src/sub_story/game/system/system_1454012f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14550db10.h"
#include "americas/src/sub_story/game/physics/physics_1455bd740.h"

void sub_140f3fa20(uint8_t a1, struct s_140f3fa20_1 *a2, struct s_140f3fa20_2 *a3, void *a4)
{
    uint32_t v1, v8, v16, v22, v28, v34, v38, v39;
    void *v2, *v6, *v7, *v9, *v13, *v14, *v17, *v23, *v29, *v35, *v36;
    uint64_t v3, v4, v10, v11, v18, v19, v21, v24, v25, v27, v30, v31, v33;
    struct s_144edd980_0 *v5;
    struct s_144edd980_0 *v12;
    struct s_140f3fa20_32 *v15;
    struct s_144edd980_0 *v20;
    struct s_144edd980_0 *v26;
    struct s_144edd980_0 *v32;
    struct s_144e682e0_0 *v37;
    uint64_t local_130;
    uint64_t local_128;
    uint8_t local_120[40];
    uint8_t local_e8[40];
    uint32_t local_b0;
    uint8_t local_78[56];

    local_130 = (uint64_t)a4;
    if ((a1 & 1) == 0) {
        v1 = a2->f0x4_32;
        if (v1 != 0) {
            v2 = (void *)a2->f0x8_64;
            v3 = (uint64_t)v1 << 3;
            v4 = 0;
            for (;;) {
                v5 = ((struct class_1463e2310 *)(*(ptr_u *)(((char *)(v2)) + v4)));
                ((struct class_1463e2020 *)((struct class_1463e2020 *)local_120))->ctor_97();
                if ((uint8_t)sub_144edd980(v5, ((struct s_1400fcfb0_32 *)(local_120))) != 0) break;
                v4 = v4 + 8;
                if (v3 == v4) goto L_b7;
            }
            v6 = (void *)local_130;
            v7 = ((char *)(v6)) + 1;
            *(uint8_t *)v7 = *(uint8_t *)v7 | 0x40;
            *(uint8_t *)v6 = *(uint8_t *)v6 | 2;
        }
    }
L_b7:
    v8 = a2->f0x4_32;
    if (v8 == 0) {
        return;
    }
    v9 = (void *)a2->f0x8_64;
    local_128 = (uint64_t)a2;
    v10 = (uint64_t)v8 << 3;
    v11 = 0;
    for (;;) {
        v12 = ((struct class_1463e2310 *)(*(ptr_u *)(((char *)(v9)) + v11)));
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_120))->ctor_92();
        if ((uint8_t)sub_144edd980(v12, ((struct s_1400fcfb0_32 *)(local_120))) == 0) {
            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_e8))->ctor_91();
            if ((uint8_t)sub_144edd980(v12, ((struct s_1400fcfb0_32 *)(local_e8))) == 0) {
                ((struct class_1463e2020 *)((struct class_1463e2020 *)&local_b0))->ctor_90();
                if ((uint8_t)sub_144edd980(v12, ((struct s_1400fcfb0_32 *)(&local_b0))) == 0) {
                    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_78))->ctor_111();
                    if ((uint8_t)sub_144edd980(v12, ((struct s_1400fcfb0_32 *)(local_78))) == 0) goto continue_140f3fb25;
                }
            }
        }
        v13 = (void *)local_130;
        *(uint8_t *)v13 = *(uint8_t *)v13 | 1;
        v14 = ((char *)(v13)) + 2;
        *(uint8_t *)v14 = *(uint8_t *)v14 | 2;
        break;
    continue_140f3fb25:
        v11 = v11 + 8;
        if (v10 == v11) break;
    }
    v15 = (struct s_140f3fa20_32 *)local_128;
    v16 = v15->f0x4_32;
    if (v16 == 0) {
        return;
    }
    v17 = (void *)v15->f0x8_64;
    v18 = (uint64_t)v16 << 3;
    v19 = 0;
    for (;;) {
        v20 = ((struct class_1463e2310 *)(*(ptr_u *)(((char *)(v17)) + v19)));
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_120))->ctor_95();
        if ((uint8_t)sub_144edd980(v20, ((struct s_1400fcfb0_32 *)(local_120))) != 0) {
            v21 = local_130 + 2;
            *(uint8_t *)v21 = *(uint8_t *)v21 | 0x20;
            break;
        }
        v19 = v19 + 8;
        if (v18 == v19) break;
    }
    v22 = v15->f0x4_32;
    if (v22 == 0) {
        return;
    }
    v23 = (void *)v15->f0x8_64;
    v24 = (uint64_t)v22 << 3;
    v25 = 0;
    for (;;) {
        v26 = ((struct class_1463e2310 *)(*(ptr_u *)(((char *)(v23)) + v25)));
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_120))->ctor_106();
        if ((uint8_t)sub_144edd980(v26, ((struct s_1400fcfb0_32 *)(local_120))) != 0) {
            v27 = local_130 + 1;
            *(uint8_t *)v27 = *(uint8_t *)v27 | 4;
            break;
        }
        v25 = v25 + 8;
        if (v24 == v25) break;
    }
    v28 = v15->f0x4_32;
    if (v28 == 0) {
        return;
    }
    v29 = (void *)v15->f0x8_64;
    v30 = (uint64_t)v28 << 3;
    v31 = 0;
    do {
        v32 = ((struct class_1463e2310 *)(*(ptr_u *)(((char *)(v29)) + v31)));
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_120))->ctor_114();
        if ((uint8_t)sub_144edd980(v32, ((struct s_1400fcfb0_32 *)(local_120))) != 0) {
            v33 = local_130 + 1;
            *(uint8_t *)v33 = *(uint8_t *)v33 | 1;
            break;
        }
        v31 = v31 + 8;
    } while (v30 != v31);
    v34 = v15->f0x4_32;
    if (v34 == 0) {
        return;
    }
    v35 = (void *)v15->f0x8_64;
    v36 = ((char *)(v35)) + ((uint64_t)v34 << 3);
    do {
        v37 = ((struct class_1463e2310 *)(*(ptr_u *)v35));
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_120))->ctor_94();
        for (;;) {
            if ((uint8_t)sub_144e682e0(v37, ((struct s_144e68240_1 *)(local_120))) == 0) break;
            if (a3->f0x4_32 != a3->f0x0_32) {
                sub_140129b80(((void *)(*(uint64_u *)&local_120[32])), ((struct class_1463e2020 *)(local_e8)));
                v38 = a3->f0x4_32;
                a3->f0x4_32 = v38 + 1;
                *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v38 << 2) + 8) = *(uint32_u *)local_e8;
            }
        }
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_e8))->ctor_93();
        for (;;) {
            if ((uint8_t)sub_144e682e0(v37, ((struct s_144e68240_1 *)(local_e8))) == 0) break;
            if (a3->f0x4_32 != a3->f0x0_32) {
                sub_140129ba0(((void *)(*(uint64_u *)&local_e8[32])), &local_b0);
                v39 = a3->f0x4_32;
                a3->f0x4_32 = v39 + 1;
                *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v39 << 2) + 8) = local_b0;
            }
        }
        v35 = ((char *)(v35)) + 8;
    } while (v35 != v36);
    return;
}
