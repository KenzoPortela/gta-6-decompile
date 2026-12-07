#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1451c6150.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/animation/animation_144da2320.h"
#include "americas/src/sub_story/game/task/ai_1451c6260.h"
#include "americas/src/sub_story/game/task/ai_1451c62e0.h"

int32_t sub_1451c6150(struct s_1451c6150_0 *a1, uint32_t a2)
{
    uint64_t rbp;
    uint32_t v1, v2, v5, v6;
    uint64_t v3, v4;
    uint32_t local_48;
    uint32_t local_44;

    if ((~a2 & 0x3fffff) == 0) {
        rbp = 0;
        return rbp;
    }
    v1 = a2;
    for (;;) {
        sub_144d9edb0(a1->f0x8_32, &local_48, v1);
        v2 = local_48 & 0xfffffff;
        v3 = ((uint64_t)(v2 == 0xfffffff ? 0xffffffff : v2) << 2) + *(uint64_u *)&g_14abcc598;
        sub_144da2320(v3, &local_44);
        if ((uint32_t)sub_1451c6260(&local_44) == 2) break;
        sub_144da2320(v3, &local_44);
        v4 = sub_1451c6260(&local_44);
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if ((uint32_t)v4 == 3) {
            return rbp;
        }
        sub_144d9edb0(a1->f0x8_32, &local_48, v1);
        v5 = local_48 & 0xfffffff;
        sub_144da2320(((uint64_t)(v5 == 0xfffffff ? 0xffffffff : v5) << 2) + *(uint64_u *)&g_14abcc598, &local_44);
        if ((uint32_t)sub_1451c6260(&local_44) == 1) {
            return rbp;
        }
        sub_1451c62e0(a1, &local_44, v1);
        v6 = local_44;
        if ((~v6 & 0x3fffff) == 0) {
            rbp = 0;
            return rbp;
        }
        v1 = v6;
    }
    rbp = (rbp & 0xffffffffffffff00) | 1;
    return rbp;
}
