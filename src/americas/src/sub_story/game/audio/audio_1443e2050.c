#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443e2050.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"

uint64_t sub_1443e2050(struct s_1443e2050_0 *a1, uint64_t a2)
{
    void *v1, *v3;
    uint64_t v2, v8;
    uint32_t v4, v6;
    struct s_144dd3550_0 *v5;
    struct s_144dd3550_0 *v7;
    uint32_t local_40;
    uint32_t local_3c;

    if (a2 == 0) {
        return 0;
    }
    if (a1->f0xc_32 == 0) {
        return 0;
    }
    v1 = (void *)a1 + 16;
    v2 = 0;
    do {
        if ((uint32_t)sub_144e66270(*(uint32_u *)v1) == 0) goto continue_b6;
        v3 = v1 + 4;
        if ((uint32_t)sub_144e66270(*(uint32_u *)v3) == 0) goto continue_b6;
        v4 = *(uint32_u *)v1;
        v5 = (struct s_144dd3550_0 *)sub_144ddb100(0);
        sub_144dd3330(v4, &local_40);
        if (sub_144dd3550(v5, local_40, 10) == a2) {
            v6 = *(uint32_u *)v3;
            v7 = (struct s_144dd3550_0 *)sub_144ddb100(0);
            sub_144dd3330(v6, &local_3c);
            v8 = sub_144dd3550(v7, local_3c, 10);
            return v8 != 0 ? v8 : a2;
        }
    continue_b6:
        v2 = v2 + 1;
        v1 = v1 + 8;
    } while (v2 < a1->f0xc_32);
    return 0;
}
