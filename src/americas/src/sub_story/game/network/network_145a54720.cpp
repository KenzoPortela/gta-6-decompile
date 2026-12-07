#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a54720.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/renderer/renderer_1416200d0.h"
#include "americas/src/sub_story/game/network/network_141636520.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

struct class_14653ad30 *class_14653ad30::vf4()
{
    struct class_14653ad30 *v1;

    v1 = (struct class_14653ad30 *)sub_14130ca10();
    if (v1 != NULL) {
        ((struct class_14653ad30 *)(v1))->ctor(((struct s_14048a690_39 *)(((char *)((void *)this)) + 304)), ((struct s_141620590_1 *)(((char *)((void *)this)) + 368)));
    }
    return v1;
}

struct class_14653ad30 *class_14653ad30::ctor(struct s_14048a690_39 *a2, struct s_141620590_1 *a3)
{
    void *v1;
    uint64_t v2, v3;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 304;
    this->vt = ((struct class_14653ad30_vtbl *)((void *)&g_14653ad30));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 288) = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v1)));
    *(uint128_t *)v1 = *(uint128_t *)a2;
    this->f0x13d_64 = a2->f0xd_64;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 328)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 24)));
    this->f0x160_64 = a2->f0x30_64;
    this->f0x170_64 = a3->f0x0_64;
    this->f0x178_32 = a3->f0x8_32;
    this->f0x17c_64 = a3->f0xc_64;
    this->f0x184_32 = a3->f0x14_32;
    this->f0x188_64 = a3->f0x18_64;
    this->f0x190_32 = a3->f0x20_32;
    *(v256_u *)(((char *)((void *)this)) + 404) = v256(0, 0, 0, 0);
    this->f0x1b4_64 = 0;
    this->f0x1bc_64 = *(uint64_u *)&g_1492dc65c;
    *(uint128_u *)(((char *)((void *)this)) + 452) = 0;
    this->f0x1d4_32 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x19e;
    if ((*(uint8_t *)&g_14a955043 & 0x40) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955040, 0x40000000);
    }
    if ((*(uint8_t *)&g_14a9550c3 & 0x40) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a9550c0, 0x40000000);
    }
    sub_141854670(((struct class_1463fa7c0 *)(this)));
    return this;
}
