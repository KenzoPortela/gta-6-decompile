#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14572cd50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_14012c2f0.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/network/network_1406f66a0.h"
#include "americas/src/sub_story/game/audio/audio_14108e940.h"
#include "americas/src/sub_story/game/renderer/renderer_145273380.h"
#include "americas/src/sub_story/game/network/network_1452d64e0.h"

void sub_14572cd50(struct s_14572cd50_0 *a1)
{
    struct s_14572cd50_32 *v1;

    v1 = (struct s_14572cd50_32 *)a1->f0x90_64;
    while (v1 != NULL) {
        sub_14572cdc0(((struct s_14108ec20_1 *)(v1)));
        v1 = (struct s_14572cd50_32 *)v1->f0x0_64;
    }
    sub_1410903a0(((struct s_1401438b0_32 *)(a1)));
    a1->f0x30_8 = a1->f0x30_8 & 0xed;
    return;
}

void class_146521200::sub_14572cd90(void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    sub_1406f66a0(((struct class_1465fa9f0 *)(this)), &local_18);
    this->f0x2a0_32 = 0;
    return;
}

void sub_14572cdc0(struct s_14572cdc0_0 *a1)
{
    struct s_14572cdc0_32 *v1;
    uint64_t v2;
    struct s_14572cdc0_33 *v3;
    float v4;
    struct s_14572cdc0_34 *v5;
    uint8_t local_38[8];

    v1 = ((struct s_1401bd830_32 *)(*(ptr_u *)&g_14a9b33c0));
    v2 = v1->f0x10_64 & a1->f0x70_64;
    if (__builtin_expect(!!(v2 >= v1->f0x18_32), 0)) {
        v2 = 0;
    }
    v3 = (struct s_14572cdc0_33 *)sub_14572ce90(*(uint32_u *)(v1->f0x20_64 + v1->f0x1c_32 * v2 + 64));
    if (v3 == NULL) {
        v4 = 3.0f;
    } else {
        v5 = (struct s_14572cdc0_34 *)sub_141090440(v3->f0x4_32);
        if (v5 == NULL || v5->f0xd8_16 == 0) {
            v4 = 3.0f;
        } else {
            sub_145274580(((void *)(v5->f0xd0_64)), local_38, 0);
            v4 = *(float_u *)&local_38[4];
        }
    }
    a1->f0x10c_f32 = (a1->f0x1c_f32 - a1->f0x90_f32) / v4;
    a1->f0xb4_8 = a1->f0xb4_8 | 0xc;
    a1->f0x100_32 = (a1->f0x100_32 & 0xffffffee) | 0x10;
    return;
}

uint64_t sub_14572ce90(int32_t a1)
{
    struct s_14572ce90_32 *v1;

    v1 = (struct s_14572ce90_32 *)sub_1452d69b0((uint32_t)a1);
    if (v1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_1410903d0(v1->f0x4_32)));
}
