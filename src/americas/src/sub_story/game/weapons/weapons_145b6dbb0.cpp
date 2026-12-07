#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145b6dbb0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/audio/audio_141a9a9c0.h"
#include "americas/src/sub_story/game/scene/scene_141a9ab80.h"
#include "americas/src/sub_story/game/weapons/weapons_141d88a00.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"

uint64_t class_146630720__vf1(uint64_t a1, uint64_t a2)
{
    struct s_145b6dbb0_32 *v1;
    struct class_14662e690 *v2;

    sub_140004b40(&g_149e2f6b8);
    v1 = *(ptr_u *)&g_149e2f6b0;
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = (struct class_14662e690 *)sub_141d88a00();
        if (v2 != NULL) {
            ((struct class_14662e690 *)(v2))->ctor(a2);
            sub_144d9dab0(&g_149e2f6b8);
            return (uint64_t)v2;
        }
    }
    v2 = NULL;
    sub_144d9dab0(&g_149e2f6b8);
    return (uint64_t)v2;
}

struct class_14662e690 *class_14662e690::ctor(uint64_t a2)
{
    ((struct class_1461d2110 *)((struct class_1461d2110 *)this))->ctor(a2);
    this->vt = (void *)&g_14662e690;
    sub_144f86dc0((void *)this + 104);
    sub_144f86dc0((void *)this + 160);
    sub_144f86dc0((void *)this + 216);
    sub_144f86dc0((void *)this + 272);
    sub_140891d40((void *)this + 328);
    this->f0x162_8 = this->f0x162_8 & 0xef;
    sub_14513ccb0((void *)this + 348, 0);
    return this;
}
