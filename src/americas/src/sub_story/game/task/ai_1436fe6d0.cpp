#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436fe6d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/task/ai_1436fe7c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/task/ai_1450e1d70.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"
#include "americas/src/sub_story/game/peds/peds_14546c4e0.h"

struct class_1464d62b0 *class_1464d62b0::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3, struct s_1400016d0_33 *a4)
{
    uint32_t v1, v6;
    struct s_1436fe6d0_32 *v2;
    struct s_1436fe6d0_33 *v3;
    struct s_1436fe6d0_34 *v4;
    uint8_t v5, v11;
    uint64_t v7, v8;
    struct s_1436fe6d0_35 *v9;
    struct s_1436fe6d0_36 *v10;

    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->ctor(0x60b5178f, a2, a3);
    this->vt = ((struct class_1464d62b0_vtbl *)((void *)&g_1464d62b0));
    this->f0x980_16 = 0;
    this->f0x982_8 = 0;
    this->f0x984_64 = 0;
    v1 = a4->f0x9c_32;
    v2 = (struct s_1436fe6d0_32 *)sub_1436fe7c0(v1);
    if (v2 == NULL) {
        return this;
    }
    v3 = (struct s_1436fe6d0_33 *)sub_144eb3780(v2->f0x9c_32);
    if (v3 == NULL) {
        return this;
    }
    v4 = (struct s_1436fe6d0_34 *)sub_144ef6280(v1);
    if ((v4->f0x69_8 & 0x40) != 0) {
        v5 = 1;
    } else {
        v6 = v4->f0xf4_32;
        v5 = (uint8_t)(v6 >> 14) & 1;
    }
    this->f0x982_8 = v5;
    v7 = sub_1450e1d70(v3, a4);
    v8 = v3->f0x8_64;
    v9 = (struct s_1436fe6d0_35 *)sub_145305110(v8, (uint32_t)v7);
    v10 = (struct s_1436fe6d0_36 *)sub_14546c4e0(v8);
    if (v9 == NULL) {
        v11 = __clobbered_rcx;
    } else {
        v11 = 1;
        if ((v9->f0x31_8 & 1) != 0) {
            this->f0x982_8 = v5 | v11;
            return this;
        }
    }
    if (v10 == NULL) {
        v11 = 0;
        this->f0x982_8 = v5 | v11;
        return this;
    }
    v11 = (v10->f0x48_8 >> 1) & 1;
    this->f0x982_8 = v5 | v11;
    return this;
}
