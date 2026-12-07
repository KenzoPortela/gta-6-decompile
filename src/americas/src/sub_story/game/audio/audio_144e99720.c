#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e99720.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/peds/peds_140218f50.h"
#include "americas/src/sub_story/game/streaming/streaming_144e99940.h"
#include "americas/src/sub_story/game/script/script_145068250.h"
#include "americas/src/sub_story/game/audio/audio_1450f2b70.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_144e99720(uint64_t a1, uint64_t a2, struct s_144e99720_2 *a3)
{
    uint64_t rax;
    uint64_t v1, v2, v3, v4, v6, v10, v11, v12, v13, v14, v15, v16, v17, v18, v22, v23, v24, v25, v26;
    struct s_144e99720_32 *v5, *v7;
    uint128_t v8, v9;
    uint32_t v19, v28;
    struct s_14005b720_0 *v20;
    struct s_145068250_0 *v21;
    void *v27;
    struct s_1450f6b70_0 *v29;
    uint64_t local_8038;
    uint8_t local_8028[32776];

    *(uint64_u *)&local_8028[32768] = rax;
    if (a1 == 0 || a2 == 0) {
        return;
    }
    __chkstk();
    *(uint64_u *)local_8028 = a1;
    *(uint64_u *)&local_8028[8] = a2;
    v1 = 1;
    v2 = (uint64_t)local_8028;
    do {
        v3 = (uint32_t)(v1 - 1);
        v4 = (uint64_t)local_8028 + (v3 << 4);
        v5 = *(ptr_u *)v4;
        v6 = v4 + 8;
        v7 = *(ptr_u *)v6;
        if (v5->f0x28_8 != 0 || v7->f0x28_8 == 1) {
            if (v5 != v7) {
                v8 = v_fcmp_ole32x4(*(uint128_t *)v5, *(uint128_u *)((void *)v7 + 16)) & v_fcmp_ole32x4(*(uint128_t *)v7, *(uint128_u *)((void *)v5 + 16));
                v9 = (uint32_t)v8;
                if ((v_shuffle32x4(v9, v9, 0, 0, 0, 0) & v_shuffle32x4(v8, v8, 1, 1, 5, 5) & v_shuffle32x4(v8, v8, 2, 2, 6, 6)) == 0) goto continue_b3;
                v10 = v5->f0x38_64;
                v11 = v7->f0x38_64;
                if (v10 != 0) {
                    v12 = (uint32_t)v1;
                    if (v11 == 0) {
                        *(uint64_u *)v4 = v5->f0x30_64;
                        v13 = (uint64_t)local_8028 + (v12 << 4);
                        *(uint64_u *)v13 = v10;
                        *(ptr_u *)(v13 + 8) = v7;
                        v3 = (uint32_t)v1 + 1;
                        goto continue_b3;
                    }
                    v14 = v7->f0x30_64;
                    v15 = v5->f0x30_64;
                    *(uint64_u *)v4 = v15;
                    *(uint64_u *)v6 = v14;
                    v16 = (uint64_t)local_8028 + (v12 << 4);
                    *(uint64_u *)v16 = v10;
                    *(uint64_u *)(v16 + 8) = v14;
                    v17 = (uint64_t)(uint32_t)(v1 + 2) << 4;
                    v18 = (uint64_t)local_8028 + ((uint64_t)(uint32_t)(v1 + 1) << 4);
                    *(uint64_u *)v18 = v15;
                    *(uint64_u *)(v18 + 8) = v11;
                    *(uint64_u *)(local_8028 + v17) = v10;
                    v19 = (uint32_t)v1 + 3;
                } else {
                    if (v11 == 0) {
                        v20 = (struct s_14005b720_0 *)a3->f0x0_64;
                        v21 = (struct s_145068250_0 *)a3->f0x8_64;
                        *(ptr_u *)(v2 - 16) = a3;
                        v22 = v2 - 48;
                        goto L_b10;
                    }
                    *(uint64_u *)v6 = v7->f0x30_64;
                    v17 = (uint64_t)(uint32_t)v1 << 4;
                    *(ptr_u *)(local_8028 + v17) = v5;
                    v19 = (uint32_t)v1 + 1;
                }
                *(uint64_u *)(local_8028 + v17 + 8) = v11;
                v3 = v19;
                goto continue_b3;
            }
            v23 = v5->f0x38_64;
            if (v23 != 0) {
                v24 = v5->f0x30_64;
                *(uint64_u *)v4 = v24;
                *(uint64_u *)v6 = v24;
                v25 = (uint64_t)local_8028 + ((uint64_t)(uint32_t)v1 << 4);
                *(uint64_u *)v25 = v23;
                *(uint64_u *)(v25 + 8) = v23;
                *(uint128_t *)(local_8028 + ((uint64_t)(uint32_t)(v1 + 1) << 4)) = *(uint128_t *)&v5->f0x30_64;
                v3 = (uint32_t)v1 + 2;
                goto continue_b3;
            }
            v20 = (struct s_14005b720_0 *)a3->f0x0_64;
            v21 = (struct s_145068250_0 *)a3->f0x8_64;
            *(ptr_u *)(v2 - 16) = a3;
            v7 = v5;
            v22 = v2 - 48;
        L_b10:
            v26 = sub_144e99940(v5, v7, v21, v20, local_8038);
            v2 = v22 + 48;
            if ((uint8_t)v26 == 0) goto continue_b3;
            v27 = (void *)a3->f0x4020_64;
            v28 = *(uint32_u *)v27 + 1;
            *(uint32_u *)v27 = v28;
            if (v28 < 5) goto continue_b3;
            v29 = (struct s_1450f6b70_0 *)a3->f0x4018_64;
            if (v29 != NULL) {
                sub_1450f6b70(v29);
                *(uint32_u *)a3->f0x4020_64 = 0;
            }
        }
    continue_b3:
        v1 = (uint32_t)v3;
    } while ((uint32_t)v3 != 0);
    return;
}
