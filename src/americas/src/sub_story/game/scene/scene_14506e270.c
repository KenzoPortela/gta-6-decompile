#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14506e270.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/scene/scene_143cf2640.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

void sub_14506e270(struct s_14506e270_0 *a1)
{
    int32_t v1;
    void *v2, *v5;
    uint64_t v3;
    struct s_14506e270_32 *v4;
    uint32_t v6, v8;
    struct s_14506e270_33 *v7;

    if (!(a1->f0x110_f32 >= 0.0f)) {
        return;
    }
    a1->f0x110_32 = 0xbf800000;
    a1->f0x116_8 = 0;
    a1->f0x114_16 = 0;
    v1 = a1->f0x64_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a1->f0x98_64;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        v3 = v3 + 1;
        v4->f0xad8_8 = 0;
        v4->f0xad0_64 = 0;
    } while ((uint32_t)v1 != v3);
    v5 = (void *)a1->f0x68_64;
    v6 = 0;
    do {
        v7 = (struct s_14506e270_33 *)sub_144f2e340(v5, v6);
        v8 = v6 + 1;
        v7->f0x88_32 = 0;
        v6 = v8;
    } while ((uint32_t)v1 != v6);
    return;
}
