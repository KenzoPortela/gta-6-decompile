#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456b7bb0.h"
#include "americas/src/sub_story/game/camera/camera_140137a60.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5ac0.h"
#include "americas/src/sub_story/game/task/ai_1403c8350.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/audio/audio_14065fdd0.h"
#include "americas/src/sub_story/game/animation/animation_140cfeed0.h"
#include "americas/src/sub_story/game/stats/stats_140f7bd90.h"
#include "americas/src/sub_story/game/camera/camera_141fed240.h"
#include "americas/src/sub_story/game/frontend/frontend_142f1eba0.h"
#include "americas/src/sub_story/game/physics/physics_143181440.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"

uint64_t sub_1456b7bb0(struct s_1456b7cc0_0 *a1)
{
    return ((uint64_t)(sub_1456b7cc0(a1)));
}

uint64_t sub_1456b7bc0(struct s_1403c8350_0 *a1)
{
    return sub_1403c8350(a1);
}

uint64_t sub_1456b7bd0(struct s_1456b7bd0_0 *a1)
{
    a1->f0x4c_8 = a1->f0x4c_8 | 1;
    return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 104)))));
}

uint64_t sub_1456b7be0(void *a1)
{
    return VCALL(a1, 1)(a1);
}

uint64_t class_1465292d0::vf1()
{
    return ((struct class_1463ce800 *)((struct class_1463ce800 *)this))->vf1();
}

int32_t class_1463a93a0::vf1()
{
    return ((struct class_146397c10 *)((struct class_146397c10 *)this))->vf1();
}

uint64_t class_1463ce800::vf1()
{
    uint64_t v1;
    uint8_t local_18[12];

    sub_1456b7c50(((struct s_1456b7c50_0 *)(local_18)), ((char *)((void *)this)) + 152);
    v1 = *(uint64_u *)local_18;
    if (v1 != 0) {
        sub_145171ef0(*(uint32_u *)&local_18[8]);
    }
    return v1;
}

void sub_1456b7c50(struct s_1456b7c50_0 *a1, void *a2)
{
    struct s_1456b7c50_32 *v1;
    uint64_t v2;
    uint64_t local_20;

    sub_1402a5ca0(&local_20, ((struct s_1400bd5f0_0 *)(&g_1480092b8)));
    v1 = (struct s_1456b7c50_32 *)local_20;
    a1->f0x0_64 = (uint64_t)v1;
    a1->f0x8_32 = 0xffffffff;
    if (v1 != NULL) {
        a1->f0x8_32 = (uint32_t)sub_145171ec0(((uint64_t)(v1)));
    }
    v2 = *(uint64_u *)a2;
    v1->f0x8_64 = (uint64_t)&g_1463d2528;
    v1->f0x10_64 = (uint64_t)&g_1463d2530;
    v1->f0x18_64 = v2;
    return;
}

struct s_1456b7cc0_16 *sub_1456b7cc0(struct s_1456b7cc0_0 *a1)
{
    uint64_t v1;
    struct s_1456b7cc0_16 *v2;

    if (__builtin_expect(!!((a1->f0x10_8 & 8) == 0), 1)) {
        return ((struct s_14014ede0_38 *)(sub_1403c84d0(a1)));
    }
    v1 = a1->f0x2298_64;
    if (v1 != 0 && v1 == a1->f0x2290_64) {
        v2 = (struct s_1456b7cc0_16 *)sub_141fed240(((struct s_14006a130_0 *)(a1->f0x80_64)));
        if (v2 != NULL && (v2->f0xd_8 & 4) == 0) {
            a1->f0x294b_8 = a1->f0x294b_8 | 0x10;
            return v2;
        }
    }
    return ((struct s_14014ede0_38 *)(sub_1403c84d0(a1)));
}
