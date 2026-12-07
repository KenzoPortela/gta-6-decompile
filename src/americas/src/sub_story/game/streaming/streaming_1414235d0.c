#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1414235d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140162d80.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/streaming/streaming_141423720.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/task/ai_145501700.h"

void sub_1414235d0(struct s_1414235d0_0 *a1)
{
    void *v1, *v2;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (void *)a1 + 80;
    sub_145227d00(v1, &local_30);
    if (local_30 != 0) {
        sub_145227d00(v1, &local_20);
        v2 = (void *)local_20;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   - 2 <= 2) {
            sub_145227d00(v1, &local_30);
            sub_141423660(local_30);
        }
    }
    sub_1453588a0(a1->f0x48_64, &local_28);
    a1->f0x98_8 = (uint8_t)sub_141423720(a1, local_28, 0, 0);
    return;
}

void sub_141423660(struct s_141423660_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_141423660_32 *v3;
    void *v6, *v7;
    struct s_145501700_0 *v8;

    if (a1->f0x3c4_8 != 0) {
        return;
    }
    v1 = a1->f0x110_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = v6 + (uint32_t)v2 * v3->f0x8_32;
    if (sub_1453df200(*(uint8_t *)(v7 + 48)) != 0) {
        v8 = *(ptr_u *)&g_149fd6820;
        if (v8 != NULL) {
            sub_145501700(v8, v7, 0.1f, 1);
        }
    }
    a1->f0x3c4_8 = 1;
    return;
}
