#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144601d30.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#include "americas/src/sub_story/game/weapons/weapons_140d9bc20.h"
#include "americas/src/sub_story/game/task/ai_141885ad0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/weapons/weapons_14423e9e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146646d90 *sub_144601d30(void)
{
    struct class_146646d90 *v1;

    v1 = (struct class_146646d90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_146646d90 *)(v1))->ctor();
    }
    return v1;
}

void sub_144601d60(uint64_t a1, struct class_146646d90 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146646d90 *)(a2))->ctor(); return;
}

struct class_146646d90 *class_146646d90::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_146646d90_vtbl *)((void *)&g_146646d90));
    this->f0x10_64 = 0;
    this->f0x18_32 = 1;
    sub_141885ad0(((char *)((void *)this)) + 28);
    return this;
}

struct class_146646d90 *class_146646d90::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

struct class_1465b9910 *class_146646d90::vf1()
{
    struct s_144601de0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1465b9910 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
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
            v10 = ((struct class_1465b9910 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1465b9910 *)(v10))->ctor(this);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_14659e650 *class_146646d90__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d60c50));
}

void class_146646d90::dtor()
{
    void *v1;

    this->vt = ((struct class_146646d90_vtbl *)((void *)&g_146646d90));
    v1 = (void *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}
