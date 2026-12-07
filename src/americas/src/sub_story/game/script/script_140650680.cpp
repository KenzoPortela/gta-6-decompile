#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140650680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t class_1461abab0::vf9(uint64_t a2)
{
    uint64_t v1, v2;

    if ((~this->f0x110_8 & 3) != 0) {
        return 0;
    }
    v1 = sub_1406506f0(this);
    if (__builtin_expect(!!(v1 == a2), 0)) {
        return 1;
    }
    if (__builtin_expect(!!((uint8_t)sub_1406506e0(this->f0x112_8) != 0), 0)) {
        v2 = ((struct class_1461ab6c0 *)(this))->sub_1406507f0();
        return (v2 == a2) & (v2 != 0);
    }
    return 0;
}

int8_t sub_1406506e0(uint8_t a1)
{
    return a1 == 12;
}

uint64_t sub_1406506f0(struct class_1461abab0 *a1)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_140650730(a1->f0x100_64, a1->f0x108_32)));
    return v1 != 0 ? v1 + a1->f0x120_64 + 8 : v1;
}

void *sub_140650730(uint64_t a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t local_18[8];

    if (__builtin_expect(!!(a1 != 0), 0)) {
        return (void *)a1;
    }
    if (__builtin_expect(!!(a2 == 0), 0)) {
        a1 = 0;
    } else {
        sub_140644b10(((struct s_140005030_32 *)(local_18)), 2);
        sub_140644ef0();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (__builtin_expect(!!((int32_t)a2 > -1), 0)) {
            a1 = 0;
        } else {
            v1 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232) + ((a2 & 0xf) << 6);
            a1 = *(uint64_u *)(*(uint64_u *)(v1 + 5520) + ((a2 >> 4) & 0xffff) * *(uint32_u *)(v1 + 5532)) & 0xffffffffffffff;
        }
        sub_140645130();
        sub_140644920(((struct s_140005030_32 *)(local_18)));
    }
    return (void *)a1;
}

uint64_t class_1461ab6c0::sub_1406507f0()
{
    if ((int8_t)this->f0x110_8 < 0) {
        return 0;
    }
    return this->vt->vf29__purecall(this);
}
