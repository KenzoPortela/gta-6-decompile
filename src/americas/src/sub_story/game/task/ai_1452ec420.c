#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452ec420.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/audio/audio_144f29860.h"

int8_t sub_1452ec420(struct s_1452ec420_0 *a1)
{
    uint16_t v1;
    void *v2, *v8, *v10;
    uint64_t v3, v7, v9;
    struct s_1452ec420_32 *v4;
    struct s_1452ec420_33 *v5;
    struct s_1452ec420_34 *v6;
    float v11;
    bool v12;

    v1 = a1->f0x18_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        v5 = (struct s_1452ec420_33 *)v4->f0x0_64;
        v6 = (struct s_1452ec420_34 *)v5->f0x0_64;
        v7 = sub_144f29860(v6, 0x80c30539, 3);
        if ((uint8_t)v7 == 0) {
            v7 = sub_144f29860(v6, 0x80c30539, 0);
            if ((uint8_t)v7 == 0) {
                v7 = sub_144f29860(v6, 0x80c30539, 1);
                if ((uint8_t)v7 == 0) goto continue_b5;
            }
        }
        v8 = (void *)v5->f0xc88_64;
        v9 = v6->f0x50_64 + ((uint32_t)(uint8_t)v7 << 4);
        v10 = *(ptr_u *)(v4->f0x8_64 + ((uint64_t)*(uint16_u *)(v9 - 8) << 3));
        v11 = *(float_u *)(v10 + *(uint16_u *)(v8 + (uint64_t)*(uint16_u *)v8 * 24 + (uint64_t)*(uint16_u *)(v9 - 6) * 24 + 12));
        v12 = f32_unordered(v11, 0.0f);
        if (f32_lessgreater(v11, 0.0f) || v12) {
            return 1;
        }
    continue_b5:
        v3 = v3 + 1;
    } while (v1 != v3);
    return 0;
}
