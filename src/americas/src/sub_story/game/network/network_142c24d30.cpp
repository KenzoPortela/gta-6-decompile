#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142c24d30.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd03d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14634cd60 *class_14634cd60::deleting_dtor(uint32_t a2)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6;

    this->vt = (void *)&g_14634cd60;
    v1 = this->f0x22_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x18_64;
        v3 = (uint64_t)((uint32_t)v1 << 3) * 5;
        v4 = 0;
        do {
            v5 = v2 + v4;
            *(ptr_u *)(v5 + 8) = (void *)&g_14634cd50;
            if (*(uint16_u *)(v5 + 34) == 0) goto continue_b5;
            v6 = *(uint64_u *)(v5 + 24);
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        continue_b5:
            v4 = v4 + 40;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    if (a2 != 0) {
        sub_144d9c130(this, 40);
    }
    return this;
}

struct class_14634cd50 *class_14634cd50::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = (void *)&g_14634cd50;
    if (this->f0x1a_16 != 0) {
        v1 = this->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        sub_144d9c130(this, 32);
    }
    return this;
}

struct class_14659e650 *class_14634cd50__vf1(void)
{
    return *(ptr_u *)&g_1469dcb40;
}

struct class_14634cd50 *sub_142c24e20(void)
{
    struct class_14634cd50 *v1;

    v1 = (struct class_14634cd50 *)sub_144d9c160(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_14634cd50;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
    }
    return v1;
}

void sub_142c24e60(uint64_t a1, struct class_14634cd50 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = (void *)&g_14634cd50;
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
    }
    return;
}
