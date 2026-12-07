#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441c0730.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dea10.h"
#include "americas/src/sub_story/game/renderer/renderer_14141de20.h"
#include "americas/src/sub_story/game/task/ai_14513c8c0.h"

uint64_t sub_1441c0730(struct s_1441c0730_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v7, v9;
    struct s_1441c0730_32 *v4;
    struct s_1441c0730_33 *v5;
    int32_t v6;
    void *v8;
    struct s_1441c0730_34 *v10;
    uint64_t local_38;
    uint8_t local_30[8];
    uint8_t local_28[8];

    v1 = a1->f0x48_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)((void *)a1 + (v2 << 2) + 40);
        if ((v3 & 0x3f8000) == 0x48000) break;
        v2 = v2 + 1;
        if (v1 == v2) {
            return 0;
        }
    }
    v4 = *(ptr_u *)&g_14ab7f6d8;
    if ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v3 & 0x7fff) << 2)) & v4->f0x30_32) != 0 || v4->f0x0_64 == 0) {
        return 0;
    }
    v5 = (struct s_1441c0730_33 *)sub_14141de20(a1->f0x10_64, local_28, local_30);
    if (v5 == NULL) {
        return 0;
    }
    v6 = v5->f0x1c_32;
    if (v6 < 1) {
        return 0;
    }
    v7 = a1->f0x10_64;
    v8 = (void *)v5->f0x20_64;
    v9 = v6;
    for (;;) {
        sub_140198500(*(uint64_u *)v8, &local_38);
        if (v7 == local_38) break;
        if (v9 == 1) {
            return 0;
        }
        v8 = v8 + 24;
        v9 = v9 - 1;
    }
    v10 = *(ptr_u *)&g_14ab5d000;
    sub_140198500(*(uint64_u *)(v8 + 8), &local_38);
    return sub_14513c8c0(v10->f0x0_32, v10->f0x8_64, local_38);
}
