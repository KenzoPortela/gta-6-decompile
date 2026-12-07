#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a17a0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e271f0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e27470.h"
#include "americas/src/sub_story/game/frontend/frontend_143e27520.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14655bc20 *class_14655bc20::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14655bc20_vtbl *)((void *)&g_14655bc20));
    sub_1457a17e0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

void sub_1457a17e0(struct s_1457a17e0_0 *a1)
{
    void *v1;
    uint32_t v2;
    struct s_143e27470_0 *v3;
    uint64_t v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = ((struct s_140003fc0_0 *)(((char *)(v1)) + 8));
        v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            sub_143e27470(v3);
            v3 = ((struct s_140003fc0_0 *)(((char *)((void *)v3)) + 24));
            v4 = v4 - 24;
        } while (v4 != 0);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

struct class_14655bc00 *class_14655bc00::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14655bc00_vtbl *)((void *)&g_14655bc00));
    sub_1457a17e0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}
