#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1448dd5e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/audio/audio_140086590.h"
#include "americas/src/sub_story/game/task/ai_1402ec410.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/peds/peds_140de2fc0.h"
#include "americas/src/sub_story/game/script/script_140e12aa0.h"
#include "americas/src/sub_story/game/system/system_1448e6ae0.h"
#include "americas/src/sub_story/game/system/system_1448e6b40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f83890.h"
#include "americas/src/sub_story/game/animation/animation_1452185d0.h"

void class_1463d2470::vf4()
{
    struct class_1465e5f40 *v1;
    struct s_1448dd5e0_32 *v2;
    void *v3;

    sub_1448e6ae0(this);
    sub_1448e6b40(this);
    this->f0x6bc_32 = 5;
    this->f0x6b9_8 = 0;
    v1 = (struct class_1465e5f40 *)this->f0x690_64;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
    }
    this->f0x690_64 = 0;
    v2 = (struct s_1448dd5e0_32 *)this->f0x6a0_64;
    if (v2 != NULL) {
        sub_140de2fc0(v2);
        v3 = (void *)v2->f0x10_64;
        if (((v3 == NULL) | ((uint64_t)v2 + 32 == (uint64_t)v3)) == 0) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 208);
    }
    this->f0x6a0_64 = 0;
    sub_140e12aa0(((struct class_14669af08 *)(((char *)((void *)this)) + 376)));
    sub_144f83890(((struct s_140058f30_0 *)(((char *)((void *)this)) + 1600)));
    sub_144f83890(((struct s_140058f30_0 *)(((char *)((void *)this)) + 1616)));
    sub_144f83890(((struct s_140058f30_0 *)(((char *)((void *)this)) + 1632)));
    sub_144f83890(((struct s_140058f30_0 *)(((char *)((void *)this)) + 1648)));
    sub_144f83890(((struct s_140058f30_0 *)(((char *)((void *)this)) + 1664)));
    sub_1452185d0(((struct s_14036d050_0 *)(((char *)((void *)this)) + 1528)));
    sub_1402ec410(((struct s_1400fbe60_0 *)(((char *)((void *)this)) + 136))); return;
}
