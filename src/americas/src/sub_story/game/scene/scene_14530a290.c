#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14530a290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dea10.h"

int8_t sub_14530a290(struct s_14530a290_0 *a1)
{
    uint32_t v1, v3, v5, v8;
    uint64_t v2, v9, v11, v12;
    struct s_14530a290_32 *v4;
    void *v6, *v10, *v13, *v14;
    struct s_14530a290_33 *v7;
    uint64_t local_40;
    uint64_t local_38;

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
    v5 = v3 & 0x7fff;
    if ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) != 0) {
        return 0;
    }
    v6 = (void *)v4->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_14530a290_33 *)sub_14057b270(*(uint64_u *)(v6 + v5 * v4->f0x8_32 + 8));
    if (v7 == NULL) {
        return 0;
    }
    v8 = v7->f0x1c_32;
    if (v8 == 0) {
        return 0;
    }
    v9 = a1->f0x10_64;
    v10 = (void *)v7->f0x20_64;
    v11 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4);
    v12 = 0;
    do {
        v13 = v10 + v12;
        v14 = v13 + 8;
        sub_140198500(*(uint64_u *)v14, &local_38);
        if (local_38 != v9) {
            sub_140198500(*(uint64_u *)v14, &local_40);
            if (local_40 != v9) goto continue_14530a362;
        }
        if (*(uint8_t *)(v13 + 18) < 3) {
            return 1;
        }
    continue_14530a362:
        v12 = v12 + 24;
        v7 = NULL;
    } while (v11 != v12);
    return 0;
}
