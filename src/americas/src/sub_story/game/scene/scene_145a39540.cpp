#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145a39540.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2bf60.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2bfa0.h"
#include "americas/src/sub_story/game/audio/audio_1456a36a0.h"
#include "americas/src/sub_story/game/peds/peds_14573bc70.h"
#include "americas/src/sub_story/game/scene/scene_145a396b0.h"
#include "americas/src/sub_story/game/scene/scene_145a396c0.h"
#include "americas/src/sub_story/game/scene/scene_145a396d0.h"
#include "americas/src/sub_story/game/scene/scene_145a396e0.h"
#include "americas/src/sub_story/game/scene/scene_145a39700.h"
#include "americas/src/sub_story/game/audio/audio_145a39720.h"
#include "americas/src/sub_story/game/audio/audio_145a39740.h"
#include "americas/src/sub_story/game/audio/audio_145a39760.h"
#include "americas/src/sub_story/game/audio/audio_145a39780.h"
#include "americas/src/sub_story/game/audio/audio_145a397b0.h"
#include "americas/src/sub_story/game/audio/audio_145a397e0.h"
#include "americas/src/sub_story/game/audio/audio_145a39810.h"
#include "americas/src/sub_story/game/audio/audio_145a39840.h"
#include "americas/src/sub_story/game/audio/audio_145a39880.h"
#include "americas/src/sub_story/game/audio/audio_145a398e0.h"
#include "americas/src/sub_story/game/audio/audio_145a39940.h"

void sub_145a39540(uint64_t a1, struct class_1465597a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465597a0 *)(a2))->ctor(); return;
}

struct class_1465597a0 *class_1465597a0::ctor()
{
    this->vt = ((struct class_1465597a0_vtbl *)((void *)&g_1465597a0));
    sub_145a398e0(((struct s_145a398e0_0 *)(((char *)((void *)this)) + 16)));
    sub_145a39700(((struct s_140003340_34 *)(((char *)((void *)this)) + 112)));
    sub_145a397e0(((struct s_145a397e0_0 *)(((char *)((void *)this)) + 132)));
    sub_145a39840(((struct s_1406e80b0_32 *)(((char *)((void *)this)) + 188)));
    sub_1456a36a0(((char *)((void *)this)) + 264);
    sub_145a396d0(((char *)((void *)this)) + 272);
    sub_14573bc70(((char *)((void *)this)) + 280);
    sub_145a39780(((struct s_141c8da10_0 *)(((char *)((void *)this)) + 288)));
    sub_145a39760(((struct s_1458072c0_0 *)(((char *)((void *)this)) + 316)));
    sub_145a396c0(((struct s_1408e49b0_0 *)(((char *)((void *)this)) + 340)));
    sub_145a39810(((char *)((void *)this)) + 352);
    sub_145a396e0(((char *)((void *)this)) + 432);
    sub_145a396b0(((struct s_1400feec0_32 *)(((char *)((void *)this)) + 464)));
    sub_145a39720(((struct s_140003340_34 *)(((char *)((void *)this)) + 472)));
    sub_145a397b0(((struct s_145a397b0_0 *)(((char *)((void *)this)) + 496)));
    sub_145a39880(((struct s_145a39880_0 *)(((char *)((void *)this)) + 544)));
    sub_145a39940(((struct s_145a39940_0 *)(((char *)((void *)this)) + 656)));
    sub_145a39740(((char *)((void *)this)) + 784);
    this->f0x330_16 = 257;
    this->f0x334_32 = 0x3e800000;
    this->f0x338_8 = 0;
    this->f0x33c_64 = 0x3f80000000000000;
    this->f0x344_8 = 0;
    this->f0x348_64 = 0;
    this->f0x350_32 = 0;
    this->f0x358_64 = 0;
    this->f0x360_32 = 0;
    this->f0x368_64 = 0;
    this->f0x370_32 = 0;
    this->f0x378_64 = 0;
    this->f0x380_32 = 0;
    this->f0x388_64 = 0;
    this->f0x390_32 = 0;
    return this;
}
