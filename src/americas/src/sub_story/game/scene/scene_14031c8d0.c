#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14031c8d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/task/ai_14031cac0.h"
#include "americas/src/sub_story/game/peds/peds_14031cbb0.h"
#include "americas/src/sub_story/game/task/ai_1404b2e80.h"
#include "americas/src/sub_story/game/audio/audio_1451d7fc0.h"
#include "americas/src/sub_story/game/camera/camera_1452bc290.h"
#include "americas/src/sub_story/game/camera/camera_1452bc2a0.h"
#include "americas/src/sub_story/game/camera/camera_1452bc2b0.h"

void sub_14031c8d0(void *a1, struct s_14031c8d0_1 *a2)
{
    void *v1, *v7, *v9, *v11;
    uint64_t v2, v6, v10, v12, v13;
    struct s_14031c8d0_32 *v3, *v5;
    struct s_14031c8d0_33 *v4;
    uint128_t v8;
    uint8_t local_c4[12];
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint8_t local_90[16];
    uint8_t local_80[40];
    uint128_t local_58;

    v1 = (void *)a2->f0x0_64;
    *(ptr_u *)&local_b8[8] = a1;
    if (*(uint32_u *)(v1 + 4) == 0 && *(uint32_u *)(v1 + 8) == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (struct s_14031c8d0_32 *)a2->f0x30_64;
        if (v3->f0x4_32 == v3->f0x0_32) {
            return;
        }
        if (!((*(uint32_u *)(v1 + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 4) >> ((uint32_t)v2 & 0x1f)) & 1)) goto continue_b4;
        sub_1404b3200(local_b8, *(uint64_u *)*(uint64_u *)&local_b8[8] + (v2 << 5) + 32);
        sub_1404b3170(*(uint64_u *)local_b8, local_90);
        v4 = *(ptr_u *)local_90;
        *(uint64_u *)&local_c4[4] = *(uint64_u *)&local_90[8];
        for (;;) {
            sub_1452bc290(*(uint64_u *)local_b8, local_80);
            if (*(uint64_u *)local_80 == (uint64_t)v4) break;
            v5 = (struct s_14031c8d0_32 *)a2->f0x30_64;
            if (v5->f0x4_32 == v5->f0x0_32) break;
            if (v4 == NULL) {
                v6 = *(uint64_u *)&local_c4[4];
                if (((((uint8_t)v6 & 1) == 0) | (v6 < 2)) != 0) continue;
                v7 = (void *)(*(uint64_u *)&local_c4[4] & 0xfffffffffffffffe);
                *(ptr_u *)&local_c4[4] = v7;
            } else {
                if (v4->f0x8_64 >= 16) {
                    *(uint32_u *)local_c4 = 0;
                    local_a8 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                    sub_1452bc2b0(v4->f0x8_64, &local_a8, local_c4);
                    v8 = *(uint32_u *)local_c4;
                    v9 = (void *)a2->f0x10_64;
                    local_58 = local_a8;
                    if ((uint8_t)sub_14031cac0(v9, &local_58, v8) != 0) {
                        v10 = a2->f0x38_64;
                        v11 = (void *)a2->f0x28_64;
                        v12 = *(uint64_u *)*(uint64_u *)&local_b8[8];
                        v13 = v4->f0x8_64 & 0xfffffffffffffff0;
                        *(uint64_u *)local_80 = v13;
                        *(ptr_u *)&local_80[8] = v4;
                        *(uint64_u *)&local_80[16] = v12;
                        *(uint8_t *)&local_80[24] = v2;
                        *(uint64_u *)&local_80[32] = v10;
                        if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)v11))(local_80, v12)   != 0) {
                            sub_14031cbb0(a2, v4, v13);
                            sub_1451d7fc0(a2, v4, v13);
                        }
                    }
                }
                v7 = (void *)v4 + 16;
            }
            v4 = *(ptr_u *)v7;
        }
        sub_1452bc2a0(*(uint64_u *)local_b8);
    continue_b4:
        v2 = v2 + 1;
    } while (v2 != 53);
    return;
}
