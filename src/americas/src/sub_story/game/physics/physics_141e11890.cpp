#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141e11890.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"

struct class_1465a8200 *class_1465a8200::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_48[45];
    uint8_t local_1b[19];

    *(uint64_u *)&local_48[32] = 0xe6bc0dff12f903e6;
    *(uint32_u *)&local_48[40] = 0xa10f050c;
    *(uint8_t *)&local_48[44] = 1;
    v1 = 0;
    v2 = 106;
    do {
        v3 = (uint64_t)local_48 + v1;
        *(uint8_t *)(v3 + 45) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 12);
    this->vt = ((struct class_1465a8200_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0x3ef71716;
    sub_141279100(this, local_1b, 1);
    if (*(uint8_t *)&local_48[44] == 1) {
        v4 = 0xfffffffffffffff4;
        do {
            *(uint8_t *)(local_48 + v4 + 57) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_1465a8200_vtbl *)((void *)&g_1465a8200));
    this->f0x3c_64 = 0xffffffffffffffff;
    this->f0xa8_64 = 0;
    this->f0xe4_32 = 0;
    this->f0x1f8_32 = 0;
    this->f0x214_32 = 0;
    this->f0x228_32 = 0;
    this->f0x248_32 = 0;
    this->f0x26c_32 = 0;
    this->f0x288_32 = 0;
    this->f0x2a4_32 = 0;
    this->f0x2e0_32 = 0;
    this->f0x2ec_32 = 0;
    this->f0x2f8_32 = 0;
    this->f0x3a4_32 = 0;
    this->f0x484_64 = 0;
    this->f0x498_32 = 0;
    this->f0x4a8_32 = 0;
    this->f0x4b8_32 = 0;
    this->f0x4c8_32 = 0;
    this->f0x4d8_32 = 0;
    this->f0x4e8_32 = 0;
    this->f0x4f8_32 = 0;
    this->f0x508_32 = 0;
    this->f0x518_32 = 0;
    this->f0x528_32 = 0;
    this->f0x538_32 = 0;
    this->f0x548_32 = 0;
    this->f0x558_32 = 0;
    this->f0x568_32 = 0;
    this->f0x578_32 = 0;
    this->f0x588_64 = 0;
    this->f0x5f4_32 = 0;
    this->f0x65c_32 = 0;
    this->f0x6c4_32 = 0;
    this->f0x72c_32 = 0;
    this->f0x794_32 = 0;
    this->f0x7fc_32 = 0;
    this->f0x864_32 = 0;
    this->f0x8cc_32 = 0;
    this->f0xa38_64 = 0;
    this->f0xa40_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 88) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 332) = 0;
    *(v256_u *)(((char *)((void *)this)) + 696) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 888) = v256(0, 0, 0, 0);
    this->f0xa30_8 = 1;
    return this;
}
