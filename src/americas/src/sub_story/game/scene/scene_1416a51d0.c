#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1416a51d0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/peds/peds_1401acbb0.h"
#include "americas/src/sub_story/game/script/script_1416a4c20.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

uint64_t sub_1416a51d0(struct s_1416a51d0_0 *a1)
{
    uint64_t v1;
    struct s_1416a51d0_32 *v2;
    struct s_1416a51d0_33 *v3;
    uint32_t v4, v5;

    v1 = sub_144fefc30((void *)a1 + 20);
    v2 = (struct s_1416a51d0_32 *)a1->f0x0_64;
    if (v2 != NULL) {
        v3 = (struct s_1416a51d0_33 *)v2->f0x18_64;
        v4 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        if (v4 == 1) {
            v1 = VCALL(v2, 0)(v2, 1);
        }
        if (v3 != NULL) {
            v5 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
            if (v5 == 1) {
                v1 = VCALL(v3, 0)(v3, 1);
            }
        }
        a1->f0x0_64 = 0;
    }
    a1->f0x8_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x1c_64 = 0xbf80000000000000;
    a1->f0x28_8 = 0;
    a1->f0x24_32 = 0xbf800000;
    return v1;
}
