#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1427e66e0.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/system/system_1401268b0.h"
#include "americas/src/sub_story/game/script/script_14080bcf0.h"
#include "americas/src/sub_story/game/system/system_140bd1520.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/audio/audio_14225ccb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14225d290.h"
#include "americas/src/sub_story/game/audio/audio_14237f350.h"
#include "americas/src/sub_story/game/control/control_1427e62a0.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a6510.h"

void class_1462edca0::vf10()
{
    sub_1427e6780(this);
    sub_1427e67a0(this); return;
}

uint64_t class_1462edca0::vf17()
{
    sub_1427e6720(this);
    return sub_1427e6760(this);
}

void sub_1427e6720(struct class_1462edca0 *a1)
{
    uint32_t v1;

    v1 = a1->f0xe8_32;
    if (v1 != 0) {
        sub_14225d290(((void *)(*(uint64_u *)&g_1478aef28)), 7, v1);
        a1->f0xe8_32 = 0;
    }
    return;
}

uint64_t sub_1427e6760(struct class_1462edca0 *a1)
{
    return sub_142209460(((struct s_142209460_0 *)(*(uint64_u *)&g_147f00518)), 0, ((struct s_142209460_2 *)(((char *)((void *)a1)) + 32)));
}

void sub_1427e6780(struct class_1462edca0 *a1)
{
    sub_1458a6510(((void *)(*(uint64_u *)&g_147f00518)), 0, ((struct s_1458a6510_2 *)(((char *)((void *)a1)) + 32))); return;
}

void sub_1427e67a0(struct class_1462edca0 *a1)
{
    void *v1;
    uint8_t local_108[120];

    if (a1->f0xe8_32 == 0) {
        sub_1427e6830(a1, ((struct class_1461c9710 *)(local_108)));
        a1->f0xe8_32 = (uint32_t)sub_14225ccb0(((struct s_1416cbe00_34 *)(*(uint64_u *)&g_1478aef28)), ((struct s_14225ccb0_1 *)(local_108)));
        sub_144fb0750(((void *)(*(uint64_u *)&local_108[112])));
        sub_144fb0750(((void *)(*(uint64_u *)&local_108[96])));
        *(ptr_u *)local_108 = (void *)&g_1466259a0;
        *(ptr_u *)&local_108[16] = (void *)&g_1466259f8;
        v1 = *(ptr_u *)&local_108[24];
        if (v1 != NULL) {
            VCALL(v1, 0)(v1, 1);
        }
        *(ptr_u *)local_108 = (void *)&g_146209118;
        sub_144faf870(((struct class_146209118 *)(local_108)));
    }
    return;
}

void sub_1427e6830(struct class_1462edca0 *a1, struct class_1461c9710 *a2)
{
    ((struct class_1461c9710 *)(a2))->ctor();
    a2->f0x4c_32 = 0xbf800000;
    a2->f0x34_32 = 0xf77a5ece;
    a2->f0x58_32 = a1->f0x48_32;
    sub_140c1b970(((char *)((void *)a2)) + 96, ((void *)(a1->f0x50_64)));
    a2->f0x68_32 = a1->f0x58_32;
    sub_140c1b970(((char *)((void *)a2)) + 112, ((void *)(a1->f0x60_64)));
    a2->f0x84_16 = a1->f0x74_16;
    a2->f0x80_32 = a1->f0x70_32;
    a2->f0x94_16 = a1->f0x84_16;
    a2->f0x90_32 = a1->f0x80_32;
    a2->f0xa4_16 = a1->f0x94_16;
    a2->f0xa0_32 = a1->f0x90_32;
    a2->f0xb4_16 = a1->f0xa4_16;
    a2->f0xb0_32 = a1->f0xa0_32;
    a2->f0xc4_16 = a1->f0xb4_16;
    a2->f0xc0_32 = a1->f0xb0_32;
    a2->f0xd0_32 = a1->f0xc0_32;
    a2->f0xd4_16 = a1->f0xc4_16;
    a2->f0xe0_32 = a1->f0xd0_32;
    a2->f0xe4_16 = a1->f0xd4_16;
    a2->f0xf0_32 = a1->f0xe0_32;
    a2->f0xf4_16 = a1->f0xe4_16;
    return;
}
