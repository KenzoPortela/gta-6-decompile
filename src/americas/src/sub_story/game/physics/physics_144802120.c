#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144802120.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"
#include "americas/src/sub_story/game/physics/physics_1447f1460.h"

int8_t sub_144802120(struct s_144802120_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v4;
    uint64_t v2, v5;
    uint8_t v3;

    v1 = (void *)a1->f0x420_64;
    v2 = sub_1447fcf40(a1->f0x41c_32, v1, a2);
    v3 = 1;
    if ((uint8_t)v2 == 0) {
        v4 = v1 + (uint64_t)a2 * 144;
        if ((*(uint8_t *)(v4 + 12) & 1) != 0) {
            v5 = a1->f0x38_64 + ((uint64_t)*(uint16_u *)(v4 + 14) << 2);
            if (*(uint8_t *)(v5 + 2) != a3) {
                v3 = (~*(uint8_t *)(v5 + 1) & 5) == 0;
            }
        }
    }
    return v3;
}
