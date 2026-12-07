#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1440c9c70.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_140c7e870.h"
#include "americas/src/sub_story/game/audio/audio_1412e00a0.h"

int8_t sub_1440c9c70(struct s_1440c9c70_0 *a1, uint32_t a2, struct s_1440c9c70_2 *a3)
{
    uint32_t v1;
    struct s_1440c9c70_32 *v2;
    uint64_t v3;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return 0;
    }
    v1 = a1->f0x99c_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1 + 2464;
    v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
    while (v2->f0x18_32 != a2) {
        if (v3 == 40) {
            return 0;
        }
        v2 = (void *)v2 + 40;
        v3 = v3 - 40;
    }
    a3->f0x20_64 = v2->f0x20_64;
    *(v256_u *)a3 = *(v256_u *)v2;
    return 1;
}
