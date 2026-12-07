#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145d52060.h"
#include "americas/src/sub_story/game/network/network_1433132e0.h"
#include "americas/src/sub_story/game/camera/camera_1450c9710.h"

uint64_t sub_145d52060(struct s_145d52060_0 *a1, void *a2)
{
    void *v1;
    uint8_t v2, v3;
    uint64_t v4;

    *(uint128_t *)((void *)a1 + 128) = *(uint128_t *)a2;
    *(uint128_t *)((void *)a1 + 112) = 0;
    a1->f0xb0_32 = 0;
    a1->f0xb4_8 = 0;
    *(uint128_t *)((void *)a1 + 144) = 0;
    *(uint128_u *)((void *)a1 + 156) = 0;
    v1 = (void *)sub_1450c9710(a1->f0x8_8);
    if (*(uint8_t *)(v1 + 288) != 0) {
        v2 = 0;
    } else {
        v3 = *(uint8_t *)(v1 + 190) & 1;
        if (v3 == 0) {
            v2 = 0;
        } else {
            v1 = v1 + 48;
            v4 = v3 != 0 ? (uint64_t)v1 : 0;
            v2 = (*(uint32_u *)(v4 + 100) != 0x1ffff) & *(uint8_t *)(v4 + 145);
        }
    }
    a1->f0xb5_8 = v2;
    return (uint64_t)v1;
}
