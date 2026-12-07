#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144515150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_141248370.h"

void sub_144515150(struct s_141248370_0 *a1, int32_t a2, uint8_t a3)
{
    uint64_t v1;
    void *v2;
    uint8_t v3;

    v1 = sub_141248370(a1);
    if (v1 != 0) {
        v2 = *(ptr_u *)(v1 + ((int64_t)a2 << 3) + 112);
        if (v2 != NULL) {
            v3 = rol8(*(uint8_t *)(v2 + 171), 3);
            *(uint8_t *)(v2 + 170) = ror8((uint8_t)((~a3 << 4) | 0xf), (v3 | 4) & 0x1f) ^ v3;
        }
    }
    return;
}
