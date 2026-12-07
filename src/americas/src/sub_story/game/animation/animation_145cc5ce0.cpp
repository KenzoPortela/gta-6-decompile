#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145cc5ce0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_140435640.h"
#include "americas/src/sub_story/game/renderer/renderer_140d27cf0.h"
#include "americas/src/sub_story/game/frontend/frontend_141694e30.h"
#include "americas/src/sub_story/game/peds/peds_143c8d900.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"

int32_t class_14626f710::vf97(struct s_1400016d0_33 *a2)
{
    struct s_145cc5ce0_32 *v1;
    struct s_145cc5ce0_33 *v2;
    uint32_t v3, v5, v6, v8;
    struct s_145cc5ce0_34 *v4;
    void *v7;
    struct s_145cc5ce0_35 *v9;
    uint8_t local_19;

    v1 = (struct s_145cc5ce0_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v1 == NULL) {
        sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
        return 7;
    }
    v2 = (struct s_145cc5ce0_33 *)sub_144f03110(v1->f0x9c_32);
    if (v2 == NULL) {
        sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
        return 7;
    }
    v3 = v2->f0x50_32;
    if (v3 == 0x1ffff) {
        sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
        return 7;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
        return 7;
    }
    if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
        return 7;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 != NULL) {
        v8 = *(uint32_u *)(((char *)(v7)) + v5 * v4->f0x8_32 + 156);
        if ((uint8_t)sub_144e52860(v8) != 0) {
            sub_1453aaed0(&local_19, v8);
            v9 = (struct s_145cc5ce0_35 *)sub_144f3aef0(a2->f0x9c_32);
            if (v9 != NULL) {
                sub_143c8d900(v9->f0xb04_32, ((void *)(v9->f0xb08_64)), local_19);
            }
        }
    }
    sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
    return 7;
}
