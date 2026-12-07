#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458cbdd0.h"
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
#include "americas/src/sub_story/game/text/text_1417fb820.h"
#include "americas/src/sub_story/game/text/text_141be51b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void class_14647d5c0::vf2(struct s_14004dc20_0 *a2, struct s_1402018a0_1 *a3)
{
    struct s_1409e83a0_3 *v1;
    uint64_t v2, v5, v6;
    uint32_t v3;
    void *v4, *v7;

    ((struct class_14647d560 *)((struct class_14647d560 *)this))->vf2(a2, a3);
    sub_140210930(((struct class_14633aab0 *)(a3->f0x50_64)), 0xf5ad1eea, 1);
    v1 = (struct s_1409e83a0_3 *)sub_141be51b0(this->f0x14_32, this->f0x10_32);
    if (v1 != NULL) {
        sub_1411af230(((struct class_14633aab0 *)(a3->f0x50_64)), 0x9c3c1387, v1);
    }
    v2 = ((uint64_t)(sub_144e6ea00(a2, 0)));
    if (v2 == 0) {
        sub_14042fa70(((struct class_14633aab0 *)(a3->f0x50_64)), 0x341fe095, this->f0x18_32);
        sub_14042fa70(((struct class_14633aab0 *)(a3->f0x50_64)), 0xe2f116df, this->f0x1c_32); return;
    }
    v3 = this->f0x24_32;
    if (v3 == 0) {
        sub_14042fa70(((struct class_14633aab0 *)(a3->f0x50_64)), 0x341fe095, this->f0x18_32);
        sub_14042fa70(((struct class_14633aab0 *)(a3->f0x50_64)), 0xe2f116df, this->f0x1c_32); return;
    }
    v4 = (void *)this->f0x28_64;
    v5 = (uint64_t)v3 << 3;
    v6 = 0;
    do {
        v7 = *(ptr_u *)(((char *)(v4)) + v6);
        if (v7 != NULL) {
            VCALL(v7, 1)(v7, v2, a3, a2);
        }
        v6 = v6 + 8;
    } while (v5 != v6);
    sub_14042fa70(((struct class_14633aab0 *)(a3->f0x50_64)), 0x341fe095, this->f0x18_32);
    sub_14042fa70(((struct class_14633aab0 *)(a3->f0x50_64)), 0xe2f116df, this->f0x1c_32); return;
}
