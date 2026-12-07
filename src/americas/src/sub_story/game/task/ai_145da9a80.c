#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145da9a80.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/control/control_1419783b0.h"

int8_t sub_145da9a80(struct s_141978420_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v2, v3;
    uint8_t v4;
    struct s_145da9a80_32 *v5;
    uint8_t local_68[32];
    uint8_t local_48[68];

    *(uint32_u *)&local_48[64] = 0;
    v1 = sub_141978420(a1, local_48, a2, a3);
    if ((int32_t)v1 >= 1) {
        v2 = (uint32_t)v1;
        v3 = 1;
        v4 = 1;
        for (;;) {
            v5 = *(ptr_u *)(local_68 + (v3 << 3) + 24);
            if (v5 != NULL && (v5->f0x8_8 & 1) != 0) {
                return v4 & 1;
            }
            v4 = v3 < v2;
            if (v3 == v2) {
                return v4 & 1;
            }
            v3 = v3 + 1;
        }
    }
    return 0 & 1;
}
