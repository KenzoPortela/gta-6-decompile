#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141d11a10.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140164db0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aac10.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/network/network_141defed0.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/task/ai_145a92860.h"

void *sub_141d11a10(uint32_t a1, uint64_t a2, struct class_1461e07f0 *a3, struct s_141d11a10_3 *a4, uint32_t a5)
{
    uint32_t v1, v2, v3;
    uint64_t v4;
    uint8_t local_40[9];

    v1 = a5;
    v2 = (((uint32_t)a4->f0xd_8 & 0x10) << 3) | v1 | 8;
    v3 = a4->f0xa_8 < 2 ? v2 : (*(uint64_u *)&g_147665c90 == 0 ? v2 : v1 | 0x88);
    sub_140cc2680(((struct s_140004550_1 *)(local_40)), a1, 0);
    if (*(uint8_t *)&local_40[8] != 1) {
        v4 = sub_145a929f0(a2, a3, a4, *(uint64_u *)local_40, v3);
    } else {
        v4 = sub_141d11ac0((uint16_t)a1, a1 >> 16, a2, a3, ((uint64_t)(a4)), v3);
    }
    return (void *)v4;
}

uint64_t sub_141d11ac0(uint32_t a1, uint32_t a2, uint64_t a3, struct class_1461e07f0 *a4, uint64_t a5, uint32_t a6)
{
    struct s_141defed0_3 *v1;
    uint64_t v2, v5;
    uint32_t v3;
    bool v4;
    struct s_141d11c20_1 *v6;
    struct class_1461e07f0 *v7;
    uint64_t local_40;
    uint128_t local_38;

    v1 = (struct s_141defed0_3 *)a5;
    if ((uint8_t)sub_142478140(v1) == 0) {
        v2 = 0;
    } else {
        v3 = a6 | 8;
        v4 = a4 == NULL;
        if (v4) {
            v5 = 0;
        } else {
            v5 = a4->f0x8_64;
        }
        local_38 = 0;
        local_40 = a3;
        v6 = (struct s_141d11c20_1 *)sub_141defed0(a1, a2, &local_40, v1, 2, v3, ((uint64_t)(&local_38)), 0, v5);
        if (v4) {
            a4 = (struct class_1461e07f0 *)sub_144f97130(128);
            ((struct class_1461e07f0 *)(a4))->ctor();
            v7 = NULL;
            v2 = (uint64_t)a4;
        } else {
            v7 = a4;
            v2 = (uint64_t)a4;
        }
        ((struct class_1461e07f0 *)(a4))->sub_141d11c20(v6, v7);
    }
    return v2;
}

struct class_1461e07f0 *class_1461e07f0::ctor()
{
    this->f0x8_64 = 0;
    this->f0x10_16 = 1;
    this->f0x12_16 = 0;
    this->f0x14_64 = 0xffffffff00000000;
    this->f0x1c_16 = 0xffff;
    *(v256_u *)(((char *)((void *)this)) + 62) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 30) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    sub_14501f4a0(((struct s_1403441f0_0 *)(((char *)((void *)this)) + 112)), 0, 0, 0, 1, 0, 255, 1, 1);
    this->vt = ((struct class_1461e07f0_vtbl *)((void *)&g_1461e07f0));
    this->f0x12_8 = this->f0x12_8 | 0x80;
    return this;
}

void class_1461e07f0::sub_141d11c20(struct class_1461ecdb0 *a2, struct class_1461e07f0 *a3)
{
    if (a2 == NULL) {
        __trap("bp");
    }
    if (a3 != NULL) {
        sub_142493dc0(((struct class_146197d60 *)(this)));
    }
    sub_140cbeac0(((struct s_140cbeac0_0 *)(((char *)((void *)this)) + 32)), a2);
    this->f0x8_64 = (uint64_t)a2;
    this->f0x13_8 = a2->f0x3f_8;
    return;
}
