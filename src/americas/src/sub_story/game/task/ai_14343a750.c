#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14343a750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1400febc0.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/peds/peds_140bd3520.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/peds/peds_140fc8b30.h"
#include "americas/src/sub_story/game/task/ai_14343a930.h"
#include "americas/src/sub_story/game/task/ai_14343a950.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_14542d4b0.h"

__regs_t sub_14343a750(struct s_14343a750_0 *a1, uint128_t a2)
{
    uint128_t xmm0;
    uint32_t v1;
    uint64_t v2;
    uint8_t v3;
    struct s_14343a750_32 *v4;
    struct s_14343a890_0 *v5;
    void *v6, *v7, *v8;

    v1 = a1->f0x9c_32;
    v2 = sub_144ef6280(v1);
    if (v2 == 0) {
        v3 = 1;
    } else {
        if ((*(uint8_t *)(v2 + 155) & 1) != 0) goto L_b9;
        v3 = (*(uint8_t *)(v2 + 295) & 1) == 0;
    }
    if (as_f32((uint32_t)a2) > 0.0f && v3 != 0) {
        v4 = (struct s_14343a750_32 *)sub_144da10f0(v1);
        if (v4 != NULL) {
            v5 = (struct s_14343a890_0 *)sub_1400febc0(v4->f0x650_64, v4->f0x660_64, 366, 1);
            if (v5 != NULL) {
                ((void (*)(FD_ANYARGS))sub_14343a890)(v5, a2,   &xmm0);
                goto L_b13;
            }
        }
        v6 = (void *)sub_144e6ea40(v1);
        if (v6 == NULL) {
            xmm0 = 0;
        } else {
            ((uint64_t (*)(FD_ANYARGS))sub_140c5aec0)(v6, 0x4ced4ce2, 1, f32_to_i64_trunc(as_f32((uint32_t)a2) * 1000.0f),   &xmm0);
        }
    L_b13:
        v7 = (void *)sub_144d9f7c0(a1->f0x9c_32);
        if (v7 == NULL) {
            return __regs(  (uint64_t)v7,   xmm0);
        }
        v8 = v7 + 8144;
        sub_140a00d80(v8, 0);
        ((void (*)(FD_ANYARGS))sub_140a00ca0)(v8, 0);
        ((void (*)(FD_ANYARGS))sub_140bd3520)(v8, 0);
        ((void (*)(FD_ANYARGS))sub_140437dc0)(v8, 0);
        return __tailcall(((void (*)(FD_ANYARGS))sub_140fc8c50)(v8, 0));
    }
    xmm0 = 0;
L_b9:
    v7 = (void *)sub_144e6ea40(v1);
    if (v7 == NULL) {
        return __regs(  (uint64_t)v7,   xmm0);
    }
    return __tailcall(sub_14542d4b0(v7, 0x4ced4ce2));
}

void sub_14343a890(struct s_14343a890_0 *a1, uint128_t a2)
{
    struct s_14343a890_32 *v1;
    void *v2;

    sub_14343a930(a1, a2);
    v1 = (struct s_14343a890_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)sub_144e6ea40(v1->f0x9c_32);
    if (v2 != NULL) {
        if ((uint8_t)sub_140066b50(sub_144e6e9f0(v2), 0x4ced4ce2) == 0) {
            *(uint8_t *)(sub_14343a950(a1, v1) + 60) = 1;
        }
        sub_140c5aec0(v2, 0x4ced4ce2, 1, f32_to_i64_trunc(as_f32((uint32_t)a2) * 1000.0f)); return;
    }
    return;
}
