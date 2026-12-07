#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc5140.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/renderer/renderer_14164f6c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acfbc0.h"
#include "americas/src/sub_story/game/peds/peds_143013f40.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"

uint64_t sub_145bc5140(struct s_145bc5140_0 *a1, struct s_145bc51b0_1 *a2, void *a3)
{
    uint8_t v1;
    struct s_145bc51b0_0 *v2;
    uint64_t v3;

    v1 = a1->f0x1_8;
    if (v1 != 0) {
        v2 = (void *)a1 + 16;
        v3 = (uint64_t)((uint32_t)v1 << 7) * 3;
        for (;;) {
            if ((uint8_t)sub_145bc51b0(v2, a2) != 0) break;
            if (v3 == 384) {
                return 0;
            }
            v2 = (void *)v2 + 384;
            v3 = v3 - 384;
        }
        *(uint8_t *)a3 = (uint8_t)sub_143013f40(v2, a2);
    } else {
        v2 = NULL;
    }
    return (uint64_t)v2;
}

int8_t sub_145bc51b0(struct s_145bc51b0_0 *a1, struct s_145bc51b0_1 *a2)
{
    struct s_145bc51b0_32 *v1;
    float v2;
    uint32_t v3, v4;
    uint64_t v5, v6;

    if (a2->f0xc0_32 != a1->f0xc0_32) {
        return 0;
    }
    if ((uint8_t)sub_14164f6c0(a1->f0x118_32, a2->f0x118_32) == 0) {
        return 0;
    }
    v1 = (struct s_145bc51b0_32 *)sub_1401ec990(a1->f0x150_64);
    v2 = v1->f0x28_f32;
    if (0.0f > v2) {
        return 0;
    }
    if (!(v2 > 0.0f)) {
        return 1;
    }
    v3 = a1->f0xc4_32;
    v4 = a2->f0xc4_32;
    if ((int32_t)(v4 - v3) < 0) {
        v5 = v4;
        v6 = v3;
    } else {
        v5 = v3;
        v6 = v4;
    }
    v1 = (struct s_145bc51b0_32 *)sub_144dc06d0(v5, v6);
    if ((uint32_t)(uint64_t)v1 > (uint32_t)f32_to_i64_trunc(v2 * 1000.0f)) {
        return 0;
    }
    return 1;
}
