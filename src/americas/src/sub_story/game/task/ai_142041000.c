#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142041000.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47580.h"

int32_t class_1464b8470__vf48(uint64_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v6, v7;
    struct s_142041000_33 *v2;
    uint64_t v4;
    struct s_142041000_34 *v5;
    void *v8;

    if (a3 == 33) {
        v1 = *(uint32_u *)(*(uint64_u *)a2 + 156);
        v2 = (struct s_142041000_33 *)sub_144eda700(v1);
        if (v2 == NULL) {
            return 77;
        }
        if ((uint8_t)sub_144f47580(v1, 0, 0) != 0) {
            return 1;
        }
        v3 = v2->f0xfb0_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 == 0x1ffff) {
            return 33;
        }
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
        if (v5 == NULL) {
            return 33;
        }
        v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
        if (((v6 >> 17) & 0x3ff) != v3 >> 22) {
            return 33;
        }
        v7 = v5->f0x30_32;
        if ((v6 & v7) != v7) {
            return 33;
        }
        v8 = (void *)v5->f0x0_64;
        if (v8 == NULL || *(uint8_t *)(v8 + (uint32_t)v4 * v5->f0x8_32 + 48) != 3) {
            return 33;
        }
        return 1;
    }
    if (a3 != 77) {
        return 1;
    }
    if (sub_144eda700(*(uint32_u *)(*(uint64_u *)a2 + 156)) != 0) {
        return 1;
    }
    return 77;
}
