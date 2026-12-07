#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14173b460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/renderer/renderer_141392060.h"
#include "americas/src/sub_story/game/network/network_1414e6290.h"
#include "americas/src/sub_story/game/task/ai_14173b5e0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

struct class_1466d9f80 *class_1466d9f80::ctor(struct s_14048a690_39 *a2, float a3, struct s_1400016d0_33 *a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5;

    v1 = a6;
    v2 = a5;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    v3 = ((char *)((void *)this)) + 304;
    this->vt = ((struct class_1466d9f80_vtbl *)((void *)&g_1466d9f80));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 288) = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v3)));
    *(uint128_t *)v3 = *(uint128_t *)a2;
    this->f0x13d_64 = a2->f0xd_64;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 328)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 24)));
    this->f0x160_64 = a2->f0x30_64;
    this->f0x178_32 = as_u32(a3);
    this->f0x17c_32 = v2;
    this->f0x180_8 = v1;
    this->f0x190_64 = (uint64_t)a4;
    if (a4 != NULL) {
        sub_1450caf90(a4, ((char *)((void *)this)) + 400);
    }
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 408)))->ctor_5();
    sub_141392430(((struct s_14067fcb0_0 *)(((char *)((void *)this)) + 560)));
    *(uint128_t *)(((char *)((void *)this)) + 608) = 0;
    this->f0x270_8 = 0;
    sub_14173b5e0(this);
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xd8;
    if ((*(uint8_t *)&g_14a95502b & 1) == 0) {
        v4 = atomic_or64((uint64_t)&g_14a955028, 0x1000000);
    }
    if ((*(uint8_t *)&g_14a9550ab & 1) == 0) {
        v5 = atomic_or64((uint64_t)&g_14a9550a8, 0x1000000);
    }
    this->f0xc5_8 = this->f0xc5_8 | 1;
    return this;
}
