#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142724be0.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec740.h"

void sub_142724be0(void)
{
    struct class_14633d7c0 *v1;
    uint32_t v2, v3;

    v1 = *(ptr_u *)&g_149fee410;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            v1->vt->vf1(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                v1->vt->vf2(v1); return;
            }
        }
    }
    return;
}
