#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1409749c0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/stats/stats_1404f17e0.h"

int8_t sub_1409749c0(struct s_1404f17e0_0 *a1, void *a2)
{
    struct s_1409749c0_32 *v1;
    uint64_t v2;
    struct s_1409749c0_33 *v3;
    uint32_t v4, v5, v6;

    v1 = (struct s_1409749c0_32 *)sub_1404f17e0(a1);
    if (v1 == NULL) {
        return *(uint64_u *)a2 != 0;
    }
    v2 = v1->f0x28_64;
    v3 = (struct s_1409749c0_33 *)v1->f0x30_64;
    if (v3 == NULL) {
        *(uint64_u *)a2 = v2;
    } else {
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
        *(uint64_u *)a2 = v2;
        v5 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v3, 1)(v3);
            v6 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v3, 2)(v3);
            }
        }
    }
    return *(uint64_u *)a2 != 0;
}
