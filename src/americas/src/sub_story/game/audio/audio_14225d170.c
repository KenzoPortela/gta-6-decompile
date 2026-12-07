#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14225d170.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/script/script_14080bcf0.h"
#include "americas/src/sub_story/game/audio/audio_1419e9770.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

struct s_14225d170_0 *sub_14225d170(struct s_14225d170_0 *a1, uint32_t a2)
{
    void *v1;

    sub_144fb0750(a1->f0xa8_64);
    sub_144fb0750(a1->f0x98_64);
    sub_144fefc30((void *)a1 + 136);
    sub_1419e9a40((void *)a1 + 112);
    a1->f0x0_64 = (uint64_t)&g_1466259a0;
    a1->f0x10_64 = (uint64_t)&g_1466259f8;
    v1 = (void *)a1->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    a1->f0x0_64 = (uint64_t)&g_146209118;
    sub_144faf870(a1);
    if (a2 != 0) {
        sub_1400bc0e0(a1);
    }
    return a1;
}
