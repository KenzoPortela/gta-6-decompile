#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1427f0d30.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1420a0fd0.h"
#include "americas/src/sub_story/game/streaming/streaming_14230bb90.h"
#include "americas/src/sub_story/game/network/network_143dddad0.h"
#include "americas/src/sub_story/game/network/network_14402cc00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145879e50.h"

void sub_1427f0d30(uint64_t a1, struct class_1462ec240 *a2, struct s_1427f0d30_2 *a3)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1462ec240_vtbl *)((void *)&g_1462ec240));
        a2->f0x8_32 = a3->f0x8_32;
        a2->f0xc_64 = a3->f0xc_64;
        a2->f0x14_32 = a3->f0x14_32;
    }
    return;
}

void sub_1427f0d60(struct class_1462ec240 *a1)
{
    if (a1 != NULL) {
        ((struct class_1462ec240 *)(a1))->ctor(); return;
    }
    return;
}

uint64_t sub_1427f0d70(void *a1)
{
    uint64_t v1, v2, v3;
    uint64_t local_8;

    v1 = *(uint64_u *)&g_14abce178;
    local_8 = (uint64_t)a1;
    if (((v1 + 0x1fffff >= (uint64_t)a1) & (v1 <= (uint64_t)a1)) == 1) {
        v2 = *(uint64_u *)&g_14abce1e8;
        v3 = (uint64_t)&local_8 - v2;
        if (((v3 > 0xffffff) | ((uint64_t)&local_8 < v2)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v3 >> 9)) = 1;
            a1 = (void *)local_8;
        }
    }
    return sub_1427f0e00(*(uint32_u *)((a1 == NULL ? (uint64_t)a1 : (uint64_t)a1 + 8) + 8));
}

void sub_1427f0df0(void)
{
    sub_143ddf020(((struct s_14082fee0_0 *)(&g_1478acd48))); return;
}

uint64_t sub_1427f0e00(uint32_t a1)
{
    struct s_1427f0e00_32 *v1;
    uint8_t local_10[8];

    v1 = ((struct s_14230bbe0_32 *)(*(ptr_u *)&g_1478acd40));
    sub_14402d580(((void *)(v1->f0x348_64)), v1->f0x350_32, local_10, a1);
    return sub_145879e50(local_10);
}

struct class_1462ec240 *class_1462ec240::ctor()
{
    this->vt = ((struct class_1462ec240_vtbl *)((void *)&g_1462ec240));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    return this;
}

struct class_1462ec240 *class_1462ec240::vf0(uint32_t a2)
{
    sub_1427f0e00(this->f0x8_32);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

void class_1462ec240::vf4(struct class_1462ec240 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1462ec240_vtbl *)((void *)&g_1462ec240));
        a2->f0x8_32 = this->f0x8_32;
        a2->f0xc_64 = this->f0xc_64;
        a2->f0x14_32 = this->f0x14_32;
    }
    return;
}
