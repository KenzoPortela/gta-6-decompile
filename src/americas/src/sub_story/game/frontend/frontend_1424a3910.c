#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1424a3910.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/camera/camera_14037fba0.h"
#include "americas/src/sub_story/game/peds/peds_14130d2d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1424a3910(uint64_t a1, void *a2)
{
    sub_1424a3920(a2 + 8); return;
}

void sub_1424a3920(struct s_1424a3920_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        v4 = 0;
        do {
            sub_140164010(*(uint64_u *)(v1 + v4));
            v4 = v4 + 16;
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

struct class_1465a1960 *sub_1424a3990(void)
{
    return *(ptr_u *)&g_14689bf60;
}

void *sub_1424a39a0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        sub_14130d2e0(v1);
    }
    return v1;
}

void sub_1424a39d0(uint64_t a1, void *a2)
{
    sub_1424a3920(a2 + 24); return;
}
