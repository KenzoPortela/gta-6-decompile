#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145bbd2e0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/animation/animation_141db7a70.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc3410.h"
#include "americas/src/sub_story/game/stats/stats_142fce030.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_145a19750.h"

void sub_145bbd2e0(void)
{
    struct s_145bbd320_0 *v1;

    if (*(uint64_u *)&g_14ab7f650 == 0) {
        v1 = (struct s_145bbd320_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(1248, 8);
        if (v1 != NULL) {
            sub_145bbd320(v1);
        }
        *(ptr_u *)&g_14ab7f650 = v1;
    }
    sub_141dc3410(); return;
}

struct s_145bbd320_0 *sub_145bbd320(struct s_145bbd320_0 *a1)
{
    ((struct class_1463b4750 *)((struct class_1463b4750 *)a1))->ctor();
    a1->f0x340_64 = 0;
    a1->f0x348_32 = 0;
    a1->f0x338_8 = 1;
    a1->f0x358_64 = 0;
    a1->f0x360_32 = 0;
    a1->f0x350_8 = 1;
    a1->f0x370_64 = 0;
    a1->f0x378_32 = 0;
    a1->f0x368_8 = 1;
    a1->f0x388_64 = 0;
    a1->f0x390_32 = 0;
    a1->f0x380_8 = 1;
    a1->f0x3a0_64 = 0;
    a1->f0x3a8_32 = 0;
    a1->f0x398_8 = 1;
    sub_141db7a70(((struct s_141db7a70_0 *)(((char *)((void *)a1)) + 944)));
    a1->f0x4d0_64 = 0;
    a1->f0x4d8_32 = 0;
    return a1;
}
