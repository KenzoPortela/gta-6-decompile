#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1436484c0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/audio/audio_1409e8380.h"
#include "americas/src/sub_story/game/audio/audio_1411ae720.h"
#include "americas/src/sub_story/game/text/text_141be51b0.h"
#include "americas/src/sub_story/game/camera/camera_14203c650.h"

void class_14647d5c0::vf1(struct s_14004dc20_0 *a2, struct s_1402018a0_1 *a3)
{
    struct s_1409e83a0_3 *v1;

    ((struct class_14647d560 *)((struct class_14647d560 *)this))->vf1(a2, a3);
    sub_140210930(((struct class_14633aab0 *)(a3->f0x50_64)), 0xade28e80, 1);
    v1 = (struct s_1409e83a0_3 *)sub_141be51b0(this->f0x14_32, this->f0x10_32);
    if (v1 != NULL) {
        sub_1411af230(((struct class_14633aab0 *)(a3->f0x50_64)), 0xe826353f, v1);
    }
    sub_14042fa70(((struct class_14633aab0 *)(a3->f0x50_64)), 0x4b2c2c2b, this->f0x18_32);
    sub_14042fa70(((struct class_14633aab0 *)(a3->f0x50_64)), 0xa48fac33, this->f0x1c_32); return;
}
