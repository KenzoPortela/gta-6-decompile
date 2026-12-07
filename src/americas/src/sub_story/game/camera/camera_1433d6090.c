#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1433d6090.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c17e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145887a20.h"

void sub_1433d6090(struct s_1433d6090_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 6;
        v4 = 0;
        do {
            sub_140164010(*(uint64_u *)(v1 + v4 + 48));
            v4 = v4 + 64;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

struct class_14659e650 *sub_1433d6100(void)
{
    return *(ptr_u *)&g_146b23328;
}

void sub_1433d6110(uint64_t a1, struct s_145887a50_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_145887a50(a2); return;
    }
    return;
}

void sub_1433d6120(uint64_t a1, void *a2)
{
    sub_1433d6090(a2 + 24); return;
}
