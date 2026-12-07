#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/task/ai_14012c410.h"
#include "americas/src/sub_story/game/physics/physics_140168fc0.h"
#include "americas/src/sub_story/game/physics/physics_140169920.h"
#include "americas/src/sub_story/game/renderer/renderer_141ba6780.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"

void sub_145024b40(struct s_145024b40_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v6, v7, v8;
    uint8_t v4;
    struct class_146324b70 *v5;
    uint32_t local_3c;

    local_3c = 0;
    v1 = a1->f0x5c_32;
    if (v1 == 0) {
        sub_140169920(a1, a2, &local_3c);
    } else {
        v2 = (uint64_t)v1 << 2;
        v3 = 0;
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)(g_14ab5d248 + ((uint64_t)*(uint32_u *)((void *)a1 + v3 + 96) << 3));
            if (v5 == NULL) goto continue_b6;
            v6 = (uint64_t)v5->vt->vf3;
            if (v6 != (uint64_t)class_146324b70__vf3) {
                v7 = ((fn_t)v6)(v5, a1, a2, &local_3c);
            } else {
                v7 = class_146324b70__vf3(v5, a1, a2, &local_3c);
            }
            if ((uint8_t)v7 != 0) break;
            v4 = 1;
        continue_b6:
            v3 = v3 + 4;
            if (v2 == v3) {
                if ((v4 & 1) != 0) break;
                sub_140169920(a1, a2, &local_3c);
                break;
            }
        }
    }
    v8 = *(uint64_u *)(*(uint64_u *)a2 + 48);
    if (v8 != (uint64_t)sub_144e89130) {
        ((fn_t)v8)(a2, local_3c);
    }
    return;
}
