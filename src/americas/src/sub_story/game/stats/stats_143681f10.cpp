#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143681f10.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464845e0 *sub_143681f10(void)
{
    struct class_1464845e0 *v1;

    v1 = (struct class_1464845e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1464845e0_vtbl *)((void *)&g_1464845e0));
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->f0x8_8 = 1;
    }
    return v1;
}

void sub_143681f50(uint64_t a1, struct class_1464845e0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1464845e0_vtbl *)((void *)&g_1464845e0));
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
        a2->f0x8_8 = 1;
    }
    return;
}

struct class_1464845e0 *class_1464845e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

int8_t class_1464845e0__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xb24a3fee) | (a2 == 0xd045e3c6);
}

void *class_1464845e0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xd045e3c6;
    return a2;
}

void *sub_143681fd0(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xb24a3fee;
    return a2;
}

struct class_14659e650 *class_1464845e0__vf4(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b73320));
}

void class_1464845e0::dtor()
{
    uint16_t v1;
    uint64_t v2, v3, v4;
    void *v5;

    this->vt = ((struct class_1464845e0_vtbl *)((void *)&g_1464845e0));
    v1 = this->f0x18_16;
    if (v1 == 0) {
        if (this->f0x1a_16 != 0) {
            v2 = this->f0x10_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = (uint32_t)v1 << 4;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(this->f0x10_64 + v4 + 8);
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 1);
        }
        v4 = v4 + 16;
    } while (v3 != v4);
    if (this->f0x1a_16 != 0) {
        v2 = this->f0x10_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
