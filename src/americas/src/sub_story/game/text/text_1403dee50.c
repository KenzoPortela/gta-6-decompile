#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1403dee50.h"
#include "americas/src/sub_story/game/text/text_1403deec0.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/audio/audio_144c2fcd0.h"
#include "americas/src/sub_story/game/task/ai_145009300.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"

int8_t sub_1403dee50(struct class_14670ab60 *a1)
{
    uint64_t v1, v2;
    struct s_1403dee50_32 *v3;
    uint64_t local_18;

    if ((uint8_t)sub_1403deec0(*(uint64_u *)(a1->f0x8_64 + 96)) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1406578f0(a1->f0x8_64) == 0) {
        return 0;
    }
    v1 = sub_144c2fcd0(a1);
    if (v1 != 0) {
        return 1;
    }
    sub_1453588a0(a1->f0x48_64, &local_18);
    v2 = sub_145009300(local_18);
    if ((uint8_t)v2 != 0) {
        return 1;
    }
    v3 = (struct s_1403dee50_32 *)a1->f0x8_64;
    return v3->f0x72_8;
}
