#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_140b9c670.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1404f7c50.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/physics/physics_1408fcdf0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fd640.h"
#include "americas/src/sub_story/game/peds/peds_140b9c7f0.h"
#include "americas/src/sub_story/game/camera/camera_140b9df80.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/network/network_141172ea0.h"
#include "americas/src/sub_story/game/physics/physics_145416810.h"
#include "americas/src/sub_story/game/vfx/vfx_145416880.h"
#include "americas/src/sub_story/game/frontend/frontend_1456f42e0.h"

uint64_t sub_140b9c670(struct s_140b9c700_0 *a1, struct s_1408fda20_1 *a2, struct s_140b9c700_3 *a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    uint8_t local_c8[152];

    v1 = a5;
    sub_145416810(local_c8);
    if ((uint8_t)sub_140b9c700(a1, local_c8, a2, a3, 1) == 0) {
        sub_140b9c7f0(a1, local_c8, a2, 1);
    }
    return sub_140b9df80(a1, a2, local_c8, a3, a4, v1);
}

int32_t sub_140b9c700(struct s_140b9c700_0 *a1, struct s_140b9c700_1 *a2, struct s_1408fda20_1 *a3, struct s_140b9c700_3 *a4, uint8_t a5)
{
    uint64_t rsi;
    uint8_t v1;
    uint64_t v2, v3;
    float v4;
    uint64_t local_50;
    uint8_t local_48[12];

    v1 = a5;
    if (a4 != NULL) {
        if ((uint8_t)sub_140e213a0(a4->f0x90_32, a4->f0x94_32) != 0) {
            local_50 = a4->f0x90_64;
            v2 = sub_140e417b0(a2, a3, &local_50, (void *)a4 + 112, 0);
            v3 = (uint32_t)v2;
            if ((v1 & (uint8_t)v2) == 1) {
                v3 = (v3 & 0xffffffffffffff00) | 1;
                if ((a2->f0x86_8 & 4) != 0) {
                    sub_145416880(a2, local_48);
                    v4 = *(float_u *)&local_48[8];
                    *(float_u *)&local_48[8] = v4 + as_f32((uint32_t)sub_1411736d0(a1->f0x20_64, a1->f0x9c_32));
                    sub_1456f42e0(a2, local_48);
                    a2->f0x86_8 = a2->f0x86_8 & 0xfb;
                }
            }
        } else {
            v3 = 0;
        }
    } else {
        sub_140b9c7f0(a1, a2, a3, v1);
        v3 = (rsi & 0xffffffffffffff00) | 1;
    }
    return v3;
}
