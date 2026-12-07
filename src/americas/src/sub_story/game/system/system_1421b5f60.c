#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1421b5f60.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1409379e0.h"

void sub_1421b5f60(void)
{
    struct s_1421b5f60_32 *v1;
    uint32_t v2, v3;

    v1 = *(ptr_u *)&g_14abce130;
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
