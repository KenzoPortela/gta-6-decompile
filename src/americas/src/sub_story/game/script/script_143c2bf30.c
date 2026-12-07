#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2bf30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/stats/stats_1403501b0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9d6a0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/scene/scene_1451f53e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"

int32_t sub_143c2bf30(struct s_143c2bf30_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v6;
    struct s_140350210_0 *v3;
    struct s_144ee9d60_1 *v4;
    struct s_143c2bf30_32 *v5;
    struct s_143c2bf30_33 *v7;
    struct s_143c2bf30_34 *v8;
    struct s_143c2bf30_35 *v9;
    uint8_t local_bd8[16];
    uint8_t local_6b8[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_6b8 = v1;
    *(uint64_u *)&local_6b8[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_140350210_0 *)sub_1407ba630(local_6b8);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_144ee9d60_1 *)sub_140a9d6a0(v3);
    v5 = (struct s_143c2bf30_32 *)sub_1400bf810(a2, 0, 0);
    if (v5 == NULL) {
        return 0;
    }
    v6 = v5->f0x60_64;
    sub_144ee9d60(local_bd8, v4);
    sub_1451f54f0(local_6b8, local_bd8, 0);
    *(ptr_u *)local_bd8 = local_6b8;
    *(uint64_u *)&local_bd8[8] = 0;
    sub_14033c5e0(local_bd8);
    v7 = *(ptr_u *)local_bd8;
    if (v7 == NULL) {
        sub_1451f5410(local_6b8);
        return 0;
    }
    do {
        v8 = (struct s_143c2bf30_34 *)sub_1451f53e0(v7->f0x664_32);
        if (v8 == NULL) goto continue_143c2c004;
        v9 = (struct s_143c2bf30_35 *)v8->f0x20_64;
        if (v9 != NULL && v9->f0x60_64 == v6) {
            sub_1451f5410(local_6b8);
            return (v6 & 0xffffffffffffff00) | 1;
        }
    continue_143c2c004:
        sub_14033c5e0(local_bd8);
        v7 = *(ptr_u *)local_bd8;
    } while (v7 != NULL);
    sub_1451f5410(local_6b8);
    return 0;
}
