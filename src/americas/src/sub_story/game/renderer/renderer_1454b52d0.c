#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b52d0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140cafac0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

void sub_1454b52d0(struct s_1454b52d0_0 *a1)
{
    int32_t v1;
    uint128_t v2;
    uint32_t v3, v6;
    struct class_1461f7c90 *v4;
    uint64_t v5;

    v1 = a1->f0x24_32;
    if (v1 < 1) {
        return;
    }
    v2 = *(uint32_u *)&g_14abbef4c;
    v3 = 0;
    for (;;) {
        v4 = (struct class_1461f7c90 *)sub_144f2e340(a1->f0x28_64, v3);
        v5 = (uint64_t)v4->vt->vf7;
        if (v5 != (uint64_t)class_1461f8ae0__vf7) {
            if (v5 == (uint64_t)class_1461f7c90__vf7) {
                class_1461f7c90__vf7(v4, v2);
            } else if (v5 != (uint64_t)sub_140004380) {
                ((fn_t)v5)(v4, v2);
            }
        } else {
            class_1461f8ae0__vf7((struct class_1461f8ae0 *)v4, v2);
        }
        v6 = v3 + 1;
        if ((uint32_t)v1 == v6) break;
        v3 = v6;
    }
    return;
}
