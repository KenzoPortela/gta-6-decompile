#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145ba5fd0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_144859640.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffdb10.h"

uint64_t sub_145ba5fd0(uint32_t a1, struct s_145ba5fd0_1 *a2)
{
    struct s_145ba5fd0_32 *v1;
    uint64_t v2, v6, v10;
    uint8_t v3, v4, v9;
    void *v5, *v7, *v8, *v12;
    struct s_144dd3390_0 *v11;
    int32_t v13;
    uint32_t v14, v15, v17;
    struct s_144dd3550_0 *v16;
    struct s_144dd3550_0 *v18;
    uint8_t local_f8[48];
    uint8_t local_c8[16];
    uint8_t local_b8[92];

    v1 = (struct s_145ba5fd0_32 *)sub_144dd3550(sub_144ddb100(0), a1, 68);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        if (a2->f0x50_32 != 0) {
            v3 = v1->f0x8_8;
            v4 = v3;
            if (v3 != 0) {
                v5 = (void *)v1 + 12;
                *(ptr_u *)&local_f8[40] = v1;
                *(uint64_u *)&local_f8[32] = 0;
                v6 = 0;
                v7 = (void *)v1 + 16;
                do {
                    v8 = v5 + v6 * 24;
                    v9 = *(uint8_t *)v8;
                    if (a2->f0x50_32 != v9) goto continue_b20;
                    *(uint32_u *)&local_b8[80] = 0;
                    *(uint32_u *)&local_b8[88] = 0;
                    if (v9 == 0) {
                    } else {
                        v10 = 0;
                        do {
                            *(uint128_t *)local_c8 = 0;
                            v11 = (struct s_144dd3390_0 *)sub_144ddb100(6);
                            if ((uint8_t)sub_144ffdf80(v11, *(uint32_u *)(v7 + (v10 << 2)), local_c8) == 0) goto continue_b15;
                            v12 = *(ptr_u *)local_c8;
                            if ((uint8_t)sub_144dd33e0(v12, *(uint64_u *)&local_c8[8], 10, 6) == 0 || v12 == NULL) goto continue_b15;
                            v13 = *(uint32_u *)&local_b8[80];
                            if (v13 == 10) {
                            } else {
                                v14 = v13 + 1;
                                *(uint32_u *)&local_b8[80] = v14;
                                *(ptr_u *)(local_f8 + ((int64_t)v13 << 3) + 64) = v12;
                            }
                        continue_b15:
                            v10 = v10 + 1;
                        } while (v10 < *(uint8_t *)v8);
                        if (*(uint32_u *)&local_b8[80] != 0) {
                            if ((uint8_t)sub_14485bba0(local_b8, a2) == 0) {
                            } else {
                                v15 = *(uint32_u *)(v8 + 20);
                                v16 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                                sub_144dd3330(v15, local_c8);
                                *(uint64_u *)&local_f8[32] = sub_144dd3550(v16, *(uint32_u *)local_c8, 67);
                            }
                        }
                    }
                    v4 = *(uint8_t *)(*(uint64_u *)&local_f8[40] + 8);
                continue_b20:
                    v6 = v6 + 1;
                    v7 = v7 + 24;
                } while (v6 < v4);
                v2 = *(uint64_u *)&local_f8[32];
                v1 = *(ptr_u *)&local_f8[40];
                if (v2 != 0) {
                    return v2;
                }
            }
        }
        v17 = v1->f0x4_32;
        v18 = (struct s_144dd3550_0 *)sub_144ddb100(0);
        sub_144dd3330(v17, local_b8);
        v2 = sub_144dd3550(v18, *(uint32_u *)local_b8, 67);
    }
    return v2;
}
