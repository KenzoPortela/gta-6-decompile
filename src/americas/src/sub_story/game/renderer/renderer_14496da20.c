#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14496da20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14133ea10.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"

int8_t sub_14496da20(struct class_146696f80 *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    void *v1;
    uint8_t v2;
    uint8_t local_60[24];
    uint8_t local_48[17];

    v1 = (void *)a5;
    sub_1451e9330(a2 == -1 ? 0 : (uint64_t)a1, a2, local_60, a3);
    sub_141342c90(local_60, local_48);
    *(uint128_t *)a4 = *(uint128_t *)local_48;
    v2 = *(uint8_t *)&local_48[16];
    *(uint32_u *)v1 = v2;
    return v2;
}

int8_t sub_14496da80(void *a1)
{
    struct s_14496da80_32 *v1;
    uint64_t v2, v4, v5;
    struct s_14496da80_33 *v3;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14496da80_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_14496da80_33 *)local_8;
        }
    }
    return sub_14496da20(v3->f0x10_64, v1->f0x8_32, v1->f0x10_32, v1->f0x18_64, v1->f0x20_64);
}
