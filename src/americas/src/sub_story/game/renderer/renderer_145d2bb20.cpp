#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2bb20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140c475e0.h"
#include "americas/src/sub_story/game/task/ai_140dc6740.h"
#include "americas/src/sub_story/game/renderer/renderer_1417af450.h"
#include "americas/src/sub_story/game/peds/peds_1417af870.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/audio/audio_1457c28e0.h"

void class_1463cbe40::ctor_2()
{
    uint32_t v1, v5;
    struct s_1457c28e0_0 *v2;
    uint64_t v3, v4, v7, v8;
    struct s_1457c28e0_0 *v6;
    struct s_1450cb0e0_0 *v9;

    this->vt = ((struct class_1463cbe40_vtbl *)((void *)&g_1463cbe40));
    sub_1417af450(this);
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 5648)));
    v1 = this->f0xf2c_32;
    if (v1 != 0) {
        v2 = ((struct class_1463708a0 *)(((char *)((void *)this)) + 3888));
        v3 = (uint64_t)v1 * 440;
        for (;;) {
            sub_1457c28e0(v2);
            v2 = ((struct class_1463708a0 *)(((char *)((void *)v2)) + 440));
            v4 = v3 - 440;
            if (v3 == 440) break;
            v3 = v4;
        }
    }
    this->f0xf28_64 = 4;
    v5 = this->f0x164_32;
    if (v5 != 0) {
        v6 = ((struct class_1463708a0 *)(((char *)((void *)this)) + 360));
        v7 = (uint64_t)v5 * 440;
        for (;;) {
            sub_1457c28e0(v6);
            v6 = ((struct class_1463708a0 *)(((char *)((void *)v6)) + 440));
            v8 = v7 - 440;
            if (v7 == 440) break;
            v7 = v8;
        }
    }
    this->f0x160_64 = 8;
    sub_140dc6ee0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 296)));
    sub_140dc6ee0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 288)));
    sub_140c47c70(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 256)));
    v9 = (struct s_1450cb0e0_0 *)this->f0x28_64;
    if (v9 != NULL) {
        sub_1450cb0e0(v9, ((char *)((void *)this)) + 40);
    }
    this->f0x28_64 = 0;
    return;
}
