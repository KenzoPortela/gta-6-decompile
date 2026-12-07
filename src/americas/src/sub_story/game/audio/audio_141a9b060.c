#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141a9b060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/renderer/renderer_140983660.h"
#include "americas/src/sub_story/game/task/ai_1419f0ba0.h"
#include "americas/src/sub_story/game/task/ai_14516b7d0.h"

int32_t sub_141a9b060(struct s_141a9b070_0 *a1)
{
    return sub_141a9b070(a1);
}

int32_t sub_141a9b070(struct s_141a9b070_0 *a1)
{
    struct class_1465266e0 *v1;
    uint32_t v2, v3, v4, v5;
    struct s_141a9b070_32 *v6;
    uint128_t v7;
    uint8_t v8;
    uint64_t local_30;

    v1 = *(ptr_u *)&g_1491f9050;
    if (((uint8_t (*)(FD_ANYARGS))v1->vt->vf5)(v1)   == 0) {
        v2 = 0;
    } else {
        v3 = a1->f0x18_32;
        v4 = atomic_add32((uint64_t)&g_1491ccf40, 1);
        v5 = v4 + 1;
        v6 = (struct s_141a9b070_32 *)v1->vt->vf4(v1);
        if (v6 == NULL) {
            v2 = 0;
        } else {
            v6->f0x8_32 = v5;
            v6->f0x28_32 = v3;
            v6->f0x1c_32 = *(uint32_u *)&g_14abbef40;
            *(uint128_t *)((void *)v6 + 224) = *(uint128_t *)a1;
            v7 = a1->f0x10_64;
            v6->f0xf0_64 = v_shuffle32x4(v7, v7, 1, 0, 6, 7);
            v6->f0xf8_32 = a1->f0x1c_32;
            v6->f0xc0_32 = *(uint32_u *)&g_14abbef44;
            v6->f0xc8_32 = 0;
            v6->f0x20_32 = 0;
            v8 = atomic_cas8((uint64_t)&v6->f0xcd_8, 1, 2);
            sub_14516b880(&local_30);
            sub_140256540(*(uint64_u *)local_30, v6);
            sub_14516b870();
            sub_1402564f0();
            v2 = v5;
        }
    }
    return v2;
}
