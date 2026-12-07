#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a3f020.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce6690.h"
#include "americas/src/sub_story/game/task/ai_143bde540.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"

uint64_t sub_145a3f020(struct s_145a3f020_0 *a1)
{
    uint32_t v1, v4;
    uint64_t v2, v3, v6, v7, v8, v9;
    bool v5;

    v1 = *(uint32_u *)&g_1492a7ff8;
    v2 = *(uint32_u *)&g_1492a7ffc;
    for (;;) {
        if (__builtin_expect(!!((uint32_t)v2 == v1), 1)) {
            v3 = v1;
            break;
        }
        v4 = atomic_cas32((uint64_t)&g_1492a7ffc, (uint32_t)v2, (uint32_t)(v2 + 1));
        v5 = (uint32_t)v2 == v4;
        v6 = v5 ? v2 : (uint64_t)v4;
        if ((uint32_t)v2 == v4) {
            v3 = (uint32_t)v6;
            v7 = a1->f0x0_64;
            v8 = v3 * 168;
            if (v7 != 0) {
                ((fn_t)a1->f0x10_64)((v8 + (uint64_t)&g_1492a800f) & 0xfffffffffffffff0, v7);
                *(uint64_u *)(g_1492a8090 + v8) = a1->f0x8_64;
                *(uint64_u *)(g_1492a8098 + v8) = a1->f0x10_64;
                *(uint64_u *)(g_1492a80a0 + v8) = a1->f0x18_64;
                break;
            }
            v9 = a1->f0x8_64;
            if (v9 == 0) {
                *(uint128_u *)(g_1492a8090 + v8) = 0;
            } else {
                *(uint64_u *)((v8 + (uint64_t)&g_1492a800f) & 0xfffffffffffffff0) = v9;
                *(ptr_u *)(g_1492a8090 + v8) = (void *)sub_14095eb60;
                *(ptr_u *)(g_1492a8098 + v8) = (void *)sub_145220e00;
            }
            *(uint64_u *)(g_1492a80a0 + v8) = 0;
            return v3 * 168 + (uint64_t)&g_1492a8000;
        }
        v2 = v6;
    }
    return v3 * 168 + (uint64_t)&g_1492a8000;
}
