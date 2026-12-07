#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143644700.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_1406d1e00.h"
#include "americas/src/sub_story/game/peds/peds_143a55d30.h"

int8_t class_146483d20__vf1(uint64_t a1, struct s_143644700_1 *a2, void *a3)
{
    struct s_143644700_32 *v1;
    struct s_143644700_33 *v2;
    uint128_t v3;

    v1 = (struct s_143644700_32 *)sub_1406d1f40(a2->f0x10_64);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0x29122bf0)   != 0) {
        v2 = (struct s_143644700_33 *)v1->f0x108_64;
        if (v2 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2, 0x1cf66632)   != 0) {
                v3 = sub_143a55d30(v2);
                *(uint32_u *)a3 = v3;
                return 1;
            }
        }
    }
    return 0;
}
