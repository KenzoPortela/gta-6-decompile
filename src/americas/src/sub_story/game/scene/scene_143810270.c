#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143810270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_1411dbcf0.h"
#include "americas/src/sub_story/game/network/network_1433942f0.h"
#include "americas/src/sub_story/game/scene/scene_1438103f0.h"
#include "americas/src/sub_story/game/audio/audio_143d2e540.h"
#include "americas/src/sub_story/game/scene/scene_143d56b00.h"
#include "americas/src/sub_story/game/renderer/renderer_143d56f60.h"
#include "americas/src/sub_story/game/renderer/renderer_143d56fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144553570.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf10.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/network/network_145883d30.h"

void sub_143810270(struct s_143810270_0 *a1, struct s_143810270_1 *a2)
{
    uint64_t v1, v9;
    struct s_144553570_0 *v2;
    uint32_t v3, v5;
    struct s_143810270_32 *v4;
    struct s_143810270_33 *v6;
    struct s_143810270_34 *v7;
    int32_t v8;
    struct s_143810270_35 *v10;
    uint16_t v11;
    uint8_t local_70[10];
    uint8_t local_60[32];

    if (a2 != NULL) {
        v1 = a2->f0x48_64;
        if (((v1 == 0) | ((a2->f0x154_8 & 1) == 0)) == 0) {
            *(ptr_u *)local_60 = a1;
            *(uint64_u *)&local_60[8] = v1;
            *(uint8_t *)&local_60[16] = 1;
            sub_1433942f0(local_60);
            v2 = (struct s_144553570_0 *)sub_14018f470(sub_14506c3d0(a1->f0x9c_32));
            if (v2 != NULL) {
                sub_144553570(v2);
            }
        }
    }
    v3 = a1->f0x9c_32;
    v4 = (struct s_143810270_32 *)sub_1450572a0(v3);
    if (v4 == NULL) {
        v5 = v3;
    } else {
        sub_145883d30(v4, 1);
        sub_143d30e70(v4->f0xec_32, v4->f0xf0_64);
        v5 = a1->f0x9c_32;
    }
    v6 = (struct s_143810270_33 *)sub_144ebbf10(v5);
    if (v6 != NULL) {
        sub_143d56f60(v6);
        sub_143d56b00(v6);
        sub_143d56fc0(v6->f0x2d4_32, v6->f0x2d8_64);
        v5 = a1->f0x9c_32;
    }
    v7 = (struct s_143810270_34 *)sub_14515d910(v5);
    if (v7 == NULL) {
        return;
    }
    v8 = v7->f0x94_32;
    if (v8 < 1) {
        return;
    }
    v9 = 0;
    do {
        v10 = *(ptr_u *)(v7->f0x98_64 + (v9 << 3));
        v11 = v10->f0x11ae_16;
        if (v11 != 0xffff && ((uint32_t)v10->f0x1198_64 & 4) != 0) {
            *(ptr_u *)local_70 = a1;
            *(uint16_u *)&local_70[8] = v11;
            *(ptr_u *)local_60 = local_70;
            *(ptr_u *)&local_60[8] = (void *)sub_1438103f0;
            *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_60);
        }
        v9 = v9 + 1;
    } while ((uint64_t)v8 != v9);
    return;
}
