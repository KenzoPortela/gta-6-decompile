#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141292f10.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/renderer/renderer_14027f110.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/camera/camera_140c3b910.h"
#include "americas/src/sub_story/game/frontend/frontend_1412930b0.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"

struct class_1463fbe50 *class_1463fbe50::ctor(uint32_t a2, struct s_140090fb0_0 *a3, uint8_t a4)
{
    void *v1;
    bool v2, v7;
    uint8_t v3, v4, v10, v11, v12, v13, v15;
    uint64_t v5, v6, v9;
    uint32_t v8, v14;
    uint16_t v16;
    uint8_t local_48[24];

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1463fbe50_vtbl *)((void *)&g_1463fbe50));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_16 = a2;
    *(uint128_u *)(((char *)((void *)this)) + 280) = 0;
    this->f0x128_16 = 0;
    v1 = ((char *)((void *)this)) + 304;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    this->f0x150_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 352) = 0;
    this->f0x170_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 376) = 0;
    this->f0x188_64 = 0;
    this->f0x190_32 = 0x1ffff;
    this->f0x194_64 = 0;
    this->f0x19c_8 = 0;
    v2 = a3 == NULL;
    if (v2) {
        v3 = 0;
        v4 = 2;
    } else {
        v5 = ((uint64_t)a2 & 0xffffffffffffff00) | a3->f0x1c_8;
        v6 = ((uint64_t)(sub_144f92180(v5, a3->f0x20_64)));
        v7 = v6 != 0;
        this->f0x19c_8 = v7;
        v8 = a3->f0x70_32;
        if (((uint8_t)v8 & 2) == 0) {
            v9 = ((uint64_t)(sub_144f92180(v5, a3->f0x20_64)));
            v10 = v9 != 0;
        } else {
            v10 = 1;
        }
        v3 = v7;
        v4 = v7 ? 0 : (uint32_t)(uint8_t)((!((v8 >> 21) & 1) & v10) << 1);
    }
    v11 = v3 | v4;
    this->f0x19c_8 = a4 == 0 ? (uint32_t)v11 : (uint32_t)(v11 | 0x10);
    this->vf135(a3);
    v12 = this->f0x170_8;
    v13 = (this->f0x19c_8 >> 1) & 1;
    v14 = (__clobbered_rcx & 0xffffffffffffff00) | v13;
    if (v12 == v13) {
        v15 = v12;
    } else {
        this->f0x170_8 = v13;
        v15 = v14;
    }
    if (v2 || v15 != 0) {
        if (v2) {
            return this;
        }
    } else {
        sub_144f92060(((uint64_t)(a3)), ((struct s_1401a1ca0_37 *)(local_48)));
        sub_14027f110(v1, local_48);
    }
    v16 = a3->f0x4c_16;
    if (this->f0x128_16 != v16) {
        this->f0x128_16 = v16;
    }
    return this;
}
