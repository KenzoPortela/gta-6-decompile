#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141fdac50.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/audio/audio_140073760.h"
#include "americas/src/sub_story/game/peds/peds_1401e7170.h"
#include "americas/src/sub_story/game/task/ai_140c475e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"

int8_t sub_141fdac50(struct s_141fdac50_0 *a1, uint128_t a2)
{
    void *v1;
    struct s_141fdac50_32 *v2;
    uint8_t v3, v5;
    uint64_t v4;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_141fdac50_32 *)sub_144dd7540(*(uint32_u *)(v1 + 156));
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(v1 + 32) + 612)) == 0) {
        sub_1453085b0((void *)a1 + 32, a2);
    } else {
        if ((a1->f0x10_8 & 0x20) == 0) {
            if ((uint8_t)sub_1401e7170(v1, 0) == 0) {
                sub_1453085b0((void *)a1 + 32, a2);
                sub_140c47c80((void *)a1 + 192);
                return 0;
            }
        }
        if (v2 == NULL) {
            sub_1453085b0((void *)a1 + 32, a2);
            return 1;
        }
        v3 = v2->f0x10_8;
        v4 = v2->f0x898_64;
        sub_1453085b0((void *)a1 + 32, a2);
        v5 = 1;
        if ((v3 & 0x20) == 0 || v4 == 0) {
            return v5;
        }
    }
    sub_140c47c80((void *)a1 + 192);
    return 0;
}
