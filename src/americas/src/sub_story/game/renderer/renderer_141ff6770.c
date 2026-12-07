#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff6770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/network/network_145268650.h"

int8_t sub_141ff6770(struct s_141ff6770_0 *a1)
{
    struct s_141ff6770_32 *v1;
    struct s_141ff6770_33 *v2;

    v1 = (struct s_141ff6770_32 *)sub_144da6540(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_141ff6770_33 *)v1->f0x10a8_64;
        if (v2 != NULL && (v2->f0xcb2_8 & 0x90) != 0) {
            return 1;
        }
    }
    return sub_145268800(a1);
}
