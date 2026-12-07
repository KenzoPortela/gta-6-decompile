#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14535b6c0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a1f50.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141421630.h"

uint64_t sub_14535b6c0(struct s_14535b6c0_0 *a1)
{
    uint32_t v1, v3, v4, v9, v16, v17, v18;
    struct s_14535b6c0_32 *v2;
    void *v5, *v6, *v12, *v13;
    uint64_t v7, v8, v14, v15;
    struct s_14535b6c0_33 *v10;
    int32_t v11;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = a1->f0xc_32;
    sub_140019da0(v1, &local_1c);
    if (local_1c == 0) {
        return sub_14073b020(a1);
    }
    sub_140019da0(v1, &local_20);
    v2 = *(ptr_u *)&g_1493f35c8;
    if (v2 == NULL) {
        return sub_14073b020(a1);
    }
    v3 = local_20;
    if (v3 == 0) {
        return sub_14073b020(a1);
    }
    if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
        v4 = v2->f0x14_32;
        if (v4 != 0) {
            v5 = (void *)v2->f0x18_64;
            v6 = *(ptr_u *)&g_14ab83ec0;
            v7 = (uint64_t)v4 << 2;
            v8 = 0;
            do {
                v9 = *(uint32_u *)(v5 + v8);
                v10 = v6 + v9;
                if (*(uint32_u *)((v9 != 0 ? (uint64_t)v10 : (uint64_t)v9) + 32) != v3) goto continue_14535b73c;
                if (v10 == NULL || v10->f0x19_8 != 1) {
                    return sub_14073b020(a1);
                }
                return sub_14073b020(v10->f0x10_64);
            continue_14535b73c:
                v8 = v8 + 4;
            } while (v7 != v8);
        }
    } else {
        v11 = v2->f0x14_32 - 1;
        if (v11 < 0) {
            return sub_14073b020(a1);
        }
        v12 = (void *)v2->f0x18_64;
        v13 = *(ptr_u *)&g_14ab83ec0;
        v14 = 0;
        v15 = (uint32_t)v11;
        do {
            v16 = (uint32_t)(v14 + v15) >> 1;
            v17 = *(uint32_u *)(v12 + ((uint64_t)v16 << 2));
            v10 = v13 + v17;
            v18 = *(uint32_u *)((v17 != 0 ? (uint64_t)v10 : (uint64_t)v17) + 32);
            if (v18 == v3) {
                if (v10 == NULL || v10->f0x19_8 != 1) {
                    return sub_14073b020(a1);
                }
                return sub_14073b020(v10->f0x10_64);
            }
            if (v18 > v3) {
                v15 = v16 - 1;
            } else {
                v14 = v16 + 1;
            }
        } while ((int32_t)v14 <= (int32_t)v15);
    }
    return sub_14073b020(a1);
}
