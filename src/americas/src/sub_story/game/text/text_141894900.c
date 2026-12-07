#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141894900.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/text/text_14134fa20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d19a0.h"

void sub_141894900(void *a1, void *a2, uint32_t a3)
{
    struct s_141894900_32 *v1;
    uint64_t v2, v6;
    uint32_t v3, v5;
    void *v4;
    uint64_t local_40;
    uint8_t local_38[17];

    v1 = (struct s_141894900_32 *)sub_141894990(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x28_64;
    local_40 = v2;
    if (v2 != 0) {
        sub_1457d19a0(a1 + 1168, local_38, &local_40);
        v3 = *(uint32_u *)&local_38[12];
        v4 = *(ptr_u *)local_38;
        v5 = v3 & 0xf;
        v6 = v3 >> 4;
        if (*(uint8_t *)&local_38[16] == 1) {
            *(uint64_u *)(v4 + v6 * 272 + (v5 << 4) + 16) = v2;
        }
        *(uint32_u *)(v4 + v6 * 272 + (v5 << 4) + 24) = a3;
    }
    return;
}

void *sub_141894990(void *a1)
{
    void *v1;
    uint8_t local_14[4];

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        sub_14134fa20(local_14);
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, local_14)   != 0 ? a1 : NULL;
    }
    return v1;
}
