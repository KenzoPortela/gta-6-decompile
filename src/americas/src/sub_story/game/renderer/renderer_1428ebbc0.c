#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1428ebbc0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/task/ai_14005b8c0.h"
#include "americas/src/sub_story/game/audio/audio_1401cd0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14329d660.h"

int8_t sub_1428ebbc0(struct s_1428ebbc0_0 *a1)
{
    struct s_1428ebbc0_32 *v1;
    uint16_t v2, v6;
    void *v3, *v7, *v8;
    uint64_t v4, v10;
    struct s_1428ebbc0_33 *v5;
    uint32_t v9, v11;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1428ebbc0_32 *)a1->f0x50_64;
    v2 = v1->f0x8_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x0_64;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v3 + (v4 << 3));
        v6 = v5->f0x36_16;
        if (v6 == 0) goto continue_b7;
        v7 = (void *)v5->f0x20_64;
        v8 = *(ptr_u *)(a1->f0x10_64 + 16);
        v9 = 0;
        do {
            v10 = sub_1432a6ff0(v8, v7, v9, 0xffffffff);
            if ((uint8_t)v10 != 0) {
                return 1;
            }
            v11 = v9 + 1;
            v9 = v11;
        } while (v6 != v9);
    continue_b7:
        v4 = v4 + 1;
    } while (v4 < v2);
    return 0;
}
