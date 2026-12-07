#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142085090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/audio/audio_144ee9de0.h"
#include "americas/src/sub_story/game/scene/scene_1451f53e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"

int8_t sub_142085090(struct s_142085090_0 *a1, struct s_1402a6520_1 *a2, void *a3)
{
    uint64_t v1, v2, v4, v8;
    struct s_144ee9d60_1 *v3;
    struct s_142085090_32 *v5;
    struct s_142085090_33 *v6;
    struct s_142085090_34 *v7;
    uint8_t local_be8[16];
    uint8_t local_bd8[16];
    uint8_t local_548[24];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_bd8 = v1;
    *(uint64_u *)&local_bd8[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_144ee9d60_1 *)sub_1407ba630(local_bd8);
    }
    sub_144ee9d60(local_548, v3);
    v4 = *(uint64_u *)local_548;
    if (v4 != 0) {
        if ((uint8_t)sub_144ee9de0(v4, *(uint32_u *)&local_548[20]) != 0) {
            sub_1451f54f0(local_bd8, local_548, 0);
            *(ptr_u *)local_be8 = local_bd8;
            *(uint64_u *)&local_be8[8] = 0;
            sub_14033c5e0(local_be8);
            v5 = *(ptr_u *)local_be8;
            while (v5 != NULL) {
                v6 = (struct s_142085090_33 *)sub_1451f53e0(v5->f0x664_32);
                if (v6 == NULL) goto continue_14208515f;
                v7 = (struct s_142085090_34 *)v6->f0x20_64;
                if (v7 == NULL) {
                    v8 = 0;
                } else {
                    v8 = v7->f0x60_64;
                }
                *(uint64_u *)a3 = v8;
                sub_1402a6520(v6, a2, 2);
                sub_1451f5410(local_bd8);
                return 1;
            continue_14208515f:
                sub_14033c5e0(local_be8);
                v5 = *(ptr_u *)local_be8;
            }
            sub_1451f5410(local_bd8);
        }
    }
    *(uint128_u *)a2 = 0;
    *(uint64_u *)a3 = 0;
    return 0;
}
