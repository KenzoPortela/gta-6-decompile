#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1406bd040.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/physics/physics_140038300.h"
#include "americas/src/sub_story/game/scene/scene_140536a70.h"
#include "americas/src/sub_story/game/camera/camera_1406bd160.h"

uint64_t sub_1406bd040(struct s_1406bd090_1 *a1, struct s_1406bd160_1 *a2)
{
    return sub_1406bd050(a1, a2);
}

uint64_t sub_1406bd050(struct s_1406bd090_1 *a1, struct s_1406bd160_1 *a2)
{
    uint8_t local_38[24];
    uint8_t local_20[12];

    sub_1406bd090(local_38, a1);
    *(ptr_u *)local_20 = local_38;
    *(uint32_u *)&local_20[8] = 1;
    return sub_1406bd160(local_20, a2);
}

void sub_1406bd090(struct s_1406bd090_0 *a1, struct s_1406bd090_1 *a2)
{
    struct s_1406bd090_32 *v1;
    uint32_t v2, v3;
    uint8_t local_38[16];
    uint8_t local_28[12];

    v1 = (struct s_1406bd090_32 *)a2->f0x8_64;
    sub_1406bd100(local_28, v1->f0x1c_32, v1->f0x30_32, a2->f0x18_64);
    sub_1406bd110(local_38, a2->f0x8_64);
    v2 = *(uint32_u *)&local_28[8];
    if (__builtin_expect(!!(v2 == 0), 0)) {
        *(uint128_u *)a1 = *(uint128_u *)local_38;
    } else {
        v3 = v2 + *(uint32_u *)&local_38[8];
        a1->f0x0_64 = *(uint64_u *)local_28;
        a1->f0x8_32 = v3;
    }
    return;
}

void sub_1406bd100(struct s_1406bd100_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4)
{
    a1->f0x0_64 = a2 - a3 + a4;
    a1->f0x8_32 = a3;
    return;
}

void sub_1406bd110(struct s_1406bd110_0 *a1, struct s_1406bd110_1 *a2)
{
    uint64_t v1;
    uint32_t v2, v3;

    v1 = sub_1406bd150(a2->f0x1a_16);
    v2 = v1 + a2->f0x1c_32 + 64;
    v3 = a2->f0x8_32 - v2;
    a1->f0x0_64 = v2 + (uint64_t)a2;
    a1->f0x8_32 = v3;
    return;
}

int32_t sub_1406bd150(uint16_t a1)
{
    return (uint32_t)(((uint64_t)a1 << 3) + 15) & 0xfffffff0;
}
