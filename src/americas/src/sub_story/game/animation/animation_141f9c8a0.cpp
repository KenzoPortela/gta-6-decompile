#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141f9c8a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1f30.h"
#include "americas/src/sub_story/game/renderer/renderer_1404adea0.h"
#include "americas/src/sub_story/game/text/text_1408866d0.h"
#include "americas/src/sub_story/game/frontend/frontend_141694e30.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"

int32_t class_14626f710::vf86(struct s_1400016d0_33 *a2)
{
    uint64_t v1;
    uint32_t v2;
    struct s_1404ae1e0_0 *v3;

    v1 = ((uint64_t)(sub_145245780(((struct class_14626b050 *)(this)))));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 138;
    } else {
        if (__builtin_expect(!!(v1 != (uint64_t)a2), 0)) {
            if (((uint64_t)(sub_1408866d0(this))) == (uint64_t)a2) {
                v3 = (struct s_1404ae1e0_0 *)sub_144fdf400(a2->f0x9c_32);
                if (v3 == NULL) {
                    return 66;
                }
                if ((uint8_t)sub_1404ae1e0(v3, 172) == 0) {
                    return 66;
                }
            }
            return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
        }
        v2 = 197;
    }
    return v2;
}
