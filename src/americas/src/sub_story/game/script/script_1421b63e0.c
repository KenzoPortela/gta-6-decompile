#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1421b63e0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"

void sub_1421b63e0(void)
{
    struct s_1421b63e0_32 *v1;
    uint32_t v2, v3;

    v1 = *(ptr_u *)&g_14abcdcb0;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 2)(v1); return;
            }
        }
    }
    return;
}
