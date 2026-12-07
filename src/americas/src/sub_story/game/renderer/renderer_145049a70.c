#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145049a70.h"
#include "americas/src/sub_story/game/script/script_1401651a0.h"
#include "americas/src/sub_story/game/script/script_140194450.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e150.h"
#include "americas/src/sub_story/game/renderer/renderer_145006910.h"
#include "americas/src/sub_story/game/renderer/renderer_145049b30.h"
#include "americas/src/sub_story/game/audio/audio_145217d90.h"

int32_t sub_145049a70(struct s_145049ac0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    uint128_t local_38;
    uint128_t local_28;

    local_38 = 0;
    if ((uint8_t)sub_145049ac0(a1, &local_38) == 0) {
        v1 = 0;
    } else {
        local_28 = local_38;
        v1 = sub_145049b30(&local_28, a2, a3);
    }
    return v1;
}

int8_t sub_145049ac0(struct s_145049ac0_0 *a1, struct s_145049ac0_1 *a2)
{
    uint32_t v1;
    struct s_145006910_0 *v2;
    struct s_144e7e150_0 *v3;
    struct s_144dd3390_0 *v4;

    v1 = a1->f0x0_32;
    if (v1 != 1) {
        if (v1 != 2) {
            if (v1 == 0) {
                v2 = (struct s_145006910_0 *)sub_144ddb100(0);
                sub_145217d90(v2, a1->f0x4_64, a2);
            }
        } else {
            v3 = (struct s_144e7e150_0 *)sub_144ddb100(0);
            sub_140194450(v3, a1->f0x4_32, a2);
        }
    } else {
        v4 = (struct s_144dd3390_0 *)sub_144ddb100(0);
        sub_144dd3360(v4, a1->f0x4_32, a2);
    }
    return a2->f0x0_64 != 0;
}
