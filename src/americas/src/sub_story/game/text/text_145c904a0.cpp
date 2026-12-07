#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145c904a0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/text/text_1401d6f50.h"
#include "americas/src/sub_story/game/renderer/renderer_140cde460.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/frontend/frontend_145805640.h"

struct class_146195140 *class_146195910::vf4(struct s_140143bb0_42 *a2)
{
    struct class_146195140 *v1;
    uint16_t v2;
    uint8_t v3;
    uint64_t v4, v8;
    uint32_t v5, v6, v7;
    void *v9;

    v1 = (struct class_146195140 *)sub_144f97130(88);
    if (v1 != NULL) {
        v2 = a2->f0x0_16;
        v3 = a2->f0x2_8;
        v1->f0x8_64 = (uint64_t)this;
        v1->f0x10_16 = v2;
        v1->f0x12_8 = v3;
        v1->f0x13_8 = 0;
        v1->f0x14_32 = 0;
        v1->f0x18_8 = this->f0xc_8;
        v1->f0x19_8 = this->f0xd_8;
        v1->vt = ((struct class_146195140_vtbl *)((void *)&g_146195140));
        ((struct class_1465f0b10 *)((struct class_1465f0b10 *)((uint64_t)v1 + 32)))->ctor_2();
        v1->f0x40_64 = (uint64_t)v1 + 72;
        v1->f0x38_64 = 1;
        v1->f0x50_64 = 0;
        v4 = this->vt->vf1(this, 0x93b111ae);
        v5 = v1->f0x3c_32;
        v6 = *(uint32_u *)(((uint8_t)v4 != 0 ? (uint64_t)this : 0) + 32);
        if (v5 == v1->f0x38_32) {
            v7 = v5 >> 1;
            ((void (*)(FD_ANYARGS))sub_14222f020)(((char *)((void *)v1)) + 56, (v5 > 1 ? v7 : 1) + v5, (uint8_t)v7);
            v8 = v1->f0x3c_32;
        } else {
            v8 = v5;
        }
        v9 = (void *)v1->f0x40_64;
        v1->f0x3c_32 = v8 + 1;
        *(uint32_u *)(((char *)(v9)) + ((uint64_t)(uint32_t)v8 << 2)) = v6;
    }
    return v1;
}

struct class_146195140 *class_146195140::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_146195140_vtbl *)((void *)&g_146195140));
    this->f0x3c_32 = 0;
    v1 = (void *)this->f0x40_64;
    if (((v1 == NULL) | ((uint64_t)this + 72 == (uint64_t)v1)) == 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x38_32 = 1;
    this->f0x40_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}
