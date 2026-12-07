#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142038de0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d7c210.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a5110.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_146476120::vf6()
{
    struct s_142038de0_32 *v1;
    struct s_1400b25e0_0 *v2;

    v1 = (struct s_142038de0_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v1 = (struct s_142038de0_32 *)v1->f0x10_64;
        if (v1 != NULL) {
            v1 = (struct s_142038de0_32 *)sub_144e6ea40(*(uint32_u *)(((char *)((void *)v1)) + 156));
            if (v1 != NULL) {
                v2 = (struct s_1400b25e0_0 *)sub_144e6e9f0(v1);
                sub_140d7dcf0(((struct s_140d7c6b0_0 *)(((char *)((void *)this)) + 24)), v2);
                sub_1402191e0(v2, 0xbff67458);
                sub_1402191e0(v2, 0x769eff71);
                sub_1402191e0(v2, 0x60256e8f);
                sub_140d7dd50(v2, 0x77ddbcff);
                sub_1400b25e0(v2, 0x682331a3);
                sub_1400b25e0(v2, 0x96d1ed7a);
                sub_1400b25e0(v2, 0xf06c15ce);
                sub_1400b25e0(v2, 0x111e7c1a);
                sub_1400b25e0(v2, 0x8c3f631d);
                sub_1400b25e0(v2, 0x517bd877);
                sub_1400b25e0(v2, 0x579657a);
                return sub_140d7dd50(v2, 0xe9284407);
            }
        }
    }
    return (uint64_t)v1;
}
