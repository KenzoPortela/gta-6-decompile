#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1419b0250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/scene/scene_140af4350.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_1419b0250(uint32_t a1)
{
    struct class_146384d80 *v1, *v5;
    uint32_t v2;
    struct class_146384d80 *v3, *v6;
    uint64_t v4, v7, v8;

    v1 = (struct class_146384d80 *)sub_144d9c140(8, (uint64_t)a1 * 56);
    v2 = *(uint32_u *)&g_14a01e7fc;
    if (v2 != 0) {
        v3 = ((struct class_146384d80 *)(*(ptr_u *)&g_14a01e800));
        v4 = (uint64_t)v2 * 56;
        v5 = v1;
        v6 = v3;
        v7 = v4;
        do {
            if (v5 != NULL) {
                ((struct class_146384d80 *)(v5))->ctor(v6);
            }
            v5 = ((struct class_146384d80 *)(((char *)((void *)v5)) + 56));
            v6 = ((struct class_146384d80 *)(((char *)((void *)v6)) + 56));
            v7 = v7 - 56;
        } while (v7 != 0);
        do {
            v3->vt->vf0_deleting_dtor(v3, 0);
            v3 = ((struct class_146384d80 *)(((char *)((void *)v3)) + 56));
            v4 = v4 - 56;
        } while (v4 != 0);
    }
    v8 = *(uint64_u *)&g_14a01e800;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    *(ptr_u *)&g_14a01e800 = v1;
    *(uint32_u *)&g_14a01e7f8 = a1;
    return;
}

struct class_146384d80 *class_146384d80::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

void class_146384d80::dtor()
{
    uint64_t v1;
    struct s_1450cb0e0_0 *v2;

    this->vt = ((struct class_146384d80_vtbl *)((void *)&g_146384d80));
    this->f0x24_32 = 0;
    v1 = this->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)this->f0x10_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)this)) + 16);
    }
    this->f0x10_64 = 0;
    return;
}

struct class_146384d80 *class_146384d80::ctor(struct class_146384d80 *a2)
{
    struct s_1450caf90_0 *v1;
    void *v2, *v4;
    uint32_t v3;
    uint64_t v5, v6;

    this->vt = ((struct class_146384d80_vtbl *)((void *)&g_146384d80));
    this->f0x8_32 = a2->f0x8_32;
    v1 = (struct s_1450caf90_0 *)a2->f0x10_64;
    this->f0x10_64 = (uint64_t)v1;
    if (v1 != NULL) {
        sub_1450caf90(v1, ((char *)((void *)this)) + 16);
    }
    v2 = ((char *)((void *)this)) + 32;
    this->f0x18_32 = a2->f0x18_32;
    *(uint128_u *)v2 = 0;
    this->f0x30_64 = a2->f0x30_64;
    sub_140af4480(((struct s_14082a380_0 *)(v2)), ((struct s_140058f30_0 *)(((char *)((void *)a2)) + 32)));
    v3 = this->f0x24_32;
    if (v3 != 0) {
        v4 = (void *)this->f0x28_64;
        v5 = 0;
        for (;;) {
            v6 = v5 + 1;
            *(ptr_u *)(*(uint64_u *)(((char *)(v4)) + (v5 << 3)) + 8) = this;
            if (v3 == v6) break;
            v5 = v6;
        }
    }
    return this;
}
