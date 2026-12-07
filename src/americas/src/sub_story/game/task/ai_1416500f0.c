#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1416500f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/peds/peds_1407f8e40.h"
#include "americas/src/sub_story/game/task/ai_140d2c120.h"
#include "americas/src/sub_story/game/scene/scene_140eca180.h"
#include "americas/src/sub_story/game/task/ai_14516b7d0.h"

void sub_1416500f0(struct s_1416500f0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x14_32;
    if (v1 != 0) {
        sub_141650120((void *)a1 + 32, a1->f0x18_64, v1);
        a1->f0x14_32 = 0;
    }
    return;
}

void sub_141650120(struct s_141650120_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1;

    v1 = (uint32_t)sub_141650150(a2, a3);
    a1->f0x4_32 = v1;
    if (v1 != 0) {
        a1->f0x0_8 = 1;
    }
    return;
}

int32_t sub_141650150(void *a1, int64_t a2)
{
    return sub_141650160(a1, a2);
}

int32_t sub_141650160(void *a1, int32_t a2)
{
    uint32_t v1, v3, v4;
    struct class_146526900 *v2;
    struct s_141650160_32 *v5;
    int32_t v6;
    uint8_t v7;
    uint64_t local_30;

    if (*(uint8_t *)&g_1491c1bc9 != 1) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_1491f9070;
        if (((uint8_t (*)(FD_ANYARGS))v2->vt->vf5)(v2)   == 0) {
            v1 = 0;
        } else {
            v3 = atomic_add32((uint64_t)&g_1491ccf40, 1);
            v4 = v3 + 1;
            v5 = (struct s_141650160_32 *)v2->vt->vf4(v2);
            if (v5 == NULL) {
                v1 = 0;
            } else {
                v5->f0x8_32 = v4;
                v5->f0x28_32 = 0;
                v6 = a2 < 1024 ? a2 : 1024;
                v5->f0x1c_32 = *(uint32_u *)&g_14abbef40;
                memcpy((void *)v5 + 208, a1, (int64_t)v6 << 4);
                v5->f0x40d0_32 = v6;
                v5->f0x70e0_32 = 0;
                v5->f0xc0_32 = *(uint32_u *)&g_14abbef44;
                v5->f0xc8_32 = 0;
                v5->f0x20_32 = 0;
                v7 = atomic_cas8((uint64_t)&v5->f0xcd_8, 1, 2);
                sub_14516b880(&local_30);
                sub_140256540(*(uint64_u *)local_30, v5);
                sub_14516b870();
                sub_1402564f0();
                v1 = v4;
            }
        }
    }
    return v1;
}
