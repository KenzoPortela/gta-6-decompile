#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145799bc0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_144cad5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144cada60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1457a21c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457b4da0.h"

struct class_1467202d0 *class_1467202d0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

void class_1467202d0::dtor()
{
    void *v1;

    this->vt = ((struct class_1467202d0_vtbl *)((void *)&g_1467202d0));
    v1 = (void *)this->f0x60_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_146720290 *)((struct class_146720290 *)((uint64_t)this + 168)))->dtor();
    sub_145799c40(((struct s_145799c40_0 *)(((char *)((void *)this)) + 120)));
    ((struct class_14671f3f0 *)((struct class_14671f3f0 *)this))->dtor(); return;
}

void sub_145799c40(struct s_145799c40_0 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a1->f0x20_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = a1->f0x28_64;
    if (v2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 24);
    }
    sub_145799c90(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 8))); return;
}

void sub_145799c90(struct s_145799c90_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5);
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 40;
            v3 = v3 - 40;
        } while (v3 != 0);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
