#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14431fc40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030bd00.h"
#include "americas/src/sub_story/game/text/text_140bdc940.h"
#include "americas/src/sub_story/game/control/control_140bdcb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140bdcb10.h"
#include "americas/src/sub_story/game/frontend/frontend_142240da0.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"
#include "americas/src/sub_story/game/peds/peds_144313760.h"
#include "americas/src/sub_story/game/system/system_14431fc10.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"

uint64_t class_1465d3490::vf1(void *a2)
{
    struct s_14431fc40_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    if (a2 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x30141933)   == 0) {
        return 0;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1465c5710 *)((struct class_1465c5710 *)v10))->ctor(this, a2);
            return (uint64_t)v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int8_t class_1465d3490__vf5(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xb1094316) | (a2 == 0x81b6922e);
}

void *class_1465d3490__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x81b6922e;
    return a2;
}

struct class_1465c5710 *class_1465c5710::ctor(struct class_1465d3490 *a2, void *a3)
{
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1465c5710_vtbl *)((void *)&g_1465c5710));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    this->f0x30_8 = this->f0x30_8 & 0xfe;
    return this;
}

int8_t class_1465c5710__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x10be0bec) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x8350747e) | (a2 == 0xe0584f98);
    }
    return v1;
}

void *class_1465c5710__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x10be0bec;
    return a2;
}

struct class_1465c5710 *class_1465c5710::vf3(uint32_t a2)
{
    struct s_14431fd90_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

uint64_t class_1465c5710::vf4()
{
    sub_140bdc940(this);
    return ((uint64_t)(sub_14431ff00(this)));
}

struct class_1465c5710 *class_1465c5710::vf8()
{
    struct s_14431fe80_16 *v1;

    v1 = (struct s_14431fe80_16 *)sub_1422421d0(((struct class_14647ba30 *)(this)));
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0x10be0bec)   != 0) {
            sub_14431ff00(v1);
        }
    }
    return v1;
}

uint64_t class_1465c5710::vf13()
{
    struct class_1465c5710 *self = this;
    return VCALL(&self->f0x18_64, 0)(((char *)((void *)self)) + 24, self, *(uint32_u *)&g_149a9e080, 0);
}

uint64_t class_1465c5710::vf14()
{
    struct class_1465c5710 *self = this;
    return VCALL(&self->f0x18_64, 1)(((char *)((void *)self)) + 24, self, *(uint32_u *)&g_149a9e080, 0);
}

void *sub_14431ff00(struct s_14431ff00_0 *a1)
{
    uint64_t local_20;
    uint64_t local_18;

    VCALL(a1, 13)(a1);
    local_18 = 0;
    local_20 = ((uint64_t)(sub_140bdcb00(a1, ((uint64_t)(sub_14431ff50)), 0, &local_18)));
    return (void *)sub_140bdcb40(((struct s_14016e410_0 *)(a1)), &local_20);
}

int8_t sub_14431ff50(struct s_14431ff50_0 *a1)
{
    uint8_t v1;
    struct s_14431ff50_32 *v2;
    uint64_t v3;
    void *v4, *v5;

    v1 = a1->f0x30_8;
    a1->f0x30_8 = v1 & 0xfe;
    v2 = (struct s_14431ff50_32 *)sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)));
    v3 = ((uint64_t)(sub_144313760(v2)));
    if (v3 != 0 && (*(uint8_t *)(v3 + 1) & 4) != 0) {
        a1->f0x30_8 = v1 | 1;
        return 1;
    }
    if (v2 == NULL) {
        return 1;
    }
    v4 = (void *)sub_14520f7a0(v2->f0x9c_32);
    if (v4 == NULL) {
        return 1;
    }
    v5 = *(ptr_u *)sub_142da4c20(v4, 1);
    if (v5 == NULL || (*(uint8_t *)(((char *)(v5)) + 213) & 2) == 0) {
        return 1;
    }
    a1->f0x30_8 = v1 | 1;
    return 1;
}

void class_1465c5710::ctor_2()
{
    this->vt = ((struct class_1465c5710_vtbl *)((void *)&g_1465c5710));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    this->vf14();
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor_2(); return;
}
