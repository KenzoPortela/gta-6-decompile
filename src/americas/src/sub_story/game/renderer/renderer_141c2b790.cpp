#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141c2b790.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_141f75f60.h"
#include "americas/src/sub_story/game/network/network_145861b40.h"
#include "americas/src/sub_story/game/audio/audio_1458bb1e0.h"

uint64_t sub_141c2b790(struct s_141c2b790_0 *a1)
{
    struct class_1461e0720 *v1;
    uint32_t v2, v7;
    uint64_t v3, v10;
    uint8_t v4, v5, v9;
    bool v6, v8;

    v1 = (struct class_1461e0720 *)((uint64_t (*)(FD_ANYARGS))sub_145861ba0)(0x47180, 128);
    if (v1 != NULL) {
        ((struct class_1461e0720 *)(v1))->ctor(a1->f0x8_64);
    }
    v2 = (__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)&g_1475e7c15;
    for (;;) {
        v3 = v2;
        v4 = -(uint8_t)v2 & (uint8_t)v2;
        v5 = atomic_cas8((uint64_t)&g_1475e7c15, (uint8_t)v2, (uint8_t)((uint8_t)v2 - v4));
        v6 = (uint8_t)v2 == v5;
        v7 = v6 ? v3 : (v3 & 0xffffffffffffff00) | v5;
        if ((uint8_t)v2 != (uint8_t)v7) {
            v2 = v7;
        } else {
            break;
        }
    }
    v8 = v1 == NULL;
    v9 = (uint8_t)sub_141f75f60(((struct s_141b4d920_0 *)(((char *)((void *)v1)) + 0x12300)), (uint8_t)(12 - (uint8_t)(clz32((uint32_t)v4) - 24)));
    if ((v8 | v9) != 0) {
        v10 = v9 != 0 ? (uint64_t)v1 : 0;
    } else {
        v1->vt->vf0_deleting_dtor(v1, 1);
        v10 = 0;
    }
    return v10;
}
