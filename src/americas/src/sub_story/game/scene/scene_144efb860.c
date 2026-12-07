#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144efb860.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_1401a2390.h"
#include "americas/src/sub_story/game/animation/animation_14503f490.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145f31340.h"

void sub_144efb860(struct s_144efb860_0 *a1, struct s_144efb860_1 *a2)
{
    struct s_144efb860_32 *v1;
    uint64_t v2, v3, v4, v5;

    if (a1 == NULL) {
        return;
    }
    do {
        v1 = (struct s_144efb860_32 *)a2->f0x0_64;
        v2 = a2->f0x8_64;
        if (__builtin_expect(!!(v1 == NULL), 1)) {
            v3 = ((fn_t)v2)();
        } else {
            if (v2 == (uint64_t)sub_145f31340) {
                v4 = *(uint64_u *)(a1->f0x0_64 + 80);
                if (__builtin_expect(!!(v4 != (uint64_t)sub_1401a2390), 0)) {
                    if (v4 == (uint64_t)sub_1451005c0) {
                        v5 = 1;
                    } else if (v4 == (uint64_t)sub_14503f490) {
                        v5 = 0;
                    } else {
                        v5 = ((fn_t)v4)(a1, a2);
                    }
                } else {
                    v5 = 6;
                }
                if ((uint32_t)v5 != v1->f0x0_32) goto continue_b6;
                *(ptr_u *)v1->f0x8_64 = a1;
                return;
            }
            v3 = ((fn_t)v2)(v1, a1);
        }
        if ((uint8_t)v3 == 1) {
            return;
        }
    continue_b6:
        a1 = (struct s_144efb860_0 *)a1->f0x8_64;
    } while (a1 != NULL);
    return;
}
