#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14100ae30.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1406434b0.h"

void sub_14100ae30(uint32_t a1, void *a2, uint64_t a3, void *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v3;
    uint64_t v2;
    struct s_14100ae30_32 *v4;
    void *v5;
    uint8_t local_48[8];
    uint8_t local_40[8];
    uint128_t local_38;

    v1 = a5;
    v2 = *(uint128_t *)a4;
    v3 = a6;
    local_38 = insert128((uint128_t)v1, v3, 32, 32);
    v4 = (struct s_14100ae30_32 *)sub_1406435e0(a1, a2, &local_38);
    if (v4 != NULL) {
        v5 = (void *)v4->f0x20_64;
        if (v5 != NULL) {
            *(uint32_u *)local_40 = v1;
            *(uint32_u *)&local_40[4] = v3;
            VCALL(v5, 23)(v5, a3, 6, local_48, local_40, 0, v2);
        }
    }
    return;
}
