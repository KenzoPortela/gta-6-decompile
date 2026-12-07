#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c36540.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140311360.h"
#include "americas/src/sub_story/game/task/ai_140629aa0.h"
#include "americas/src/sub_story/game/audio/audio_144c36170.h"
#include "americas/src/sub_story/game/audio/audio_144c36620.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

void class_146717ef0::vf40(uint64_t a2, uint32_t a3)
{
    void *v1, *v6, *v8;
    struct s_140629c60_0 *v2;
    struct s_144c36540_32 *v3;
    uint32_t v4, v5, v7, v9;
    uint32_t local_24;
    uint64_t local_20;

    if (a3 != 1) {
        return;
    }
    v1 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 3) == 0) {
        v2 = ((struct s_140188290_0 *)(((char *)((void *)this)) + 152));
        sub_140629c60(v2); return;
    }
    sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_20);
    if (local_20 == 0) {
        v2 = ((struct s_140188290_0 *)(((char *)((void *)this)) + 152));
        sub_140629c60(v2); return;
    }
    v3 = (struct s_144c36540_32 *)this->f0xa0_64;
    v2 = ((struct s_140188290_0 *)(((char *)((void *)this)) + 152));
    if (v3->f0x10_8 == 0) {
        sub_140311360(&local_24, v3->f0x8_32);
        v4 = local_24;
        v5 = *(uint32_u *)(*(uint64_u *)&g_14ab3ce88 + ((uint64_t)(v4 % *(uint32_u *)&g_14ab3ce90) << 2));
        if (v5 != -1) {
            v6 = *(ptr_u *)&g_14ab3ce78;
            v7 = v5;
            for (;;) {
                v8 = ((char *)(v6)) + (uint64_t)v7 * 12;
                if (*(uint32_u *)v8 == v4) break;
                v9 = *(uint32_u *)(((char *)(v8)) + 8);
                if (v9 == -1) goto L_b12;
                v7 = v9;
            }
            if ((~*(uint32_u *)(((char *)(v8)) + 4) & 0x3fffff) != 0) {
                sub_140629c60(v2);
                return;
            }
        }
    }
L_b12:
    if (sub_144c36990(v3, __noarg, __noarg, __noarg) == 0) {
        sub_140629c60(v2); return;
    }
    return;
}
