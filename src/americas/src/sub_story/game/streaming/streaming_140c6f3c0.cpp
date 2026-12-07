#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6f3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/task/ai_1401516f0.h"
#include "americas/src/sub_story/game/scene/scene_1404a9040.h"
#include "americas/src/sub_story/game/renderer/renderer_14087cf90.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6f4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/peds/peds_1437e5450.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_14501d4d0.h"

uint64_t sub_140c6f3c0(struct s_140c6f3c0_0 *a1, struct s_140c6f3c0_1 *a2)
{
    uint32_t v1, v4, v7;
    void *v2, *v5, *v8;
    uint64_t v3, v6, v9, v10;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2);
            v2 = ((char *)(v2)) + 16;
        } while ((uint64_t)v2 != v3);
    }
    v4 = *(uint32_u *)&g_1499356e4;
    if (v4 != 0) {
        v5 = *(ptr_u *)&g_1499356e8;
        v6 = ((uint64_t)v4 << 4) + (uint64_t)v5;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v5)) + 8))(*(uint64_u *)v5);
            v5 = ((char *)(v5)) + 16;
        } while ((uint64_t)v5 != v6);
    }
    v7 = *(uint32_u *)&g_149933fec;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_149933ff0;
        v9 = ((uint64_t)v7 << 4) + (uint64_t)v8;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v8)) + 8))(*(uint64_u *)v8);
            v8 = ((char *)(v8)) + 16;
        } while ((uint64_t)v8 != v9);
    }
    v10 = ((struct class_14650f240 *)((struct class_14650f240 *)a2))->class_146543760__vf2_off1();
    a2->f0x8_64 = 0;
    return v10;
}

uint64_t class_14650f240::class_146543760__vf2_off1()
{
    void *v1;
    struct s_140c6f470_32 *v2;
    uint32_t v3;

    sub_140cb6a70(this);
    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    sub_14501d4d0(((struct class_1462e6510 *)(v1)));
    sub_140c6f4f0(((struct s_140084350_40 *)(this)));
    v2 = (struct s_140c6f470_32 *)sub_144ef4040(((struct s_1400016d0_33 *)(v1)));
    if ((uint8_t)(uint64_t)v2 != 0) {
        return (uint64_t)v2;
    }
    v3 = *(uint32_u *)(((char *)(v1)) + 156);
    v2 = (struct s_140c6f470_32 *)sub_144e34680(v3);
    if (v2 != NULL) {
        if (*(uint8_t *)(((char *)(sub_1404a90c0(v3))) + 81) != 1) {
            return sub_1437e5450(v2, 0, 1);
        }
        return sub_140c604e0(((struct s_140275110_33 *)(v2->f0x10_64)));
    }
    return (uint64_t)v2;
}
