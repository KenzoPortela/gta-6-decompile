#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144c53980.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_14014ba90.h"
#include "americas/src/sub_story/game/peds/peds_140435bf0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/audio/audio_145102dd0.h"

void sub_144c53980(struct s_144c53980_0 *a1, struct s_1450fb2a0_1 *a2)
{
    uint64_t r9;
    uint128_t v1;
    uint64_t v2, v5, v10, v12;
    uint32_t v3, v7, v8;
    struct s_144c53980_32 *v4;
    void *v6, *v9, *v11;
    uint64_t local_c8;
    uint8_t local_c0[32];
    uint8_t local_a0[32];
    uint8_t local_80[56];

    if (a2 == NULL) {
        return;
    }
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)local_80))->ctor_4(a2, __noarg, ((void *)(r9)));
    local_c8 = (uint64_t)local_80;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_a0)), 0, ((uint64_t)(sub_145102dd0)), 0, 0);
    *(ptr_u *)&local_a0[24] = (void *)sub_14014ba90;
    v1 = *(uint128_u *)local_a0;
    v2 = *(uint64_u *)&local_a0[24];
    *(uint64_u *)&local_c0[16] = *(uint64_u *)&local_a0[16];
    *(uint64_u *)&local_c0[24] = v2;
    *(uint128_u *)local_c0 = v1;
    v3 = a1->f0x4_32;
    if (v3 == 0) {
        return;
    }
    v4 = (struct s_144c53980_32 *)a1->f0x8_64;
    v5 = ((uint64_t)v3 << 5) + (uint64_t)v4;
    do {
        v6 = (void *)v4->f0x10_64;
        v7 = v4->f0xc_32;
        if (v7 == 0) {
            v8 = 0;
            v9 = v6;
        } else {
            v10 = (uint64_t)v7 << 3;
            v11 = ((char *)(v6)) + v10;
            for (;;) {
                v12 = *(uint64_u *)v6;
                if (v12 != 0) {
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&local_c0[24]))(local_c0, v12, local_c8)   == 0) break;
                }
                if (v10 == 8) {
                    v6 = v11;
                    break;
                }
                v6 = ((char *)(v6)) + 8;
                v10 = v10 - 8;
            }
            v8 = v4->f0xc_32;
            v9 = v6;
            v6 = (void *)v4->f0x10_64;
        }
        if ((uint64_t)v9 != (uint64_t)v6 + ((uint64_t)v8 << 3)) {
            if ((((uint64_t)v9 - (uint64_t)v6) & 0x7fffffff8) != 0x7fffffff8) goto continue_144c53a8d;
        }
        return;
    continue_144c53a8d:
        v4 = ((struct s_140435bf0_32 *)(((char *)((void *)v4)) + 32));
    } while ((uint64_t)v4 != v5);
    return;
}
