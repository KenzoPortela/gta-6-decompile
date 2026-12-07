#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1422f0270.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e2280.h"
#include "americas/src/sub_story/game/script/script_141969970.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"
#include "americas/src/sub_story/game/script/script_1453c6320.h"

uint64_t class_1461aef30::vf3()
{
    uint16_t local_22;
    uint64_t local_20;

    this->vt->vf7(this, &local_20, &local_22);
    return sub_1419699b0(((struct class_1461ade80 *)(this)), ((uint64_t)((uint8_t)sub_1422f03e0(this, ((struct s_140057810_32 *)(local_20)), local_22) ^ 1) << 1) + 1);
}

uint64_t class_1461aef30::vf4()
{
    uint64_t v1;
    uint32_t v2;
    void *v3;
    uint32_t local_28;
    uint8_t local_22[2];
    uint64_t local_20;
    uint32_t local_14;

    v1 = sub_1422f03d0(this);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    this->vt->vf7(this, &local_20, local_22);
    sub_144f16940(((char *)((void *)this)) + 32, &local_14);
    v2 = local_14;
    if ((~v2 & 0xfffffff) == 0) {
        local_28 = 0x3fffff;
    } else {
        sub_1453c6320(&local_28, v2);
    }
    v3 = (void *)local_20;
    if (v3 != NULL) {
        if (VCALL(v3, 13)(v3, local_28)   != 0) {
            sub_1419699b0(((struct class_1461ade80 *)(this)), 2);
            v1 = this->vt->vf8(this);
            this->f0x24_8 = 1;
            return v1;
        }
    }
    v1 = sub_1419699b0(((struct class_1461ade80 *)(this)), 3);
    return v1;
}

uint64_t class_1461aef30::vf6()
{
    if (this->f0x24_8 == 1) {
        this->vt->vf9(this);
    }
    sub_1422f03c0(this);
    return sub_1419699b0(((struct class_1461ade80 *)(this)), 0);
}

uint64_t sub_1422f03a0(uint64_t a1, void *a2, void *a3)
{
    *(ptr_u *)a2 = (void *)&g_14abcc4b8;
    *(uint16_u *)a3 = 44;
    return (uint64_t)&g_14abcc4b8;
}

void sub_1422f03c0(struct class_1461aef30 *a1)
{
    sub_144fefc30(((char *)((void *)a1)) + 32); return;
}

int8_t sub_1422f03d0(struct class_1461aef30 *a1)
{
    return sub_144e7ac10(((char *)((void *)a1)) + 32);
}

int8_t sub_1422f03e0(struct class_1461aef30 *a1, struct s_1422f03e0_1 *a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint32_t v3;
    uint32_t local_34;
    uint8_t local_30[12];

    ((uint64_t (*)(FD_ANYARGS))sub_144f16940)(((char *)((void *)a1)) + 32, &local_34,   &v1);
    if ((~local_34 & 0xfffffff) != 0) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        v3 = a1->f0x18_32;
        *(uint32_u *)local_30 = 3;
        *(uint32_u *)&local_30[8] = v3;
        VCALL(a2, 2)(a2, &local_34, local_30);
        v2 = sub_1422f0460(a1, local_34, a2->f0xc_32, a3);
    }
    return v2;
}

int8_t sub_1422f0460(struct class_1461aef30 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    void *v1;
    uint32_t v2, v5, v6;
    uint8_t v3, v4;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;

    v1 = ((char *)((void *)a1)) + 32;
    sub_144f16940(v1, &local_3c);
    v2 = ~local_3c;
    v3 = (v2 & 0xfffffff) != 0;
    if ((((~a2 & 0x3fffff) == 0) | v3) != 0) {
        v4 = v3;
    } else {
        sub_1451d0a60(&local_38, a2, a3);
        sub_144fefc40(v1, local_38, a4);
        sub_144f16940(v1, &local_34);
        v5 = local_34;
        a1->f0x24_8 = 0;
        v6 = ~v5;
        v4 = (v6 & 0xfffffff) != 0;
    }
    return v4;
}
