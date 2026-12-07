#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141f9c920.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/frontend/frontend_141694e30.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"

uint64_t class_14626f710::vf120()
{
    struct s_141f9c920_32 *v1;
    struct s_141f9c920_33 *v2;
    uint32_t v3, v5, v6;
    struct s_141f9c920_34 *v4;
    void *v7;
    uint64_t v8;

    v1 = (struct s_141f9c920_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v1 == NULL) {
        return ((uint64_t)(sub_14060d320(((struct class_14626b050 *)(this)))));
    }
    v2 = (struct s_141f9c920_33 *)sub_144f03110(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return ((uint64_t)(sub_14060d320(((struct class_14626b050 *)(this)))));
    }
    v3 = v2->f0x50_32;
    if (v3 == 0x1ffff) {
        return ((uint64_t)(sub_14060d320(((struct class_14626b050 *)(this)))));
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        return ((uint64_t)(sub_14060d320(((struct class_14626b050 *)(this)))));
    }
    if ((v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
        v7 = (void *)v4->f0x0_64;
        if (v7 != NULL) {
            v8 = sub_144e52850(*(uint32_u *)(((char *)(v7)) + v5 * v4->f0x8_32 + 156));
            if ((uint8_t)v8 != 0) {
                return v8;
            }
        }
    }
    return ((uint64_t)(sub_14060d320(((struct class_14626b050 *)(this)))));
}
