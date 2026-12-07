#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145b61180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/network/network_141636520.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145a54720.h"

struct class_14653ad30 *class_14653ad30::ctor_2(struct s_1400016d0_33 *a2)
{
    void *v1, *v2;
    struct s_145b61180_33 *v3;
    uint64_t v4, v5, v6;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 304;
    this->vt = ((struct class_14653ad30_vtbl *)((void *)&g_14653ad30));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 288) = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v1)));
    sub_145224ba0(((struct s_1401013c0_1 *)(v1)), a2, 0);
    v2 = (void *)*(uint64_t __seg_gs *)0x58;
    v3 = ((struct s_140003fc0_33 *)(*(ptr_u *)v2));
    this->f0x170_64 = 0xbf80000000000000;
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = v3->f0x1448_64;
    if (v4 == 0) {
        this->f0x178_32 = 0;
    }
    this->f0x17c_64 = 0xbf80000000000000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = v3->f0x1448_64;
    }
    if (v4 == 0) {
        this->f0x184_32 = 0;
    }
    this->f0x188_64 = 0xbf80000000000000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = v3->f0x1448_64;
    }
    if (v4 == 0) {
        this->f0x190_32 = 0;
    }
    this->f0x1b8_32 = 0;
    this->f0x1bc_64 = *(uint64_u *)&g_1492dc65c;
    this->f0x1d4_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 452) = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x19e;
    if ((*(uint8_t *)&g_14a955043 & 0x40) == 0) {
        v5 = atomic_or64((uint64_t)&g_14a955040, 0x40000000);
    }
    if ((*(uint8_t *)&g_14a9550c3 & 0x40) == 0) {
        v6 = atomic_or64((uint64_t)&g_14a9550c0, 0x40000000);
    }
    sub_141854670(((struct class_1463fa7c0 *)(this)));
    return this;
}
