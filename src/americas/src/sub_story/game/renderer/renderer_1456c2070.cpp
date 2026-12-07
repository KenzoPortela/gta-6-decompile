#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c2070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_140074610.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/stats/stats_1404691a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432eb5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432eb7c0.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/audio/audio_144e682e0.h"
#include "americas/src/sub_story/game/task/ai_14500dc40.h"
#include "americas/src/sub_story/game/stats/stats_145292f10.h"
#include "americas/src/sub_story/game/stats/stats_145292f40.h"
#include "americas/src/sub_story/game/audio/audio_1458d9930.h"

void sub_1456c2070(struct s_1456c2070_0 *a1, struct s_1456c2070_1 *a2, struct s_1456c2070_2 *a3)
{
    struct s_1456c2070_32 *v1;
    void *v2, *v5, *v7, *v8;
    uint32_t v3, v4, v9, v11, v13, v18;
    uint64_t v6, v10, v14, v15, v16, v19, v20;
    struct s_144e682e0_0 *v12;
    struct s_1456c2070_34 *v17;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint8_t local_b0[40];
    uint8_t local_78[40];

    v1 = (struct s_1456c2070_32 *)sub_144e68150(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_140019da0(*(uint32_u *)(a2->f0x10_64 + 12), &local_b4);
    sub_1404691a0(v1, local_b4);
    sub_145292f40(((struct s_140468c20_0 *)(v1)), a2, 0);
    v2 = (void *)sub_1458d9930(a1->f0x9c_32);
    if (v2 != NULL) {
        VCALL(v2, 54)(v2, a2);
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_78))->ctor_96();
    for (;;) {
        if ((uint8_t)sub_144e682e0(a2, ((struct s_144e68240_1 *)(local_78))) == 0) break;
        sub_140074610(((void *)(*(uint64_u *)&local_78[32])), &local_b8);
        v3 = v1->f0x46c_32;
        if (v3 != 0) {
            v4 = local_b8;
            v5 = (void *)v1->f0x470_64;
            v6 = 0;
            for (;;) {
                v7 = ((char *)(v5)) + (v6 << 2);
                if (*(uint32_u *)v7 == v4) break;
                v6 = v6 + 1;
                if (v3 == v6) goto L_b25;
            }
            v8 = ((char *)(v7)) + 4;
            memmove(v7, v8, ((uint64_t)(((char *)(v5)) + ((uint64_t)v3 << 2) - (uint64_t)v8)));
            v1->f0x46c_32 = v1->f0x46c_32 - 1;
        }
    L_b25:
        v9 = v1->f0x304_32;
        if (v9 == 0) continue;
        v10 = 0;
        v11 = v9;
        do {
            v12 = ((struct class_1463e2310 *)(*(ptr_u *)(v1->f0x308_64 + (v10 << 3))));
            if ((void *)v12 == a2) goto continue_b37;
            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_b0))->ctor_102();
            for (;;) {
            continue_b29:
                if ((uint8_t)sub_144e682e0(v12, ((struct s_144e68240_1 *)(local_b0))) == 0) break;
                sub_140074610(((void *)(*(uint64_u *)&local_78[32])), &local_bc);
                if ((uint8_t)sub_1432eb7c0(((void *)(*(uint64_u *)&local_b0[32])), local_bc) == 0) continue;
                v13 = a3->f0x4_32;
                v14 = (uint64_t)v13 << 3;
                if (v13 != 0) {
                    v15 = 0;
                    do {
                        if (*(uint64_u *)(((char *)((void *)a3)) + v15 + 8) == (uint64_t)v12) goto continue_b29;
                        v15 = v15 + 8;
                    } while (v14 != v15);
                }
                a3->f0x4_32 = v13 + 1;
                *(ptr_u *)(((char *)((void *)a3)) + v14 + 8) = v12;
            }
            v11 = v1->f0x304_32;
        continue_b37:
            v10 = v10 + 1;
        } while (v10 < v11);
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_b0))->ctor_102();
    for (;;) {
        if ((uint8_t)sub_144e682e0(a2, ((struct s_144e68240_1 *)(local_b0))) == 0) break;
        sub_1432eb5b0(((void *)(*(uint64_u *)&local_b0[32])), &local_c4);
        if (local_c4 == 0) continue;
        if (v1->f0x304_32 == 0) continue;
        v16 = 0;
        do {
            v17 = ((struct s_1456c2070_34 *)(*(ptr_u *)(v1->f0x308_64 + (v16 << 3))));
            sub_140019da0(*(uint32_u *)(v17->f0x10_64 + 12), &local_c4);
            sub_1432eb5b0(((void *)(*(uint64_u *)&local_b0[32])), &local_c0);
            if (local_c4 != local_c0) goto continue_1456c2216;
            v18 = a3->f0x4_32;
            v19 = (uint64_t)v18 << 3;
            if (v18 != 0) {
                v20 = 0;
                do {
                    if (*(uint64_u *)(((char *)((void *)a3)) + v20 + 8) == (uint64_t)v17) goto continue_1456c2216;
                    v20 = v20 + 8;
                } while (v19 != v20);
            }
            a3->f0x4_32 = v18 + 1;
            *(ptr_u *)(((char *)((void *)a3)) + v19 + 8) = v17;
        continue_1456c2216:
            v16 = v16 + 1;
        } while (v16 < v1->f0x304_32);
    }
    return;
}
