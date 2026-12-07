#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141d626a0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/weapons/weapons_14085fee0.h"
#include "americas/src/sub_story/game/audio/audio_1411b5e10.h"
#include "americas/src/sub_story/game/peds/peds_141223540.h"
#include "americas/src/sub_story/game/network/network_1412dd070.h"
#include "americas/src/sub_story/game/network/network_1417fb6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141987590.h"
#include "americas/src/sub_story/game/physics/physics_141a11260.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/physics/physics_145450f20.h"

void class_146651b80::vf193()
{
    struct s_140004b40_0 *v1;
    uint32_t v2, v4, v6;
    uint64_t v3, v5;
    uint8_t local_1b8[256];

    if (__builtin_expect(!!((this->f0x734_8 & 8) != 0 || (this->f0x658_8 & 2) != 0), 1)) {
        return;
    }
    if ((uint8_t)this->vf165() != 0) {
        return;
    }
    sub_141987590(this);
    if (this->f0x6d8_32 != 0x7834603f) {
        return;
    }
    v1 = (struct s_140004b40_0 *)sub_141223540(*(uint32_u *)(this->f0x10_64 + 156), 1);
    if (v1 == NULL) {
        return;
    }
    v2 = (uint32_t)sub_145450f20(v1, 10);
    if (v2 == 0) {
        return;
    }
    v3 = v2 + 1;
    do {
        v4 = v3 - 2;
        *(uint8_t *)&local_1b8[32] = 0;
        *(ptr_u *)&local_1b8[40] = (void *)&g_146659790;
        *(uint16_u *)&local_1b8[48] = 0;
        *(uint32_u *)&local_1b8[68] = 0;
        *(uint128_u *)&local_1b8[52] = 0;
        *(uint32_u *)&local_1b8[72] = 0xffffffff;
        *(uint16_u *)&local_1b8[76] = 0;
        *(ptr_u *)&local_1b8[80] = (void *)&g_146659790;
        *(uint16_u *)&local_1b8[88] = 0;
        *(uint32_u *)&local_1b8[108] = 0;
        *(uint128_u *)&local_1b8[92] = 0;
        *(uint32_u *)&local_1b8[112] = 0xffffffff;
        *(uint16_u *)&local_1b8[116] = 0;
        *(ptr_u *)&local_1b8[120] = (void *)&g_146659790;
        *(uint16_u *)&local_1b8[128] = 0;
        *(uint32_u *)&local_1b8[148] = 0;
        *(uint128_u *)&local_1b8[132] = 0;
        *(uint32_u *)&local_1b8[152] = 0xffffffff;
        *(uint16_u *)&local_1b8[156] = 0;
        *(ptr_u *)&local_1b8[160] = (void *)&g_146659790;
        *(uint16_u *)&local_1b8[168] = 0;
        *(uint32_u *)&local_1b8[188] = 0;
        *(uint128_u *)&local_1b8[172] = 0;
        *(uint32_u *)&local_1b8[192] = 0xffffffff;
        *(uint16_u *)&local_1b8[196] = 0;
        *(ptr_u *)local_1b8 = (void *)&g_146659830;
        *(uint64_u *)&local_1b8[200] = 0;
        *(uint32_u *)&local_1b8[208] = 0xffffff;
        *(uint64_u *)&local_1b8[216] = 0;
        *(uint32_u *)&local_1b8[224] = 0xffffff;
        *(uint128_u *)&local_1b8[232] = 0;
        *(uint64_u *)&local_1b8[248] = 0x1ffff;
        if ((uint8_t)sub_1412dd620(v1, v4, ((struct class_14665a2d0 *)(local_1b8))) == 0) goto continue_b11;
        v5 = sub_144de7c70(*(uint32_u *)&local_1b8[248]);
        if (v5 == this->f0x6d0_64) {
            sub_1417fb6b0(v1, 10, v4);
        }
    continue_b11:
        v6 = (uint32_t)v3 - 1;
        v3 = v6;
    } while (v6 > 1);
    return;
}

int8_t class_146651b80::vf165()
{
    return (this->f0x734_8 & 2) >> 1;
}
