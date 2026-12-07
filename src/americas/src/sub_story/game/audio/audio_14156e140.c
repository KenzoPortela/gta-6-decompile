#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14156e140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_14074f120.h"
#include "americas/src/sub_story/game/audio/audio_14101df80.h"
#include "americas/src/sub_story/game/task/ai_142838320.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"

void sub_14156e140(struct s_14156e140_0 *a1, struct s_14156e140_1 *a2)
{
    int32_t v1;
    uint64_t v2, v7, v8;
    void *v3;
    struct s_14156e140_1 *v4;
    struct s_14156e140_32 *v5;
    struct s_14156e140_33 *v6;

    a1->f0x268_64 = (uint64_t)a2;
    v1 = a1->f0x518_32;
    if (v1 >= 1) {
        v2 = 0;
        do {
            v3 = (void *)a1 + (v2 << 3);
            *(uint32_u *)(v3 + 1048) = 0;
            *(uint8_t *)(v3 + 1052) = 0;
            v2 = v2 + 1;
        } while ((uint64_t)v1 != v2);
    }
    sub_144fdb1c0((void *)a1 + 3632, a2);
    v4 = (struct s_14156e140_1 *)a1->f0x268_64;
    a1->f0x530_64 = (uint64_t)v4;
    if (a1->f0x258_64 != 0) {
        sub_142838320(a1);
        v4 = (struct s_14156e140_1 *)a1->f0x268_64;
    }
    if (v4 != NULL) {
        v5 = (struct s_14156e140_32 *)sub_144da6540(v4->f0x9c_32);
        if (v5 != NULL) {
            v6 = (struct s_14156e140_33 *)v5->f0x10b8_64;
            if (v6 != NULL) {
                v6->f0xde8_64 = (uint64_t)v4;
            }
        }
    }
    *(uint32_u *)&g_1478b0574 = 0;
    *(uint32_u *)&g_1478b0568 = 0xffffffff;
    v7 = *(uint64_u *)&g_1478b0578;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    *(uint64_u *)&g_1478b0578 = 0;
    *(uint32_u *)&g_1478b0584 = 0;
    *(uint32_u *)&g_1478b0570 = 0;
    v8 = *(uint64_u *)&g_1478b0588;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    *(uint64_u *)&g_1478b0588 = 0;
    *(uint32_u *)&g_1478b0580 = 0;
    *(uint32_u *)&g_1478b0590 = 0x1ffff;
    *(uint32_u *)&g_1478b0594 = 0;
    *(uint32_u *)&g_148efeb80 = 0;
    *(uint32_u *)&g_148efeb7c = 0;
    return;
}
