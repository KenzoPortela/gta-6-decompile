#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0d980.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140187c20.h"
#include "americas/src/sub_story/game/scene/scene_141b39760.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b340.h"

void sub_145e0d980(struct s_145e0d980_0 *a1, struct s_145e0d980_1 *a2, uint64_t a3)
{
    void *v1;
    struct s_145e0d980_32 *v2;
    uint32_t v3, v4;

    v1 = (void *)a1 + 32;
    a2->f0x0_32 = 4;
    a2->f0x4_64 = 0x3f40000000000000;
    a2->f0x10_64 = 0;
    a2->f0x18_8 = 0;
    sub_140004b40(v1);
    v2 = (struct s_145e0d980_32 *)sub_14536b340(a1->f0xc_32, a1->f0x10_64, a3);
    if (v2 == NULL) {
        sub_144d9dab0(v1); return;
    }
    v3 = v2->f0x8_32;
    v4 = (v3 & 0xffffffb9) | 6;
    v2->f0x8_32 = (v3 & 8) ^ v4;
    ((void * (*)(FD_ANYARGS))sub_144d9dab0)(v1, (uint8_t)v4);
    VCALL(a1, 6)(a1, a2, a3); return;
}
