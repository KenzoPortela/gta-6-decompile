#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2b4e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/system/system_140c29a10.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"
#include "americas/src/sub_story/game/audio/audio_144edf270.h"
#include "americas/src/sub_story/game/audio/audio_144edf280.h"

int32_t sub_143c2b4e0(struct s_143c2b4e0_0 *a1, uint128_t a2)
{
    uint64_t v1, v2, v4;
    uint32_t v3, v6, v10, v15, v16;
    struct s_143c2b4e0_32 *v5;
    struct s_14067cd10_0 *v7;
    uint8_t v8;
    struct s_143c2b4e0_33 *v9;
    struct s_143c2b4e0_34 *v11;
    struct s_144edf270_0 *v12;
    int32_t v13;
    uint128_t v14;
    uint8_t local_38[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = v2;
    if (v1 == 0) {
        v3 = 0;
        v4 = v3;
    } else {
        v5 = (struct s_143c2b4e0_32 *)sub_1407ba630(local_38);
        if (v5 == NULL) {
            v6 = 0;
        } else {
            v7 = (struct s_14067cd10_0 *)sub_144edc640(v5->f0x9c_32);
            if (v7 != NULL) {
                v4 = sub_14067cd10(v7, insert128(a2, as_u32(as_f32((uint32_t)a2) * 0.01f), 0, 32), 0, 0, 0);
                return v4;
            }
            v8 = v5->f0x30_8;
            v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3));
            v10 = (uint32_t)(((uint64_t)v5 - v9->f0x0_64) / v9->f0x8_32) << 2;
            if (!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v8 << 4)) + ((uint64_t)(v10 >> 5) << 2)) >> (v10 & 0x1f)) & 1)) {
                v6 = 0;
                return (uint64_t)v6;
            }
            v11 = (struct s_143c2b4e0_34 *)v5->f0x28_64;
            if (v11 == NULL) {
                v6 = 0;
            } else {
                v12 = (struct s_144edf270_0 *)sub_144edf280(v11->f0x16_16);
                if (v12 == NULL) {
                    v6 = 0;
                } else {
                    v13 = (uint32_t)sub_144edf270(v12);
                    if (v13 >= 1) {
                        ((void (*)(FD_ANYARGS))sub_14067cee0)(v5, 0, 0,   &v14);
                        if (!(as_f32((uint32_t)v14) > 0.0f)) {
                            v15 = 0;
                            return (uint64_t)v15;
                        }
                        v16 = f32_min_x86((float)v13 / as_f32((uint32_t)v14), 1.0f) > as_f32((uint32_t)a2) * 0.01f;
                        return (uint64_t)v16;
                    }
                    v6 = 0;
                }
            }
        }
        v4 = v6;
    }
    return v4;
}
