#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420e03b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee3780.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

int32_t class_14661bd30::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e03b0_32 *v1;
    struct s_1420e03b0_33 *v2;
    uint32_t v3, v6, v7;
    uint64_t v4;
    struct s_1420e03b0_34 *v5;
    void *v8;
    struct s_1420e03b0_35 *v9;

    v1 = (struct s_1420e03b0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420e03b0_33 *)sub_144eda700(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0xfb0_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        return 0;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
    if (v5 == NULL) {
        return 0;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    if (((v6 >> 17) & 0x3ff) != v3 >> 22) {
        return 0;
    }
    v7 = v5->f0x30_32;
    if ((v6 & v7) == v7) {
        v8 = (void *)v5->f0x0_64;
        if (v8 != NULL) {
            v9 = (struct s_1420e03b0_35 *)sub_144eda700(*(uint32_u *)(((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32 + 156));
            if (v9 != NULL) {
                return sub_140ee3780(v9->f0x10854_32, f32_to_i64_trunc(this->f0x10_f32 * 1000.0f));
            }
        }
    }
    return 0;
}
