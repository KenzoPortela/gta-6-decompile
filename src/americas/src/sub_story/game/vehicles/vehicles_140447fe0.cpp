#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140447fe0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_14031cc90.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403534f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"

int8_t sub_140447fe0(void)
{
    sub_140447ff0();
    return 1;
}

void sub_140447ff0(void)
{
    if ((uint8_t)sub_140448010() == 0) {
        return;
    }
    sub_1404480d0(); return;
}

int8_t sub_140448010(void)
{
    uint64_t v1;
    uint128_t v2;
    bool v3;

    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_144f7b6a0() != 0), 1)) {
        return 0;
    }
    if (*(uint8_t *)&g_14abbe2e1 != 0) {
        return 0;
    }
    if ((*(uint8_t *)&g_14aa31c54 & 1) == 0) {
        return 0;
    }
    ((void (*)(FD_ANYARGS))sub_140448070)(  &v1,   &v2);
    v3 = f32_unordered(as_f32((uint32_t)v2), 0.0f);
    if (!f32_lessgreater(as_f32((uint32_t)v2), 0.0f) && !v3) {
        v1 = (v1 & 0xffffffffffffff00) | 1;
        if (*(uint64_u *)&g_14ab43660 == 0) {
            return v1;
        }
    }
    return (v1 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)&g_146d81070 != 6);
}

void sub_140448070(void)
{
    sub_140448080(); return;
}

void sub_140448080(void)
{
    sub_140448090(); return;
}

void sub_140448090(void)
{
    uint64_t local_20;

    sub_140347fd0(&local_20, ((struct s_1400716e0_0 *)(&g_1480129f8)));
    sub_1402c59f0(((struct s_140007c20_0 *)(local_20)));
    return;
}

void sub_1404480d0(void)
{
    if (__builtin_expect(!!(*(uint32_u *)&g_146d81070 == 0), 0)) {
        if (*(uint8_t *)&g_149e51f5c == 0 && (*(uint8_t *)&g_149e51f58 & 1) == 0) {
            sub_140448120(1);
            sub_140448120(2);
            *(uint32_u *)&g_146d81070 = 1;
        }
    }
    return;
}

void sub_140448120(uint32_t a1)
{
    if (__builtin_expect(!!(a1 == 2), 0)) {
        ((struct class_146681d20 *)((struct class_146681d20 *)&g_149e51618))->vf8(); return;
    }
    if (__builtin_expect(!!(a1 == 0), 0)) {
        sub_140448170(); return;
    }
    return;
}

void class_146681d20::vf8()
{
    uint64_t v1;

    v1 = this->f0x50_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x50_64 = 0;
    this->f0x58_32 = 0;
    return;
}

int32_t sub_140448170(void)
{
    *(uint8_t *)&g_149e50676 = 0;
    *(uint8_t *)&g_149e5068e = 0;
    *(uint8_t *)&g_149e506a6 = 0;
    *(uint8_t *)&g_149e506be = 0;
    *(uint8_t *)&g_149e506d6 = 0;
    *(uint8_t *)&g_149e506ee = 0;
    *(uint8_t *)&g_149e50706 = 0;
    *(uint8_t *)&g_149e5071e = 0;
    *(uint8_t *)&g_149e50736 = 0;
    *(uint8_t *)&g_149e5074e = 0;
    *(uint8_t *)&g_149e50766 = 0;
    *(uint8_t *)&g_149e5077e = 0;
    *(uint8_t *)&g_149e50796 = 0;
    *(uint8_t *)&g_149e507ae = 0;
    *(uint8_t *)&g_149e507c6 = 0;
    *(uint8_t *)&g_149e507de = 0;
    *(uint8_t *)&g_149e507f6 = 0;
    *(uint8_t *)&g_149e5080e = 0;
    *(uint8_t *)&g_149e50826 = 0;
    *(uint8_t *)&g_149e5083e = 0;
    *(uint8_t *)&g_149e50856 = 0;
    *(uint8_t *)&g_149e5086e = 0;
    *(uint8_t *)&g_149e50886 = 0;
    *(uint8_t *)&g_149e5089e = 0;
    *(uint8_t *)&g_149e508b6 = 0;
    *(uint8_t *)&g_149e508ce = 0;
    *(uint8_t *)&g_149e508e6 = 0;
    *(uint8_t *)&g_149e508fe = 0;
    *(uint8_t *)&g_149e50916 = 0;
    *(uint8_t *)&g_149e5092e = 0;
    *(uint8_t *)&g_149e50946 = 0;
    *(uint8_t *)&g_149e50971 = 0;
    *(uint8_t *)&g_149e50989 = 0;
    *(uint8_t *)&g_149e509a1 = 0;
    *(uint8_t *)&g_149e509b9 = 0;
    *(uint8_t *)&g_149e509d1 = 0;
    *(uint8_t *)&g_149e509e9 = 0;
    *(uint8_t *)&g_149e50a01 = 0;
    *(uint8_t *)&g_149e50a19 = 0;
    *(uint8_t *)&g_149e50a31 = 0;
    *(uint8_t *)&g_149e50a49 = 0;
    *(uint8_t *)&g_149e50a61 = 0;
    *(uint8_t *)&g_149e50a79 = 0;
    *(uint8_t *)&g_149e50a91 = 0;
    *(uint8_t *)&g_149e50aa9 = 0;
    *(uint8_t *)&g_149e50ac1 = 0;
    *(uint8_t *)&g_149e50ad9 = 0;
    *(uint8_t *)&g_149e50af1 = 0;
    *(uint8_t *)&g_149e50b09 = 0;
    *(uint8_t *)&g_149e50b21 = 0;
    *(uint8_t *)&g_149e50b39 = 0;
    *(uint8_t *)&g_149e50b51 = 0;
    *(uint8_t *)&g_149e50b69 = 0;
    *(uint8_t *)&g_149e50b81 = 0;
    *(uint8_t *)&g_149e50b99 = 0;
    *(uint8_t *)&g_149e50bb1 = 0;
    *(uint8_t *)&g_149e50bc9 = 0;
    *(uint8_t *)&g_149e50be1 = 0;
    *(uint8_t *)&g_149e50bf9 = 0;
    *(uint8_t *)&g_149e50c11 = 0;
    *(uint8_t *)&g_149e50c29 = 0;
    *(uint8_t *)&g_149e50c41 = 0;
    *(uint8_t *)&g_149e5095e = 0;
    *(uint8_t *)&g_149e50c59 = 0;
    return 0;
}
