#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ec5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ec100.h"
#include "americas/src/sub_story/game/task/ai_140bd14b0.h"
#include "americas/src/sub_story/game/task/ai_141672af0.h"
#include "americas/src/sub_story/game/stats/stats_1450a0aa0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

void class_1465be180::vf5()
{
    this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        sub_1406ec630(this);
        this->f0x44_8 = 1;
    }
    return;
}

void sub_1406ec630(struct class_1465be180 *a1)
{
    struct class_1466469a0 *v1;
    void *v2, *v3, *v4;
    struct s_1406ec630_32 *v5;

    v1 = (struct class_1466469a0 *)a1->f0x48_64;
    v2 = (void *)v1->f0x20_64;
    if (v2 == NULL) {
        v2 = (void *)a1->f0x98_64;
    }
    if (v2 != NULL) {
        v3 = (void *)sub_1450a0aa0();
        if ((uint8_t)sub_1450a0ab0(v3, v1->f0x64_32, ((char *)((void *)a1)) + 160, ((char *)((void *)a1)) + 176) != 0) {
            v4 = (void *)((struct class_1466c7160 *)(a1))->sub_141672af0(v2);
            v5 = (struct s_1406ec630_32 *)a1->f0x58_64;
            sub_140bd14b0(v5->f0x1dc_32, ((void *)(v5->f0x1e0_64)), 74, ((char *)((void *)a1)) + 96, ((uint64_t)(v4)));
            a1->f0x30_32 = 0;
        }
    }
    return;
}
