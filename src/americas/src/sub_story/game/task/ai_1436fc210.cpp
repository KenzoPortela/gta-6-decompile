#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436fc210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1436985e0.h"
#include "americas/src/sub_story/game/task/ai_1436a7420.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"

struct class_1464c9f90 *class_1464c9f90::ctor_2(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v2, v4;
    struct s_1436fc210_32 *v3;

    v1 = a5;
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->ctor(0x41753e2e, a2, a3);
    this->vt = ((struct class_1464c9f90_vtbl *)((void *)&g_1464c9f90));
    this->f0x980_32 = v1;
    this->f0x984_8 = 0;
    this->f0x988_32 = 0x1ffff;
    if (a4 == 0) {
        v2 = 0x1ffff;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
        v4 = (uint32_t)((a4 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    this->f0x988_32 = v2;
    return this;
}
