#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143c35990.h"
#include "americas/src/sub_story/game/camera/camera_14275fe90.h"
#include "americas/src/sub_story/game/camera/camera_142761770.h"

void sub_143c35990(void *a1, uint128_t a2, uint64_t a3, uint8_t a4, uint8_t a5, uint8_t a6, uint32_t a7)
{
    uint8_t v1, v3;
    uint32_t v2;
    struct s_143c35990_32 *v4;
    uint128_t local_28;

    v1 = a5;
    v2 = a7;
    v3 = a6;
    local_28 = v_shuffle32x4(*(uint128_t *)a1, a2, 0, 1, 2, 4);
    v4 = (struct s_143c35990_32 *)sub_142761e70(a3, a3, &local_28, 1, 1, v1, a4);
    if (v4 != NULL) {
        v4->f0x30_32 = v2;
        v4->f0x78_8 = v4->f0x78_8 | 2;
        if (v3 == 0) {
            sub_142761ba0(v4); return;
        }
    }
    return;
}
