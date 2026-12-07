#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1416f3b70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb90e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"

uint64_t sub_1416f3b70(struct s_140cb95f0_0 *a1, struct s_1416f3b70_1 *a2, struct s_1416f3b70_1 *a3)
{
    struct s_1416f3b70_32 *v1;
    uint64_t v2, v3;
    struct s_1416f3b70_34 *v4;
    struct s_1416f3b70_1 *v5;

    v1 = (struct s_1416f3b70_32 *)sub_144fab120(a2->f0x9c_32);
    if (v1 == NULL) {
        return sub_1416f3c70(a1, a2, a3);
    }
    for (;;) {
        v2 = sub_1416f3c30(*(uint32_u *)(v1->f0x168_64 + 156));
        v3 = sub_140905200(v1);
        if ((uint8_t)v3 == 0 && (uint8_t)v2 != 0) break;
        v4 = (struct s_1416f3b70_34 *)sub_144fa1860(a2->f0x9c_32);
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            v5 = (struct s_1416f3b70_1 *)v4->f0xfd8_64;
            if (v5 != NULL) {
                v1 = (struct s_1416f3b70_32 *)sub_144fab120(v5->f0x9c_32);
                if (v1 != NULL) goto continue_1416f3c1d;
            }
        }
        return sub_1416f3c70(a1, a2, a3);
    continue_1416f3c1d:
        a1 = (struct s_140cb95f0_0 *)sub_1406b8d70(v1);
        a3 = a2;
        a2 = v5;
    }
    return v3;
}

int8_t sub_1416f3c30(uint32_t a1)
{
    uint64_t v1, v2, v3;
    uint8_t v4;

    v1 = sub_144f3aef0(a1);
    if (v1 != 0) {
        v2 = sub_1450e52e0(v1 + 16, 76);
        if (__builtin_expect(!!((uint32_t)v2 != 0), 0)) {
            v3 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v2, 76);
            v4 = 1;
            if ((uint32_t)v3 <= 2999) {
                return v4;
            }
        }
    }
    return 0;
}

float sub_1416f3c70(struct s_140cb95f0_0 *a1, struct s_140cb95b0_1 *a2, void *a3)
{
    struct s_1416f3c70_32 *v1;
    float v2, v3;

    v1 = (struct s_1416f3c70_32 *)sub_140cb95f0(a1, a2, a3);
    v2 = v1->f0x1c_f32;
    v3 = as_f32((uint32_t)sub_140cb95b0(v1->f0x2c_32, a2)) * v2;
    return v3;
}
