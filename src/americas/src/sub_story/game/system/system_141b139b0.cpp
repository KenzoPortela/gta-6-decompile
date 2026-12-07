#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141b139b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140a04100.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/system/system_14221b0f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_146192730::vf3()
{
    uint32_t v1, v2;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240) == 0) {
        return (__tailcall_value(uint64_t, (((struct class_1461886f0 *)((struct class_1461886f0 *)this))->vf3())));
    }
    sub_140a54d90();
    v1 = *(uint32_u *)(((char *)(sub_140a54d90())) + 28);
    v2 = *(uint32_u *)(((char *)(sub_144f61f30(v1))) + 840);
    return ((uint64_t)(this->sub_141b13a30(v2)).reg[0]);
}

__regs_t class_146192730::sub_141b13a30(uint64_t a2)
{
    uint128_t xmm0;
    void *v1, *v6;
    uint16_t v2;
    uint64_t v3, v4, v5, v7, v8;

    v1 = (void *)this->f0x98_64;
    v2 = this->f0xa0_16;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 2;
        v4 = 0;
        do {
            if (*(uint32_u *)(((char *)(v1)) + v4) == (uint32_t)a2) {
                return __regs(  v3,   xmm0);
            }
            v4 = v4 + 4;
        } while (v3 != v4);
    }
    if (v2 != this->f0xa2_16) {
        v5 = v2;
        v6 = v1;
        v7 = v2;
    } else {
        v8 = (uint64_t)v2 << 2;
        v6 = (void *)sub_144d9c140(4, v8 + 64);
        memcpy(v6, v1, v8);
        if (v1 != NULL) {
            sub_144d9c130(((uint64_t)(v1)));
        }
        this->f0xa2_16 = v2 + 16;
        this->f0x98_64 = (uint64_t)v6;
        v5 = this->f0xa0_16;
        a2 = (uint32_t)a2;
        v7 = v5;
    }
    this->f0xa0_16 = (uint32_t)v5 + 1;
    *(uint32_u *)(((char *)(v6)) + (v7 << 2)) = a2;
    return __tailcall(((struct class_1461886f0 *)((struct class_1461886f0 *)this))->vf3());
}
