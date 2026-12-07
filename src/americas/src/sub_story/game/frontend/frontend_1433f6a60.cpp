#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1433f6a60.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a24d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_145bac930.h"

struct class_146400f50 *class_146400f50::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

void class_146400f50::dtor()
{
    uint16_t v1;
    void *v2, *v5, *v6, *v8;
    uint64_t v3, v4, v7, v9;

    this->vt = ((struct class_146400f50_vtbl *)((void *)&g_146400f50));
    this->sub_145bac930();
    v1 = this->f0x1a_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x10_64;
    v3 = (uint64_t)((uint32_t)v1 << 3) * 5;
    v4 = 0;
    do {
        v5 = ((char *)(v2)) + v4;
        *(uint32_u *)(((char *)(v5)) + 28) = 0;
        v6 = ((char *)(v5)) + 32;
        v7 = *(uint64_u *)v6;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        *(uint32_u *)(((char *)(v5)) + 24) = 0;
        *(uint64_u *)v6 = 0;
        *(uint32_u *)(((char *)(v5)) + 12) = 0;
        v8 = ((char *)(v5)) + 16;
        v9 = *(uint64_u *)v8;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        *(uint32_u *)(((char *)(v5)) + 8) = 0;
        *(uint64_u *)v8 = 0;
        v4 = v4 + 40;
    } while (v3 != v4);
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    return;
}
