#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14496a540.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/system/system_144daa640.h"

int8_t sub_14496a540(void *a1)
{
    void *v1;
    uint64_t v2;
    uint128_t local_18;

    v1 = a1 + 16;
    v2 = VCALL(a1, 30)(a1);
    local_18 = u128(0x3400000034000000, 0x3400000034000000);
    return sub_144daa640(v1, (uint32_t)v2, 0, &local_18);
}

int8_t sub_14496a580(struct s_14496a580_0 *a1)
{
    struct s_14496a580_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_14496a580_33 *v3;
    uint64_t local_10;

    v1 = (struct s_14496a580_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14496a580_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_14496a580_32 *)a1->f0x0_64;
            v3 = (struct s_14496a580_33 *)local_10;
        }
    }
    v6 = ((int8_t (*)(FD_ANYARGS))sub_14496a540)(v3->f0x10_64, v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}
