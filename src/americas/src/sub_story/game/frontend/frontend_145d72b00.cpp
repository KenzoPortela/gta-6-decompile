#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145d72b00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ad2b0.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/script/script_141b46040.h"
#include "americas/src/sub_story/game/peds/peds_141b460c0.h"
#include "americas/src/sub_story/game/audio/audio_142040ec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

struct class_1464ba8b0 *class_1464ba8b0::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    ((struct class_1464b7f40 *)((struct class_1464b7f40 *)this))->ctor(0xefeb5dbf, a2, a3);
    this->vt = ((struct class_1464ba8b0_vtbl *)((void *)&g_1464ba8b0));
    sub_141b46040(((struct s_140a0ac80_0 *)(((char *)((void *)this)) + 2720)));
    this->f0xb30_8 = 0;
    return this;
}

struct class_1464ba8b0 *class_1464ba8b0::deleting_dtor(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;
    uint64_t v3;
    struct s_1452e2b10_0 *v4;
    struct s_145d72b40_32 *v5;

    this->vt = ((struct class_1464ba8b0_vtbl *)((void *)&g_1464ba8b0));
    v1 = (struct s_1450cb0e0_0 *)this->f0xaa8_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 2728);
    }
    this->f0xaa8_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)this->f0xaa0_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)this)) + 2720);
    }
    this->f0xaa0_64 = 0;
    this->vt = ((struct class_1464ba8b0_vtbl *)((void *)&g_1464b7f40));
    this->f0x980_64 = (uint64_t)&g_1466e4b68;
    this->f0xa7c_32 = 0;
    v3 = this->f0xa80_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0xa78_32 = 0;
    this->f0xa80_64 = 0;
    v4 = (struct s_1452e2b10_0 *)this->f0xa70_64;
    if (v4 != NULL) {
        sub_1452e2b10(v4, this->f0xa68_16);
    }
    this->f0xa70_64 = 0;
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->dtor();
    if (a2 != 0) {
        v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
        sub_1455060a0(v5, this);
        if (v5->f0x18_64 != 0) {
            sub_140189080(v5, this);
        }
    }
    return this;
}
