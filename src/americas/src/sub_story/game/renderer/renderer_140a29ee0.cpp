#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a29ee0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/audio/audio_1407aebe0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/audio/audio_1453ce670.h"

uint64_t class_1461de890::vf10()
{
    uint64_t rdx;
    uint128_t xmm2;

    ((struct class_146682670 *)((struct class_146682670 *)this))->vf10((uint64_t)(rdx), (uint64_t)(xmm2));
    return sub_140a29f00(this);
}

uint64_t sub_140a29f00(struct class_1461de890 *a1)
{
    uint128_t v1, v9, v12;
    struct class_1461dcdf0 *v2;
    uint32_t v3;
    int32_t v4;
    uint64_t v5, v6, v8, v10, v13;
    void *v7, *v11, *v14;

    v1 = sub_1407aebe0(((struct s_1407aebe0_0 *)(a1)));
    v2 = ((struct class_1461dcdf0 *)(*(ptr_u *)&g_14aab7e28));
    if (v2 == NULL) {
        v3 = a1->f0x1e4_32;
    } else {
        v2 = (struct class_1461dcdf0 *)sub_140a2a010(((struct s_1404cd130_36 *)(v2->f0xb010_64)));
        v4 = a1->f0x1e4_32;
        if (v4 < 1) {
            return (uint64_t)v2;
        }
        v2 = ((struct class_1461dcdf0 *)(((char *)((void *)v2)) + 8));
        v5 = (int64_t)v4 * 9 + (int64_t)v4 * 18 + v4;
        v6 = 0;
        do {
            v7 = ((char *)((void *)a1)) + v6;
            *(uint64_u *)(((char *)(v7)) + 232) = *(uint64_u *)(((char *)((void *)v2)) + (int64_t)*(int32_u *)(((char *)(v7)) + 256) * 84);
            v6 = v6 + 28;
        } while (v5 != v6);
        v3 = v4;
    }
    if ((int32_t)v3 < 1) {
        return (uint64_t)v2;
    }
    v8 = v3;
    if (1.0f > as_f32((uint32_t)v1)) {
        v9 = (uint32_t)v1;
        v2 = (struct class_1461dcdf0 *)(v8 * 9 + v8 * 18 + v8);
        v10 = 0;
        for (;;) {
            v11 = ((char *)((void *)a1)) + v10;
            v12 = *(uint64_u *)(((char *)(v11)) + 232);
            *(uint64_u *)(((char *)(v11)) + 248) = v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fsub32x4((uint128_t)*(uint64_u *)(((char *)(v11)) + 240), v12), v12);
            v10 = v10 + 28;
            if ((uint64_t)v2 == v10) {
                return (uint64_t)v2;
            }
        }
    }
    v2 = (struct class_1461dcdf0 *)(v8 * 9 + v8 * 18 + v8);
    v13 = 0;
    do {
        v14 = ((char *)((void *)a1)) + v13;
        *(uint64_u *)(((char *)(v14)) + 248) = *(uint64_u *)(((char *)(v14)) + 240);
        v13 = v13 + 28;
    } while ((uint64_t)v2 != v13);
    return (uint64_t)v2;
}

void *sub_140a2a010(struct s_140a2a010_0 *a1)
{
    void *v1;
    struct s_144dd3550_0 *v2;
    uint32_t local_14;

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        v2 = (struct s_144dd3550_0 *)sub_144ddb100(0);
        sub_144dd3330(((void *)(a1->f0x7c_32)), &local_14);
        v1 = (void *)sub_144dd3550(v2, local_14, 184);
        if (v1 == NULL) {
            return sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), 0x76353cfb, 184);
        }
    }
    return v1;
}
