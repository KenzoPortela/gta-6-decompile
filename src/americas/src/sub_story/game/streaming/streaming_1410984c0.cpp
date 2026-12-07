#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1410984c0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/system/system_140b268c0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

struct class_146669e00 *class_146669e00::ctor(uint32_t a2, struct s_1404e9720_34 *a3, float a4)
{
    void *v1;
    uint64_t v2, v3;
    uint8_t local_88[21];
    uint8_t local_70[32];

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 352;
    this->vt = ((struct class_146669e00_vtbl *)((void *)&g_146669e00));
    this->f0x118_16 = 0;
    this->f0x11a_8 = 0;
    this->f0x11c_16 = 0;
    this->f0x11e_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 288) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 300) = 0;
    this->f0x13c_64 = 0xbf800000;
    this->f0x144_16 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 336) = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v1)));
    sub_145118560(((struct s_1401013c0_1 *)(v1)));
    *(v256_u *)(((char *)((void *)this)) + 432) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 416) = v256(0, 0, 0, 0);
    this->f0x1d0_32 = a2;
    *(uint128_u *)(((char *)((void *)this)) + 472) = 0;
    this->f0x1e8_32 = 0;
    this->f0x1ec_32 = as_u32(a4);
    this->f0x1f0_32 = 0;
    this->f0x1f4_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 504) = 0;
    this->f0x208_8 = 0;
    if (a3 != NULL) {
        sub_145072400(((struct s_1400ff690_0 *)(local_88)), a3);
        if ((uint8_t)sub_1451ab600(((struct s_1401013c0_1 *)(local_88)), ((struct s_1401013c0_1 *)(v1)), 1.1920929e-7f) == 0) {
            this->f0x16d_64 = *(uint64_u *)&local_88[13];
            *(uint128_t *)v1 = *(uint128_t *)local_88;
            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 376)), ((struct s_1400028d0_0 *)(local_70)));
            this->f0x190_64 = *(uint64_u *)&local_70[24];
        }
    }
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xbe;
    if ((*(uint8_t *)&g_14a955027 & 0x40) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955020, 0x4000000000000000);
    }
    if ((*(uint64_u *)&g_14a9550a0 & 0x4000000000000000) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a9550a0, 0x4000000000000000);
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x10;
    return this;
}
