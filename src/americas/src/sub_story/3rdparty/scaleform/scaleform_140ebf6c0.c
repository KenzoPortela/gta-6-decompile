#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ebf6c0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/audio/audio_14087f1a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ebf7c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

void *sub_140ebf6c0(struct s_140ebf6c0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3;
    struct s_14503e5c0_0 *v4;
    uint32_t v5, v6;
    void *v7;

    if (a3 == -1) {
        a3 = wcslen(a2);
    }
    if ((a1->f0x4d_8 & 8) != 0) {
        if (sub_140d41470(a1->f0x10_64) == a3) {
            if (a3 == 0) goto L_b2;
            v1 = a1->f0x10_64 & 0xfffffffffffffffc;
            v2 = 0;
            for (;;) {
                v3 = sub_140ebe790((uint16_t)(int32_t)*(int8_t *)(v1 + v2 + 12));
                if ((uint32_t)v3 != (uint32_t)sub_140ebe790(*(uint16_u *)(a2 + (v2 << 1)))) break;
                v2 = v2 + 1;
                if (a3 == v2) goto L_b2;
            }
        }
        v4 = (struct s_14503e5c0_0 *)a1->f0x38_64;
        if (v4 != NULL) {
            sub_14503e5c0(v4);
        }
        a1->f0x38_64 = 0;
        a1->f0x4d_8 = a1->f0x4d_8 & 0xf7;
    }
L_b2:
    sub_14087f1a0((void *)a1 + 16);
    sub_140ebf7c0((void *)a1 + 16, a2, a3);
    v5 = a1->f0x4c_32;
    v6 = v5 | 4;
    a1->f0x4c_16 = v6;
    v7 = (void *)strchr((a1->f0x10_64 & 0xfffffffffffffffc) + 12, 44);
    a1->f0x4c_16 = v7 == NULL ? v5 | 0x1004 : v6 & 0xffffefff;
    return v7;
}
