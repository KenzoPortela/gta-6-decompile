#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1459ce8c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/renderer/renderer_141776ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_141777040.h"
#include "americas/src/sub_story/game/stats/stats_141cb5f00.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1870.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"
#include "americas/src/sub_story/game/text/text_1458b3250.h"

uint64_t class_1466307b0__vf1(uint64_t a1, uint64_t a2)
{
    struct s_1459ce8c0_32 *v1;
    struct class_14662e9f0 *v2;

    sub_140004b40(&g_149e2f798);
    v1 = *(ptr_u *)&g_149e2f790;
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = (struct class_14662e9f0 *)sub_141cb5f00();
        if (v2 != NULL) {
            ((struct class_14662e9f0 *)(v2))->ctor_2(a2);
            sub_144d9dab0(&g_149e2f798);
            return (uint64_t)v2;
        }
    }
    v2 = NULL;
    sub_144d9dab0(&g_149e2f798);
    return (uint64_t)v2;
}

struct class_14662e9f0 *class_14662e9f0::ctor_2(uint64_t a2)
{
    ((struct class_1461d2110 *)((struct class_1461d2110 *)this))->ctor(a2);
    *(uint128_u *)((void *)this + 104) = 0;
    this->vt = (void *)&g_14662e9f0;
    sub_1450c1870((void *)this + 160);
    sub_1450c1870((void *)this + 176);
    sub_144f86dc0((void *)this + 192);
    sub_144f86dc0((void *)this + 248);
    sub_144f86dc0((void *)this + 304);
    sub_144f86dc0((void *)this + 360);
    this->f0x1a6_8 = this->f0x1a6_8 & 0xef;
    sub_14513ccb0((void *)this + 416, 0);
    this->f0x1ae_8 = this->f0x1ae_8 & 0xef;
    sub_14513ccb0((void *)this + 424, 0);
    this->f0x1b4_32 = 0xffffffff;
    return this;
}
