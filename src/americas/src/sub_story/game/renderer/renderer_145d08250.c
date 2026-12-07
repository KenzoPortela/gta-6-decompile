#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d08250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140253370.h"
#include "americas/src/sub_story/game/task/ai_14050b920.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fac20.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_145324560.h"
#include "americas/src/sub_story/game/task/ai_145324a90.h"
#include "americas/src/sub_story/game/renderer/renderer_145456240.h"

void class_146361130__vf19(uint64_t a1, struct s_145d08250_1 *a2)
{
    uint32_t v1, v3, v4;
    struct s_145d08250_32 *v2;
    void *v5, *v6;
    uint64_t v7;
    struct s_1413fc470_0 *v8;
    uint8_t local_20[16];

    v1 = *(uint32_u *)a2->f0x108_64;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v5 + v3 * v2->f0x8_32;
    v7 = sub_145456240(sub_144f01400(*(uint32_u *)(v6 + 156)) + 16);
    if (v7 != 0) {
        sub_145324580(local_20, v7);
        v8 = (struct s_1413fc470_0 *)sub_14050b990(local_20);
        if (v8 != NULL) {
            sub_1413fc470(v8, v6);
        }
        sub_145324a90(local_20);
    }
    return;
}
