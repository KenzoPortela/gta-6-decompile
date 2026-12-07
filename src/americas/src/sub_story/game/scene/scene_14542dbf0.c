#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14542dbf0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/peds/peds_140962f60.h"
#include "americas/src/sub_story/game/streaming/streaming_140962f70.h"
#include "americas/src/sub_story/game/peds/peds_140962fb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140963120.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a87450.h"
#include "americas/src/sub_story/game/audio/audio_141169ae0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

uint64_t sub_14542dbf0(struct s_14542dbf0_0 *a1)
{
    void *v1, *v2;
    uint32_t v3, v5, v9;
    struct s_14542dbf0_32 *v4;
    uint64_t v6, v10, v15, v16;
    struct s_14542dbf0_33 *v7;
    int32_t v8, v11, v13;
    bool v12;
    struct s_14542dbf0_34 *v14;
    struct s_140962fb0_0 *v17;
    uint8_t local_468[48];
    uint8_t local_438[1028];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = v1 + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_14542dbf0_32 *)sub_144fdf400(v3);
    if (v4 == NULL) {
        v5 = v3;
    } else {
        v6 = v4->f0xd40_64;
        if (v6 == 0) {
            v5 = v3;
        } else {
            v7 = (struct s_14542dbf0_33 *)sub_14073b020(v6);
            if (v7->f0x10_16 == 0) {
                v8 = 0;
            } else {
                v9 = 0;
                v8 = 0;
                do {
                    v10 = v7->f0x8_64 + (uint64_t)v9 * 72;
                    if (*(uint8_t *)(v10 + 39) == 1) {
                        *(uint32_u *)(local_468 + ((int64_t)v8 << 2) + 48) = *(uint32_u *)v10;
                        v8 = v8 + 1;
                    }
                    v11 = v9 + 1;
                    v12 = v11 >= v7->f0x10_16;
                    v7 = v12 ? NULL : v7;
                    v13 = v12 ? 0 : v11;
                    v9 = v13;
                } while (v9 != 0 || v7 != NULL);
            }
            *(uint32_u *)&local_438[1024] = v8;
            sub_140963120((void *)a1 + 232, v1, (void *)a1 + 16, local_438, v8);
            v5 = *(uint32_u *)v2;
        }
    }
    v14 = (struct s_14542dbf0_34 *)sub_144e23bb0(v5);
    if (v14 == NULL) {
        ((uint64_t (*)(FD_ANYARGS))sub_140962f70)((void *)a1 + 136, v1,   &v15);
        return v15;
    }
    if ((uint8_t)sub_140962f60((__clobbered_rcx & 0xffffffffffff0000) | 4) != 0) {
        if ((v14->f0x10_8 & 1) != 0) {
            v16 = sub_140a875d0(v14);
            sub_140a87690(v14, local_438);
            v17 = (struct s_140962fb0_0 *)sub_141169b70(*(uint32_u *)((v14->f0x8_64 & 0xfffffffffffffff0) + 156));
            sub_140962fb0(v17, 4, *(uint32_u *)&local_438[16]);
            if ((((int32_t)v16 < 0) | ((uint8_t)sub_140962f60((__clobbered_rcx & 0xffffffffffff0000) | 8) ^ 1)) == 0) {
                sub_140962fb0(v17, 8, *(uint32_u *)&local_438[16]);
            }
        }
    }
    ((uint64_t (*)(FD_ANYARGS))sub_140962f70)((void *)a1 + 136, v1,   &v15);
    return v15;
}
