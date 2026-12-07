#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbcb80.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/scene/scene_144efb860.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"

uint64_t sub_140fbcb80(struct class_1466985d0 *a1, struct s_140fbcb80_1 *a2)
{
    if (__builtin_expect(!!((a1->f0x9c_32 & 0x82) == 128), 0)) {
        if ((uint8_t)sub_140fbcbe0(a1) != 0) {
            if ((uint8_t)sub_14069fd50(*(uint64_u *)(a2->f0x3b30_64 + 16)) != 0) {
                return sub_140fbcc00(*(uint64_u *)(a2->f0x3b30_64 + 8));
            }
        }
    }
    return 0;
}

int8_t sub_140fbcbe0(struct class_1466985d0 *a1)
{
    return !(*(float_u *)(a1->f0x20_64 + 40) > a1->f0x48_f32) & ((a1->f0x9c_8 & 1) == 0);
}

uint64_t sub_140fbcc00(struct s_144efb860_0 *a1)
{
    void *v1;

    v1 = (void *)sub_144f62370(a1);
    return VCALL(v1, 28)(v1);
}
